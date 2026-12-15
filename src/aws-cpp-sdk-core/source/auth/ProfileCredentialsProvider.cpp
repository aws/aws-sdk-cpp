/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#include <aws/core/Globals.h>
#include <aws/core/auth/CrtCredentialsProvider.h>
#include <aws/core/auth/ProfileCredentialsProvider.h>
#include <aws/core/client/UserAgent.h>
#include <aws/core/platform/Environment.h>
#include <aws/core/platform/FileSystem.h>
#include <aws/core/utils/memory/AWSMemory.h>
#include <aws/core/utils/memory/stl/AWSSet.h>
#include <aws/crt/Profile.h>
#include <aws/crt/auth/Credentials.h>
#include <aws/crt/http/HttpConnection.h>

#include <chrono>

using namespace Aws::Auth;
using namespace Aws::Client;
using namespace Aws::FileSystem;
using namespace Aws::Crt::Auth;

namespace {
const char PROFILE_AWS_CREDENTIALS_FILE[] = "AWS_SHARED_CREDENTIALS_FILE";
const char PROFILE_DEFAULT_CREDENTIALS_FILE[] = "credentials";
const char PROFILE_PROFILE_DIRECTORY[] = ".aws";
const long DEFAULT_REFRESH_RATE_MS = 300000;

UserAgentFeature GetProfileUserAgentFeature(const Aws::Crt::ProfileCollection& profiles, Aws::String profileName) {
  Aws::Set<Aws::String> visited;
  bool firstInChain = true;
  while (visited.insert(profileName).second) {
    auto profile = profiles.GetProfile(Aws::Crt::ByteCursorFromCString(profileName.c_str()));
    if (!profile) {
      break;
    }
    const bool hasCredentials = profile->HasProperty(Aws::Crt::ByteCursorFromCString("aws_access_key_id")) ||
                                profile->HasProperty(Aws::Crt::ByteCursorFromCString("aws_secret_access_key"));
    if (profile->HasProperty(Aws::Crt::ByteCursorFromCString("role_arn")) && (firstInChain || !hasCredentials)) {
      auto sourceProfile = profile->GetProperty(Aws::Crt::ByteCursorFromCString("source_profile"));
      profileName = sourceProfile ? Aws::String(sourceProfile->c_str(), sourceProfile->size()) : "";
      firstInChain = false;
      continue;
    }
    return profile->HasProperty(Aws::Crt::ByteCursorFromCString("credential_process")) && !hasCredentials
               ? UserAgentFeature::CREDENTIALS_PROFILE_PROCESS
               : UserAgentFeature::CREDENTIALS_PROFILE;
  }
  return UserAgentFeature::CREDENTIALS_PROFILE;
}

Aws::String GetProfileName(const Aws::Client::ClientConfiguration::CredentialProviderConfiguration* credentialsConfig) {
  const auto overrideName =
      credentialsConfig ? Aws::Crt::ByteCursorFromCString(credentialsConfig->profile.c_str()) : Aws::Crt::ByteCursor{0, nullptr};
  const auto name = Aws::Crt::ProfileCollection::ResolveProfileName(overrideName, Aws::get_aws_allocator());
  return {name.c_str(), name.size()};
}

std::shared_ptr<ICredentialsProvider> CreateCrtProfileProvider(
    const Aws::Client::ClientConfiguration::CredentialProviderConfiguration* credentialsConfig,
    const std::shared_ptr<Aws::Crt::ProfileCollection>& profiles) {
  CredentialsProviderProfileConfig config{};
  config.ProfileCollection = profiles;
  if (credentialsConfig) {
    config.ProfileNameOverride = Aws::Crt::ByteCursorFromCString(credentialsConfig->profile.c_str());
    config.Bootstrap = Aws::GetDefaultClientBootstrap();
    const auto tlsOptions = Aws::GetDefaultTlsConnectionOptions();
    if (tlsOptions) {
      config.TlsConnectionOptions = *tlsOptions;
    }
    if (credentialsConfig->allowSystemProxy) {
      Aws::Crt::Http::ProxyEnvVarOptions proxyConfig{};
      proxyConfig.proxyEnvVarType = Aws::Crt::Http::ProxyEnvVarType::Enabled;
      proxyConfig.connectionType = Aws::Crt::Http::AwsHttpProxyConnectionType::Legacy;
      if (tlsOptions) {
        proxyConfig.TlsOptions = *tlsOptions;
      }
      config.ProxyEnvVarOptions = proxyConfig;
    }
  }
  return CredentialsProvider::CreateCredentialsProviderProfile(config, Aws::get_aws_allocator());
}
}  // namespace

