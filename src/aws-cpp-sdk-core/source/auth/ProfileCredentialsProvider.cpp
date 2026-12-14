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
#include <aws/auth/credentials.h>
#include <aws/crt/auth/Credentials.h>
#include <aws/crt/http/HttpConnection.h>
#include <aws/http/proxy.h>
#include <aws/sdkutils/aws_profile.h>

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

bool HasProperty(const aws_profile* profile, const char* name) {
  aws_string* propertyName = aws_string_new_from_c_str(Aws::get_aws_allocator(), name);
  const bool found = aws_profile_get_property(profile, propertyName) != nullptr;
  aws_string_destroy(propertyName);
  return found;
}

Aws::String GetPropertyValue(const aws_profile* profile, const char* name) {
  aws_string* propertyName = aws_string_new_from_c_str(Aws::get_aws_allocator(), name);
  const aws_profile_property* property = aws_profile_get_property(profile, propertyName);
  aws_string_destroy(propertyName);
  return property ? aws_string_c_str(aws_profile_property_get_value(property)) : "";
}

UserAgentFeature GetProfileUserAgentFeature(const aws_profile_collection* profiles, Aws::String profileName) {
  Aws::Set<Aws::String> visited;
  bool firstInChain = true;
  while (visited.insert(profileName).second) {
    aws_string* name = aws_string_new_from_c_str(Aws::get_aws_allocator(), profileName.c_str());
    const aws_profile* profile = aws_profile_collection_get_profile(profiles, name);
    aws_string_destroy(name);
    if (!profile) {
      break;
    }
    const bool hasCredentials = HasProperty(profile, "aws_access_key_id") || HasProperty(profile, "aws_secret_access_key");
    if (HasProperty(profile, "role_arn") && (firstInChain || !hasCredentials)) {
      profileName = GetPropertyValue(profile, "source_profile");
      firstInChain = false;
      continue;
    }
    return HasProperty(profile, "credential_process") && !hasCredentials ? UserAgentFeature::CREDENTIALS_PROFILE_PROCESS
                                                                         : UserAgentFeature::CREDENTIALS_PROFILE;
  }
  return UserAgentFeature::CREDENTIALS_PROFILE;
}

aws_profile_collection* LoadProfiles() {
  auto* allocator = Aws::get_aws_allocator();
  aws_string* configPath = aws_get_config_file_path(allocator, nullptr);
  aws_string* credentialsPath = aws_get_credentials_file_path(allocator, nullptr);
  aws_profile_collection* config = configPath ? aws_profile_collection_new_from_file(allocator, configPath, AWS_PST_CONFIG) : nullptr;
  aws_profile_collection* credentials =
      credentialsPath ? aws_profile_collection_new_from_file(allocator, credentialsPath, AWS_PST_CREDENTIALS) : nullptr;
  aws_profile_collection* merged = aws_profile_collection_new_from_merge(allocator, config, credentials);
  aws_profile_collection_release(config);
  aws_profile_collection_release(credentials);
  aws_string_destroy(configPath);
  aws_string_destroy(credentialsPath);
  return merged;
}

Aws::String GetProfileName(const Aws::Client::ClientConfiguration::CredentialProviderConfiguration* credentialsConfig) {
  aws_byte_cursor overrideName = credentialsConfig ? aws_byte_cursor_from_c_str(credentialsConfig->profile.c_str()) : aws_byte_cursor{};
  aws_string* name = aws_get_profile_name(Aws::get_aws_allocator(), credentialsConfig ? &overrideName : nullptr);
  Aws::String result = name ? aws_string_c_str(name) : "";
  aws_string_destroy(name);
  return result;
}

std::shared_ptr<ICredentialsProvider> CreateCrtProfileProvider(
    const Aws::Client::ClientConfiguration::CredentialProviderConfiguration* credentialsConfig, aws_profile_collection* profiles) {
  aws_credentials_provider_profile_options options;
  AWS_ZERO_STRUCT(options);
  options.profile_collection_cached = profiles;

  proxy_env_var_settings proxyOptions;
  AWS_ZERO_STRUCT(proxyOptions);
  if (credentialsConfig) {
    options.profile_name_override = aws_byte_cursor_from_c_str(credentialsConfig->profile.c_str());
    options.bootstrap = Aws::GetDefaultClientBootstrap()->GetUnderlyingHandle();
    const auto tlsOptions = Aws::GetDefaultTlsConnectionOptions();
    if (tlsOptions) {
      options.tls_ctx = tlsOptions->GetUnderlyingHandle()->ctx;
    }
    if (credentialsConfig->allowSystemProxy) {
      Aws::Crt::Http::ProxyEnvVarOptions proxyConfig{};
      proxyConfig.proxyEnvVarType = Aws::Crt::Http::ProxyEnvVarType::Enabled;
      proxyConfig.connectionType = Aws::Crt::Http::AwsHttpProxyConnectionType::Legacy;
      if (tlsOptions) {
        proxyConfig.TlsOptions = *tlsOptions;
      }
      proxyConfig.InitializeRawProxyOptions(proxyOptions);
      options.proxy_ev_settings = &proxyOptions;
    }
  }

  auto* allocator = Aws::get_aws_allocator();
  aws_credentials_provider* provider = aws_credentials_provider_new_profile(allocator, &options);
  return provider ? Aws::Crt::MakeShared<CredentialsProvider>(allocator, provider, allocator) : nullptr;
}
}  // namespace

class ProfileCredentialsProvider::ProfileCredentialsProviderImp : public CrtCredentialsProvider {
 public:
  ProfileCredentialsProviderImp() : ProfileCredentialsProviderImp(nullptr, LoadProfiles()) {}

  ProfileCredentialsProviderImp(const Aws::Client::ClientConfiguration::CredentialProviderConfiguration& credentialsConfig)
      : ProfileCredentialsProviderImp(&credentialsConfig, LoadProfiles()) {}

  ProfileCredentialsProviderImp(const ProfileCredentialsProviderImp&) = delete;
  ProfileCredentialsProviderImp& operator=(const ProfileCredentialsProviderImp&) = delete;

  ~ProfileCredentialsProviderImp() override { aws_profile_collection_release(m_profiles); }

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
                                aws_profile_collection* profiles)
      : CrtCredentialsProvider([credentialsConfig, profiles]() { return CreateCrtProfileProvider(credentialsConfig, profiles); },
                               std::chrono::milliseconds(DEFAULT_REFRESH_RATE_MS),
                               profiles ? GetProfileUserAgentFeature(profiles, GetProfileName(credentialsConfig))
                                        : UserAgentFeature::CREDENTIALS_PROFILE,
                               "ProfileCredentialsProvider"),
        m_profiles(profiles) {}

  aws_profile_collection* m_profiles;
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
