/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/Outcome.h>
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/identity-management/auth/STSErrorClassification.h>
#include <aws/identity-management/auth/STSProfileCredentialsProvider.h>
#include <aws/sts/STSClient.h>
#include <aws/sts/model/AssumeRoleRequest.h>

#include <utility>

using namespace Aws;
using namespace Aws::Auth;

constexpr char CLASS_TAG[] = "STSProfileCredentialsProvider";

namespace {
// FailurePolicyForProfile mirrors ProfileCredentialsProvider: a profile that resolves straight to a
// credential_process is outside this SEP's refresh lifecycle, so its credentials are served only until
// they expire rather than kept under the static-stability backoff. A profile that assumes a role (even
// from a process source) ends in STS credentials, which keep static stability. It reads the same cached
// profiles RetrieveForCache resolves from.
Aws::Internal::RefreshFailurePolicy FailurePolicyForProfile(const Aws::String& profileName) {
  const auto profiles = Aws::Config::GetCachedConfigProfiles();
  const auto profileIt = profiles.find(profileName);
  if (profileIt == profiles.end()) {
    return Aws::Internal::RefreshFailurePolicy::StaticStability;
  }
  const Aws::Config::Profile& profile = profileIt->second;
  const bool hasProcess = !profile.GetCredentialProcess().empty();
  const bool hasRoleArn = !profile.GetRoleArn().empty();
  const bool hasStaticKeys =
      !profile.GetCredentials().GetAWSAccessKeyId().empty() || !profile.GetCredentials().GetAWSSecretKey().empty();
  const bool usesProcess = hasProcess && !hasRoleArn && !hasStaticKeys;
  return usesProcess ? Aws::Internal::RefreshFailurePolicy::ServeUntilExpiry : Aws::Internal::RefreshFailurePolicy::StaticStability;
}
}  // namespace

STSProfileCredentialsProvider::STSProfileCredentialsProvider()
    : STSProfileCredentialsProvider(GetConfigProfileName(), std::chrono::minutes(60)/*duration*/, nullptr/*stsClientFactory*/)
{
}

STSProfileCredentialsProvider::STSProfileCredentialsProvider(const Aws::String& profileName, std::chrono::minutes duration)
    : STSProfileCredentialsProvider(profileName, duration, nullptr/*stsClientFactory*/)
{
}

STSProfileCredentialsProvider::STSProfileCredentialsProvider(
    const Aws::String& profileName, std::chrono::minutes duration,
    const std::function<Aws::STS::STSClient*(const AWSCredentials&)>& stsClientFactory)
    : m_profileName(profileName),
      m_duration(duration),
      m_stsClientFactory(stsClientFactory),
      m_cachingProvider(Aws::MakeShared<Aws::Internal::CredentialsCachingProvider>(
          CLASS_TAG, [this]() { return RetrieveForCache(); }, FailurePolicyForProfile(profileName))) {}

AWSCredentials STSProfileCredentialsProvider::GetAWSCredentials() { return m_cachingProvider->GetAWSCredentials(); }

void STSProfileCredentialsProvider::Invalidate(const Aws::String& accessKeyId) { m_cachingProvider->Invalidate(accessKeyId); }

void STSProfileCredentialsProvider::RefreshIfExpired() {
  // The caching layer refreshes on demand; trigger a resolution and discard the result.
  m_cachingProvider->GetAWSCredentials();
}

enum class ProfileState
{
    Invalid,
    Static,
    Process,
    SourceProfile,
    SelfReferencing, // special case of SourceProfile.
};

/*
 * A valid profile can be in one of the following states. Any other state is considered invalid.
 +---------+-----------+-----------+--------------+
|         |           |           |              |
| Role    | Source    |  Process  | Static       |
| ARN     | Profile   |           | Credentials  |
+------------------------------------------------+
|         |           |           |              |
|  false  |  false    |  false    |  TRUE        |
|         |           |           |              |
|  false  |  false    |  TRUE     |  false       |
|         |           |           |              |
|  TRUE   |  TRUE     |  false    |  false       |
|         |           |           |              |
|  TRUE   |  TRUE     |  false    |  TRUE        |
|         |           |           |              |
+---------+-----------+-----------+--------------+

*/
static ProfileState CheckProfile(const Aws::Config::Profile& profile, bool topLevelProfile)
{
    constexpr int STATIC_CREDENTIALS = 1;
    constexpr int PROCESS_CREDENTIALS = 2;
    constexpr int SOURCE_PROFILE = 4;
    constexpr int ROLE_ARN = 8;

    int state = 0;

    if (!profile.GetCredentials().IsExpiredOrEmpty())
    {
        state += STATIC_CREDENTIALS;
    }

    if (!profile.GetCredentialProcess().empty())
    {
        state += PROCESS_CREDENTIALS;
    }

    if (!profile.GetSourceProfile().empty())
    {
        state += SOURCE_PROFILE;
    }

    if (!profile.GetRoleArn().empty())
    {
        state += ROLE_ARN;
    }

    if (topLevelProfile)
    {
        switch(state)
        {
            case 1:
                return ProfileState::Static;
            case 2:
                return ProfileState::Process;
            case 12: // just source profile && role arn available
                return ProfileState::SourceProfile;
            case 13: // static creds && source profile && role arn
                if (profile.GetName() == profile.GetSourceProfile())
                {
                    return ProfileState::SelfReferencing;
                }
                // source-profile over-rule static credentials in top-level profiles (except when self-referencing)
                return ProfileState::SourceProfile;
            default:
                // All other cases are considered malformed configuration.
                return ProfileState::Invalid;
        }
    }
    else
    {
        switch(state)
        {
            case 1:
                return ProfileState::Static;
            case 2:
                return ProfileState::Process;
            case 12: // just source profile && role arn available
                return ProfileState::SourceProfile;
            case 13: // static creds && source profile && role arn
                if (profile.GetName() == profile.GetSourceProfile())
                {
                    return ProfileState::SelfReferencing;
                }
                return ProfileState::Static; // static credentials over-rule source-profile (except when self-referencing)
            default:
                // All other cases are considered malformed configuration.
                return ProfileState::Invalid;
        }
    }

}

