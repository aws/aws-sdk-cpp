/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/config/ConfigAndCredentialsCacheManager.h>
#include <aws/core/utils/FileSystemUtils.h>
#include <aws/testing/AwsCppSdkGTestSuite.h>
#include <aws/testing/platform/PlatformTesting.h>
#include <aws/crt/Profile.h>

using namespace Aws::Config;
using namespace Aws::Utils;

namespace {
class ConfigFile {
 public:
  explicit ConfigFile(const Aws::String& contents)
      : m_file(std::ios_base::out | std::ios_base::trunc),
        m_environment(Aws::Vector<std::pair<Aws::String, Aws::String>>{{"AWS_CONFIG_FILE", m_file.GetFileName()}}) {
    m_file << contents;
    m_file.flush();
    ReloadCachedConfigFile();
  }

 private:
  TempFile m_file;
  Aws::Environment::EnvironmentRAII m_environment;
};
}  // namespace

class ConfigAndCredentialsCacheManagerTest : public Aws::Testing::AwsCppSdkGTestSuite {
 protected:
  void TearDown() override { ReloadCachedConfigFile(); }
};

TEST_F(ConfigAndCredentialsCacheManagerTest, ReadsEveryConfigValueTheSdkUses) {
  const Aws::Vector<std::pair<Aws::String, Aws::String>> values = {
      {"region", "us-west-2"},
      {"defaults_mode", "standard"},
      {"retry_mode", "adaptive"},
      {"max_attempts", "7"},
      {"sdk_ua_app_id", "test-app"},
      {"ec2_metadata_v1_disabled", "true"},
      {"disable_clock_skew_correction", "true"},
      {"metadata_service_timeout", "3"},
      {"metadata_service_num_attempts", "4"},
      {"role_arn", "arn:aws:iam::123456789012:role/Test"},
      {"role_session_name", "test-session"},
      {"web_identity_token_file", "/tmp/token"},
      {"login_session", "test-login"},
      {"disable_request_compression", "true"},
      {"request_min_compression_size_bytes", "1024"},
      {"sigv4a_signing_region_set", "us-east-1, us-west-2"},
      {"request_checksum_calculation", "when_required"},
      {"response_checksum_validation", "when_required"},
      {"endpoint_discovery_enabled", "true"},
      {"AWS_ENABLE_ENDPOINT_DISCOVERY", "false"},
      {"csm_enabled", "true"},
      {"csm_client_id", "test-client"},
      {"csm_host", "127.0.0.1"},
      {"csm_port", "31000"},
      {"s3_us_east_1_regional_endpoint", "regional"},
      {"s3_disable_multiregion_access_points", "true"},
      {"s3_disable_s3_express_auth", "true"},
      {"s3_use_arn_region", "true"},
      {"use_fips_endpoint", "true"},
      {"use_dualstack_endpoint", "true"},
      {"account_id_endpoint_mode", "required"},
      {"ignore_configured_endpoint_urls", "false"},
      {"endpoint_url", "http://localhost:4566"},
  };

  Aws::String contents = "[profile parity]\n";
  for (const auto& value : values) {
    contents += value.first + " = " + value.second + "\n";
  }
  ConfigFile configFile(contents);

  ASSERT_TRUE(HasCachedConfigProfile("parity"));
  for (const auto& value : values) {
    EXPECT_EQ(value.second, GetCachedConfigValue("parity", value.first)) << value.first;
  }
  EXPECT_TRUE(GetCachedConfigValue("parity", "unknown_key").empty());
  EXPECT_TRUE(GetCachedConfigValue("missing", "region").empty());
  EXPECT_FALSE(HasCachedConfigProfile("missing"));
}

TEST_F(ConfigAndCredentialsCacheManagerTest, ReadsDefaultProfileValue) {
  Aws::Environment::EnvironmentRAII environment{{{"AWS_PROFILE", ""}, {"AWS_DEFAULT_PROFILE", ""}}};
  ConfigFile configFile("[default]\nregion = eu-west-1\n");

  EXPECT_EQ("eu-west-1", GetCachedConfigValue("region"));
}