class ProfileCredentialsProvider::ProfileCredentialsProviderImp : public CrtCredentialsProvider {
 public:
  ProfileCredentialsProviderImp()
      : ProfileCredentialsProviderImp(
            nullptr, Aws::Crt::ProfileCollection::CreateFromFiles(Aws::Crt::ProfileCollectionConfig{}, Aws::get_aws_allocator())) {}

  ProfileCredentialsProviderImp(const Aws::Client::ClientConfiguration::CredentialProviderConfiguration& credentialsConfig)
      : ProfileCredentialsProviderImp(&credentialsConfig, Aws::Crt::ProfileCollection::CreateFromFiles(Aws::Crt::ProfileCollectionConfig{},
                                                                                                       Aws::get_aws_allocator())) {}

  ProfileCredentialsProviderImp(const ProfileCredentialsProviderImp&) = delete;
  ProfileCredentialsProviderImp& operator=(const ProfileCredentialsProviderImp&) = delete;

  static Aws::String GetCredentialsProfileFilename() {
    auto credentialsFileNameFromVar = Aws::Environment::GetEnv(PROFILE_AWS_CREDENTIALS_FILE);

    if (credentialsFileNameFromVar.empty()) {
      return GetHomeDirectory() + PROFILE_PROFILE_DIRECTORY + PATH_DELIM + PROFILE_DEFAULT_CREDENTIALS_FILE;
    }
    return credentialsFileNameFromVar;
  }

  static Aws::String GetProfileDirectory() {
    Aws::String credentialsFileName = GetCredentialsProfileFilename();
    auto lastSeparator = credentialsFileName.find_last_of(PATH_DELIM);
    if (lastSeparator != std::string::npos) {
      return credentialsFileName.substr(0, lastSeparator);
    } else {
      return {};
    }
  }

 private:
  ProfileCredentialsProviderImp(const Aws::Client::ClientConfiguration::CredentialProviderConfiguration* credentialsConfig,
                                std::shared_ptr<Aws::Crt::ProfileCollection> profiles)
      : CrtCredentialsProvider(
            [credentialsConfig, profiles]() { return CreateCrtProfileProvider(credentialsConfig, profiles); },
            std::chrono::milliseconds(DEFAULT_REFRESH_RATE_MS),
            profiles ? GetProfileUserAgentFeature(*profiles, GetProfileName(credentialsConfig)) : UserAgentFeature::CREDENTIALS_PROFILE,
            "ProfileCredentialsProvider") {}
};

ProfileCredentialsProvider::ProfileCredentialsProvider() : m_impl(std::make_shared<ProfileCredentialsProviderImp>()) {}

ProfileCredentialsProvider::ProfileCredentialsProvider(const char* profile) {
  if (profile == nullptr) {
    m_impl = std::make_shared<ProfileCredentialsProviderImp>();
    return;
  }
  Aws::Client::ClientConfiguration::CredentialProviderConfiguration credentialsConfig{};
  credentialsConfig.profile = profile;
  m_impl = std::make_shared<ProfileCredentialsProviderImp>(credentialsConfig);
}

ProfileCredentialsProvider::ProfileCredentialsProvider(
    const Aws::Client::ClientConfiguration::CredentialProviderConfiguration& credentialsConfig)
    : m_impl(std::make_shared<ProfileCredentialsProviderImp>(credentialsConfig)) {}

void ProfileCredentialsProvider::Reload() {}

Aws::String ProfileCredentialsProvider::GetCredentialsProfileFilename() {
  return ProfileCredentialsProviderImp::GetCredentialsProfileFilename();
}

Aws::String ProfileCredentialsProvider::GetProfileDirectory() { return ProfileCredentialsProviderImp::GetProfileDirectory(); }

AWSCredentials ProfileCredentialsProvider::GetAWSCredentials() { return m_impl->GetAWSCredentials(); }