namespace {
// RecoverableFailure tags a chain-resolution failure recoverable, so the caching layer keeps serving the
// previously cached credentials under a backoff (static stability) instead of dropping them.
Aws::Internal::CredentialRetrieveError RecoverableFailure(const Aws::String& message) {
  Aws::Internal::CredentialRetrieveError failure;
  failure.error =
      Aws::Client::AWSError<Aws::Client::CoreErrors>(Aws::Client::CoreErrors::UNKNOWN, "STSProfileCredentialError", message, true);
  failure.kind = Aws::Internal::RefreshErrorKind::Recoverable;
  return failure;
}
}  // namespace

Aws::Internal::CredentialRetrieveOutcome STSProfileCredentialsProvider::RetrieveForCache() {
  m_stsErrorCode.clear();
  // make a copy of the profiles map to be able to set credentials on the individual profiles when assuming role
  auto loadedProfiles = Aws::Config::GetCachedConfigProfiles();
  auto profileIt = loadedProfiles.find(m_profileName);

  if (profileIt == loadedProfiles.end()) {
    AWS_LOGSTREAM_ERROR(CLASS_TAG, "Profile " << m_profileName << " was not found in the shared configuration file.");
    return RecoverableFailure("profile " + m_profileName + " was not found in the shared configuration file");
  }

  ProfileState profileState = CheckProfile(profileIt->second, true /*topLevelProfile*/);

  if (profileState == ProfileState::Static) {
    return profileIt->second.GetCredentials();
  }

  if (profileState == ProfileState::Process) {
    const auto creds = GetCredentialsFromProcess(profileIt->second.GetCredentialProcess());
    if (creds.IsExpiredOrEmpty()) {
      return RecoverableFailure("the credential process returned no usable credentials");
    }
    return creds;
  }

  if (profileState == ProfileState::Invalid) {
    AWS_LOGSTREAM_ERROR(CLASS_TAG, "Profile " << profileIt->second.GetName() << " is invalid. Check its configuration.");
    return RecoverableFailure("profile " + profileIt->second.GetName() + " is invalid");
  }

  if (profileState == ProfileState::SourceProfile) {
    // A top level profile with a 'SourceProfile' state (determined by CheckProfile rules) means that its static
    // credentials will be ignored. So, it's ok to clear them out here to simplify the logic in the chaining loop
    // below.
    profileIt->second.SetCredentials({});
  }

  AWS_LOGSTREAM_INFO(CLASS_TAG, "Profile " << profileIt->second.GetName()
                                           << " has a role ARN. Attempting to load its source credentials from profile "
                                           << profileIt->second.GetSourceProfile());

  Aws::Vector<Config::AWSProfileConfigLoader::ProfilesContainer::iterator> sourceProfiles;
  Aws::Set<Aws::String> visitedProfiles;

  auto currentProfile = profileIt;
  sourceProfiles.push_back(currentProfile);

  // build the chain (DAG)
  while (!currentProfile->second.GetSourceProfile().empty()) {
    ProfileState currentProfileState = CheckProfile(currentProfile->second, false /*topLevelProfile*/);
    auto currentProfileName = currentProfile->second.GetName();
    if (currentProfileState == ProfileState::Invalid) {
      AWS_LOGSTREAM_ERROR(CLASS_TAG, "Profile " << profileIt->second.GetName() << " is invalid. Check its configuration.");
      return RecoverableFailure("profile " + profileIt->second.GetName() + " is invalid");
    }

    // terminate the chain as soon as we hit a profile with either static credentials or credential process
    if (currentProfileState == ProfileState::Static || currentProfileState == ProfileState::Process) {
      break;
    }

    if (currentProfileState == ProfileState::SelfReferencing) {
      sourceProfiles.push_back(currentProfile);
      break;
    }

    // check if we have a circular reference in the graph.
    if (visitedProfiles.find(currentProfileName) != visitedProfiles.end()) {
      // TODO: print the whole DAG for better debugging
      AWS_LOGSTREAM_ERROR(CLASS_TAG, "Profile " << currentProfileName << " has a circular reference. Aborting.");
      return RecoverableFailure("profile " + currentProfileName + " has a circular reference");
    }

    visitedProfiles.emplace(currentProfileName);

    const auto it = loadedProfiles.find(currentProfile->second.GetSourceProfile());
    if (it == loadedProfiles.end()) {
      // TODO: print the whole DAG for better debugging
      AWS_LOGSTREAM_ERROR(
          CLASS_TAG, "Profile " << currentProfileName << " has an invalid source profile " << currentProfile->second.GetSourceProfile());
      return RecoverableFailure("profile " + currentProfileName + " has an invalid source profile " +
                                currentProfile->second.GetSourceProfile());
    }
    currentProfile = it;
    sourceProfiles.push_back(currentProfile);
  }

  // The last profile added to the stack is not checked. Check it now.
  if (!sourceProfiles.empty()) {
    if (CheckProfile(sourceProfiles.back()->second, false /*topLevelProfile*/) == ProfileState::Invalid) {
      AWS_LOGSTREAM_ERROR(CLASS_TAG, "Profile " << sourceProfiles.back()->second.GetName() << " is invalid. Check its configuration.");
      return RecoverableFailure("profile " + sourceProfiles.back()->second.GetName() + " is invalid");
    }
  }

  while (sourceProfiles.size() > 1) {
    const auto profile = sourceProfiles.back()->second;
    sourceProfiles.pop_back();
    AWSCredentials stsCreds;
    if (profile.GetCredentialProcess().empty()) {
      assert(!profile.GetCredentials().IsEmpty());
      stsCreds = profile.GetCredentials();
    } else {
      stsCreds = GetCredentialsFromProcess(profile.GetCredentialProcess());
    }

    // get the role arn from the profile at the top of the stack (which hasn't been popped out yet)
    const auto arn = sourceProfiles.back()->second.GetRoleArn();
    auto assumedCreds = GetCredentialsFromSTS(stsCreds, arn);

    // A failed AssumeRole must not overwrite the cached credentials with empty ones. Classify it: a
    // non-recoverable STS error (such as AccessDenied) surfaces immediately; a transient one keeps the
    // cached credentials under a backoff (static stability).
    if (assumedCreds.IsEmpty()) {
      Aws::Internal::CredentialRetrieveError failure;
      failure.error = Aws::Client::AWSError<Aws::Client::CoreErrors>(
          Aws::Client::CoreErrors::UNKNOWN, m_stsErrorCode.empty() ? Aws::String("STSAssumeRoleError") : m_stsErrorCode,
          "failed to assume role " + arn, !Aws::Auth::IsNonRecoverableStsError(m_stsErrorCode));
      failure.kind = Aws::Auth::IsNonRecoverableStsError(m_stsErrorCode) ? Aws::Internal::RefreshErrorKind::NonRecoverable
                                                                         : Aws::Internal::RefreshErrorKind::Recoverable;
      return failure;
    }
    assumedCreds.AddUserAgentFeature(Aws::Client::UserAgentFeature::CREDENTIALS_PROFILE_SOURCE_PROFILE);

    sourceProfiles.back()->second.SetCredentials(assumedCreds);
  }

  if (!sourceProfiles.empty()) {
    assert(profileIt == sourceProfiles.back());
    assert(!profileIt->second.GetCredentials().IsEmpty());
  }

  return profileIt->second.GetCredentials();
}