TEST_F(ConfigAndCredentialsCacheManagerTest, ReadsTypedProfileValues) {
  ConfigFile configFile(
      "[profile default ]\n"
      "aws_access_key_id=AKIAKEY\n"
      "aws_secret_access_key=foobarbarfoo  \n"
      "aws_session_token= \"tokentokentoken==\"\n"
      "aws_account_id = 123456789012\n"
      "region=us-east-1\n"
      "\n"
      "[ profile assumes_role]\n"
      "role_arn =arn:aws:iam::123456789:role/foo\n"
      "external_id = some-random-characters\n"
      "source_profile= default\n"
      "credential_process = echo test #comment\n"
      "region = us-west-2\n"
      "\n"
      "[profile sso-test]\n"
      "sso_start_url = https://t-1234567890.awsapps.com/start\n"
      "sso_region = us-east-1\n"
      "sso_account_id = 123456789012\n"
      "sso_role_name= TestRole\n"
      "defaults_mode = standard\n"
      "endpoint_url = http://localhost:4566\n");

  const auto defaultProfile = GetCachedConfigProfile("default");
  EXPECT_EQ("default", defaultProfile.GetName());
  EXPECT_EQ("AKIAKEY", defaultProfile.GetCredentials().GetAWSAccessKeyId());
  EXPECT_EQ("foobarbarfoo", defaultProfile.GetCredentials().GetAWSSecretKey());
  EXPECT_EQ("\"tokentokentoken==\"", defaultProfile.GetCredentials().GetSessionToken());
  EXPECT_EQ("123456789012", defaultProfile.GetCredentials().GetAccountId());
  EXPECT_EQ("us-east-1", defaultProfile.GetRegion());
  EXPECT_TRUE(defaultProfile.GetRoleArn().empty());

  const auto assumesRole = GetCachedConfigProfile("assumes_role");
  EXPECT_EQ("arn:aws:iam::123456789:role/foo", assumesRole.GetRoleArn());
  EXPECT_EQ("some-random-characters", assumesRole.GetExternalId());
  EXPECT_EQ("default", assumesRole.GetSourceProfile());
  EXPECT_EQ("echo test", assumesRole.GetCredentialProcess());
  EXPECT_EQ("us-west-2", assumesRole.GetRegion());
  EXPECT_TRUE(assumesRole.GetCredentials().IsEmpty());

  const auto ssoTest = GetCachedConfigProfile("sso-test");
  EXPECT_EQ("https://t-1234567890.awsapps.com/start", ssoTest.GetSsoStartUrl());
  EXPECT_EQ("us-east-1", ssoTest.GetSsoRegion());
  EXPECT_EQ("123456789012", ssoTest.GetSsoAccountId());
  EXPECT_EQ("TestRole", ssoTest.GetSsoRoleName());
  EXPECT_EQ("standard", ssoTest.GetDefaultsMode());
  EXPECT_EQ("http://localhost:4566", ssoTest.GetGlobalEndpointUrl());
  EXPECT_FALSE(ssoTest.IsSsoSessionSet());

  EXPECT_TRUE(GetCachedConfigProfile("missing").GetName().empty());
}

TEST_F(ConfigAndCredentialsCacheManagerTest, ProfileNamesAndWhitespace) {
  ConfigFile configFile(
      "# comment\n"
      ";another comment\n"
      "[  default ]\n"
      "region = us-east-1\n"
      "\n"
      "[ \tprofile \t some-thing:long/the_one%only.foo@bar+ ]\n"
      "region\t=\tus-east-2\n");

  EXPECT_EQ("us-east-1", GetCachedConfigValue("default", "region"));
  EXPECT_EQ("us-east-2", GetCachedConfigValue("some-thing:long/the_one%only.foo@bar+", "region"));
}

TEST_F(ConfigAndCredentialsCacheManagerTest, HandlesComments) {
  ConfigFile configFile(
      "[profile maelle]\n"
      "hash_in_value = https://lumiere.com/for-those-who-come-after#\n"
      "space_comment = https://lumiere.com/for-those-who-come-after # stained\n"
      "tab_comment = https://lumiere.com/for-those-who-come-after#when\t#tabbed comment\n"
      "semicolon_comment = https://lumiere.com/for-those-who-come-after#when    ; painted # stendahl\n"
      "#commented_out = value\n"
      "after = value\n");

  EXPECT_EQ("https://lumiere.com/for-those-who-come-after#", GetCachedConfigValue("maelle", "hash_in_value"));
  EXPECT_EQ("https://lumiere.com/for-those-who-come-after", GetCachedConfigValue("maelle", "space_comment"));
  EXPECT_EQ("https://lumiere.com/for-those-who-come-after#when", GetCachedConfigValue("maelle", "tab_comment"));
  EXPECT_EQ("https://lumiere.com/for-those-who-come-after#when", GetCachedConfigValue("maelle", "semicolon_comment"));
  EXPECT_TRUE(GetCachedConfigValue("maelle", "#commented_out").empty());
  EXPECT_EQ("value", GetCachedConfigValue("maelle", "after"));
}

TEST_F(ConfigAndCredentialsCacheManagerTest, HandlesCrlfLineEndings) {
  ConfigFile configFile("[default]\r\nregion = us-west-1\r\n[profile other]\r\nregion = us-west-2\r\n");

  EXPECT_EQ("us-west-1", GetCachedConfigValue("default", "region"));
  EXPECT_EQ("us-west-2", GetCachedConfigValue("other", "region"));
}

TEST_F(ConfigAndCredentialsCacheManagerTest, LastDuplicateKeyWins) {
  ConfigFile configFile(
      "[profile dev]\n"
      "endpoint_url = https://first.example.com\n"
      "endpoint_url = https://second.example.com\n");

  EXPECT_EQ("https://second.example.com", GetCachedConfigValue("dev", "endpoint_url"));
}

TEST_F(ConfigAndCredentialsCacheManagerTest, PrefixedDefaultProfileWins) {
  ConfigFile configFile(
      "[profile default]\n"
      "region = us-east-2\n"
      "[default]\n"
      "region = us-east-1\n"
      "[dev]\n"
      "region = us-west-1\n");

  EXPECT_EQ("us-east-2", GetCachedConfigValue("default", "region"));
  // non-default profiles in the config file need the "profile" prefix
  EXPECT_FALSE(HasCachedConfigProfile("dev"));
}

TEST_F(ConfigAndCredentialsCacheManagerTest, IndentedLineContinuesPreviousValue) {
  ConfigFile configFile(
      "[profile dev]\n"
      "region = us-east-1\n"
      " [profile other]\n"
      "role_arn = arn:aws:iam::123456789012:role/Test\n");

  EXPECT_FALSE(HasCachedConfigProfile("other"));
  EXPECT_EQ("arn:aws:iam::123456789012:role/Test", GetCachedConfigValue("dev", "role_arn"));
}

TEST_F(ConfigAndCredentialsCacheManagerTest, MissingEmptyAndInvalidFiles) {
  {
    Aws::Environment::EnvironmentRAII environment{{{"AWS_CONFIG_FILE", "/does/not/exist/config"}}};
    ReloadCachedConfigFile();
    EXPECT_FALSE(HasCachedConfigProfile("default"));
  }
  {
    ConfigFile configFile("\t    \n\n\n\t\t\n    \n  ");
    EXPECT_FALSE(HasCachedConfigProfile("default"));
  }
  {
    // a property before any profile is a fatal parse error, so nothing is loaded
    ConfigFile configFile(
        "region = us-east-1\n"
        "[default]\n"
        "region = us-west-2\n");
    EXPECT_FALSE(HasCachedConfigProfile("default"));
  }
}

TEST_F(ConfigAndCredentialsCacheManagerTest, ReloadReplacesProfiles) {
  {
    ConfigFile configFile("[profile first]\nregion = us-east-1\n");
    EXPECT_EQ("us-east-1", GetCachedConfigValue("first", "region"));
  }
  ConfigFile configFile("[profile second]\nregion = us-west-2\n");
  EXPECT_FALSE(HasCachedConfigProfile("first"));
  EXPECT_EQ("us-west-2", GetCachedConfigValue("second", "region"));
}

TEST_F(ConfigAndCredentialsCacheManagerTest, LinksSsoSession) {
  ConfigFile configFile(
      "[profile sso]\n"
      "sso_session = company\n"
      "sso_account_id = 123456789012\n"
      "sso_role_name = TestRole\n"
      "\n"
      "[sso-session company]\n"
      "sso_region = us-east-1\n"
      "sso_start_url = https://d-abc123.awsapps.com/start\n");

  const auto profile = GetCachedConfigProfile("sso");
  ASSERT_TRUE(profile.IsSsoSessionSet());
  EXPECT_EQ("company", profile.GetSsoSession().GetName());
  EXPECT_EQ("us-east-1", profile.GetSsoSession().GetSsoRegion());
  EXPECT_EQ("https://d-abc123.awsapps.com/start", profile.GetSsoSession().GetSsoStartUrl());
  // the session's values are not copied into the profile's own sso_* values
  EXPECT_TRUE(profile.GetSsoStartUrl().empty());
  EXPECT_TRUE(profile.GetSsoRegion().empty());
  EXPECT_EQ("123456789012", profile.GetSsoAccountId());
  EXPECT_EQ("TestRole", profile.GetSsoRoleName());
}