AWSCredentials STSProfileCredentialsProvider::GetCredentialsFromSTSInternal(const Aws::String& roleArn, Aws::STS::STSClient* client)
{
    using namespace Aws::STS::Model;
    AssumeRoleRequest assumeRoleRequest;
    assumeRoleRequest
        .WithRoleArn(roleArn)
        .WithRoleSessionName(Aws::Utils::UUID::PseudoRandomUUID())
        .WithDurationSeconds(static_cast<int>(std::chrono::seconds(m_duration).count()));
    auto outcome = client->AssumeRole(assumeRoleRequest);
    if (outcome.IsSuccess())
    {
        const auto& modelCredentials = outcome.GetResult().GetCredentials();
        return {modelCredentials.GetAccessKeyId(),
                modelCredentials.GetSecretAccessKey(),
                modelCredentials.GetSessionToken(),
                modelCredentials.GetExpiration()};
    }
    else
    {
      m_stsErrorCode = outcome.GetError().GetExceptionName();
      AWS_LOGSTREAM_ERROR(CLASS_TAG, "Failed to assume role " << roleArn << ": " << outcome.GetError().GetExceptionName());
    }
    return {};
}

AWSCredentials STSProfileCredentialsProvider::GetCredentialsFromSTS(const AWSCredentials& credentials, const Aws::String& roleArn)
{
    using namespace Aws::STS::Model;
    if (m_stsClientFactory) {
        return GetCredentialsFromSTSInternal(roleArn, m_stsClientFactory(credentials));
    }

    Aws::STS::STSClient stsClient {credentials};
    return GetCredentialsFromSTSInternal(roleArn, &stsClient);
}