TEST_F(ConfigAndCredentialsCacheManagerTest, SkipsMissingOrConflictingSsoSession) {
  ConfigFile configFile(
      "[profile missing-session]\n"
      "sso_session = does-not-exist\n"
      "\n"
      "[profile conflicting-session]\n"
      "sso_session = company\n"
      "sso_region = eu-west-1\n"
      "sso_account_id = 123456789012\n"
      "sso_role_name = TestRole\n"
      "\n"
      "[sso-session company]\n"
      "sso_region = us-east-1\n");

  EXPECT_FALSE(GetCachedConfigProfile("missing-session").IsSsoSessionSet());
  EXPECT_FALSE(GetCachedConfigProfile("conflicting-session").IsSsoSessionSet());
}

TEST_F(ConfigAndCredentialsCacheManagerTest, ClearsIncompleteLegacySsoValues) {
  ConfigFile configFile(
      "[profile incomplete]\n"
      "sso_start_url = https://d-abc123.awsapps.com/start\n"
      "sso_region = us-east-1\n");

  const auto profile = GetCachedConfigProfile("incomplete");
  EXPECT_TRUE(profile.GetSsoStartUrl().empty());
  EXPECT_TRUE(profile.GetSsoRegion().empty());
  // the raw values stay readable by key
  EXPECT_EQ("us-east-1", GetCachedConfigValue("incomplete", "sso_region"));
}

TEST_F(ConfigAndCredentialsCacheManagerTest, ReadsServiceEndpoints) {
  ConfigFile configFile(
      "[profile default]\n"
      "endpoint_url = https://global.example.com\n"
      "services = local\n"
      "\n"
      "[profile other]\n"
      "services = other-services\n"
      "\n"
      "[profile no-services]\n"
      "endpoint_url = https://global.example.com\n"
      "\n"
      "[services local]\n"
      "endpoint_url = http://ignored.example.com\n"
      "s3 =\n"
      "  endpoint_url = http://first.example.com\n"
      "dynamodb =\n"
      "  endpoint_url = http://localhost:8000\n"
      "s3 =\n"
      "  endpoint_url = http://localhost:9000\n"
      "elastic_beanstalk =\n"
      "  endpoint_url = http://localhost:7000\n"
      "\n"
      "[services other-services]\n"
      "S3 =\n"
      "  endpoint_url = http://uppercase.example.com\n");

  const auto services = GetCachedConfigProfile("default").GetServices();
  EXPECT_EQ("local", services.GetServiceBlockName());
  const auto endpoints = services.GetEndpoints();
  EXPECT_EQ(3u, endpoints.size());
  EXPECT_EQ("http://localhost:9000", endpoints.at("S3"));
  EXPECT_EQ("http://localhost:8000", endpoints.at("DYNAMODB"));
  EXPECT_EQ("http://localhost:7000", endpoints.at("ELASTIC_BEANSTALK"));
  EXPECT_EQ("https://global.example.com", GetCachedConfigValue("default", "endpoint_url"));
  EXPECT_EQ("http://uppercase.example.com", GetCachedConfigProfile("other").GetServices().GetEndpoints().at("S3"));
  EXPECT_FALSE(GetCachedConfigProfile("no-services").GetServices().IsSet());
}

TEST_F(ConfigAndCredentialsCacheManagerTest, MergedCollectionIncludesCredentialsFile) {
  TempFile credentialsFile(std::ios_base::out | std::ios_base::trunc);
  credentialsFile << "[default]\n"
                     "aws_access_key_id = credentials-key\n"
                     "[credentials-only]\n"
                     "aws_access_key_id = other-key\n";
  credentialsFile.flush();
  Aws::Environment::EnvironmentRAII environment{{{"AWS_SHARED_CREDENTIALS_FILE", credentialsFile.GetFileName()}}};
  ConfigFile configFile(
      "[default]\n"
      "region = us-west-2\n"
      "aws_access_key_id = config-key\n");

  const auto merged = GetCachedMergedProfileCollection();
  ASSERT_TRUE(merged);
  const auto profile = merged->GetProfile(Aws::Crt::ByteCursorFromCString("default"));
  ASSERT_TRUE(profile);
  EXPECT_STREQ("credentials-key", profile->GetProperty(Aws::Crt::ByteCursorFromCString("aws_access_key_id"))->c_str());
  EXPECT_STREQ("us-west-2", profile->GetProperty(Aws::Crt::ByteCursorFromCString("region"))->c_str());
  EXPECT_TRUE(merged->GetProfile(Aws::Crt::ByteCursorFromCString("credentials-only")));

  // config lookups only read the config file
  EXPECT_EQ("config-key", GetCachedConfigProfile("default").GetCredentials().GetAWSAccessKeyId());
  EXPECT_FALSE(HasCachedConfigProfile("credentials-only"));
}
