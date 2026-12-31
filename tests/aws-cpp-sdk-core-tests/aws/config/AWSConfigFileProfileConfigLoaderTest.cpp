/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#include <aws/testing/AwsCppSdkGTestSuite.h>
#include <aws/core/config/AWSProfileConfigLoader.h>
#include <aws/core/utils/FileSystemUtils.h>
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <fstream>

using namespace Aws::Utils;
using namespace Aws::Config;

static void WriteDefaultConfigFile(Aws::OStream& stream, bool useProfilePrefix = false)
{
    const char* profilePrefix = useProfilePrefix ? "profile " : "";
    stream << "[" << profilePrefix << "default ]" << std::endl;
    stream << "aws_access_key_id=AKIAKEY" << std::endl;
    stream << "aws_secret_access_key=foobarbarfoo  " << std::endl;
    stream << "  aws_session_token= \"tokentokentoken==\"" << std::endl;
    stream << "region=us-east-1" << std::endl << std::endl;
    stream << "s3=" << std::endl;
    stream << "    max_concurrent_requests=10;" << std::endl;
    stream << "    max_queue_size=1000" << std::endl << std::endl;

    stream << "[ " << profilePrefix << "assumes_role]" << std::endl;
    stream << "role_arn =arn:aws:iam::123456789:role/foo" << std::endl;
    stream << "external_id = some-random-characters" << std::endl;
    stream << "source_profile= default" << std::endl;
    stream << "region = us-west-2" << std::endl;

    // SSO Profile
    stream << "[" << profilePrefix << "sso-test]" << std::endl;
    stream << "sso_start_url = https://t-1234567890.awsapps.com/start" << std::endl;
    stream << "sso_region = us-east-1" << std::endl;
    stream << "sso_account_id = 123456789012" << std::endl;
    stream << "sso_role_name= TestRole" << std::endl;
    stream << "region = us-west-2" << std::endl;
}

class TEST_HELPER_AWSConfigFileProfileConfigLoader : public AWSConfigFileProfileConfigLoader
{
public:
    TEST_HELPER_AWSConfigFileProfileConfigLoader(const Aws::String& fileName)
            : AWSConfigFileProfileConfigLoader(fileName, /*useProfilePrefix*/true)
    {}

    // just making protected public in tests
    bool Public_PersistInternal(const Aws::Map<Aws::String, Aws::Config::Profile>& profiles)
    {
        return this->PersistInternal(profiles);
    }
};

Aws::Map<Aws::String, Aws::Config::Profile> DumpAndReloadProfiles(const Aws::Map<Aws::String, Aws::Config::Profile>& profiles)
{
    TempFile dumpedConfigFile(std::ios_base::out | std::ios_base::trunc);
    TEST_HELPER_AWSConfigFileProfileConfigLoader dumper(dumpedConfigFile.GetFileName());
    dumper.Public_PersistInternal(profiles);

    AWSConfigFileProfileConfigLoader loader(dumpedConfigFile.GetFileName(), true);
    loader.Load();
    return loader.GetProfiles();
}

class AWSConfigFileProfileConfigLoaderTest : public Aws::Testing::AwsCppSdkGTestSuite
{
};

TEST_F(AWSConfigFileProfileConfigLoaderTest, TestCredentialsFileLoad)
{
    TempFile configFile(std::ios_base::out | std::ios_base::trunc);

    ASSERT_TRUE(configFile.good());

    WriteDefaultConfigFile(configFile);

    AWSConfigFileProfileConfigLoader loader(configFile.GetFileName(), false);
    ASSERT_TRUE(loader.Load());
    auto profiles = loader.GetProfiles();
    // check the 3 profiles were read
    ASSERT_EQ(3u, profiles.size());
    ASSERT_NE(profiles.end(), profiles.find("default"));
    ASSERT_NE(profiles.end(), profiles.find("assumes_role"));
    ASSERT_NE(profiles.end(), profiles.find("sso-test"));

    // check the default profile parameters are as expected
    ASSERT_STREQ("AKIAKEY", profiles["default"].GetCredentials().GetAWSAccessKeyId().c_str());
    ASSERT_STREQ("foobarbarfoo", profiles["default"].GetCredentials().GetAWSSecretKey().c_str());
    ASSERT_STREQ("\"tokentokentoken==\"", profiles["default"].GetCredentials().GetSessionToken().c_str());
    ASSERT_STREQ("us-east-1", profiles["default"].GetRegion().c_str());
    ASSERT_TRUE(profiles["default"].GetRoleArn().empty());
    ASSERT_TRUE(profiles["default"].GetSourceProfile().empty());

    // check the assume_role profile parameters are as expected
    ASSERT_STREQ("arn:aws:iam::123456789:role/foo", profiles["assumes_role"].GetRoleArn().c_str());
    ASSERT_STREQ("some-random-characters", profiles["assumes_role"].GetExternalId().c_str());
    ASSERT_STREQ("default", profiles["assumes_role"].GetSourceProfile().c_str());
    ASSERT_STREQ("us-west-2", profiles["assumes_role"].GetRegion().c_str());
    ASSERT_TRUE(profiles["assumes_role"].GetCredentials().GetAWSAccessKeyId().empty());
    ASSERT_TRUE(profiles["assumes_role"].GetCredentials().GetSessionToken().empty());
    ASSERT_TRUE(profiles["assumes_role"].GetCredentials().GetAWSSecretKey().empty());

    // check the sso-test profile parameters are as expected
    ASSERT_STREQ("https://t-1234567890.awsapps.com/start", profiles["sso-test"].GetSsoStartUrl().c_str());
    ASSERT_STREQ("us-east-1", profiles["sso-test"].GetSsoRegion().c_str());
    ASSERT_STREQ("123456789012", profiles["sso-test"].GetSsoAccountId().c_str());
    ASSERT_STREQ("TestRole", profiles["sso-test"].GetSsoRoleName().c_str());
    ASSERT_STREQ("us-west-2", profiles["sso-test"].GetRegion().c_str());
    ASSERT_TRUE(profiles["sso-test"].GetCredentials().GetAWSAccessKeyId().empty());
    ASSERT_TRUE(profiles["sso-test"].GetCredentials().GetSessionToken().empty());
    ASSERT_TRUE(profiles["sso-test"].GetCredentials().GetAWSSecretKey().empty());

    Aws::FileSystem::RemoveFileIfExists(configFile.GetFileName().c_str());
}

TEST_F(AWSConfigFileProfileConfigLoaderTest, TestConfigFileLoad)
{
    TempFile configFile(std::ios_base::out | std::ios_base::trunc);
    ASSERT_TRUE(configFile.good());

    WriteDefaultConfigFile(configFile, true);

    AWSConfigFileProfileConfigLoader loader(configFile.GetFileName(), true);
    ASSERT_TRUE(loader.Load());
    auto profiles = loader.GetProfiles();
    ASSERT_EQ(3u, profiles.size());
    ASSERT_NE(profiles.end(), profiles.find("default"));
    ASSERT_NE(profiles.end(), profiles.find("assumes_role"));
    ASSERT_NE(profiles.end(), profiles.find("sso-test"));

    ASSERT_STREQ("AKIAKEY", profiles["default"].GetCredentials().GetAWSAccessKeyId().c_str());
    ASSERT_STREQ("foobarbarfoo", profiles["default"].GetCredentials().GetAWSSecretKey().c_str());
    ASSERT_STREQ("\"tokentokentoken==\"", profiles["default"].GetCredentials().GetSessionToken().c_str());
    ASSERT_STREQ("us-east-1", profiles["default"].GetRegion().c_str());
    ASSERT_TRUE(profiles["default"].GetRoleArn().empty());
    ASSERT_TRUE(profiles["default"].GetSourceProfile().empty());

    ASSERT_STREQ("arn:aws:iam::123456789:role/foo", profiles["assumes_role"].GetRoleArn().c_str());
    ASSERT_STREQ("default", profiles["assumes_role"].GetSourceProfile().c_str());
    ASSERT_STREQ("us-west-2", profiles["assumes_role"].GetRegion().c_str());
    ASSERT_TRUE(profiles["assumes_role"].GetCredentials().GetAWSAccessKeyId().empty());
    ASSERT_TRUE(profiles["assumes_role"].GetCredentials().GetSessionToken().empty());
    ASSERT_TRUE(profiles["assumes_role"].GetCredentials().GetAWSSecretKey().empty());

    // check the sso-test profile parameters are as expected
    ASSERT_STREQ("https://t-1234567890.awsapps.com/start", profiles["sso-test"].GetSsoStartUrl().c_str());
    ASSERT_STREQ("us-east-1", profiles["sso-test"].GetSsoRegion().c_str());
    ASSERT_STREQ("123456789012", profiles["sso-test"].GetSsoAccountId().c_str());
    ASSERT_STREQ("TestRole", profiles["sso-test"].GetSsoRoleName().c_str());
    ASSERT_STREQ("us-west-2", profiles["sso-test"].GetRegion().c_str());
    ASSERT_TRUE(profiles["sso-test"].GetCredentials().GetAWSAccessKeyId().empty());
    ASSERT_TRUE(profiles["sso-test"].GetCredentials().GetSessionToken().empty());
    ASSERT_TRUE(profiles["sso-test"].GetCredentials().GetAWSSecretKey().empty());

    Aws::FileSystem::RemoveFileIfExists(configFile.GetFileName().c_str());
}

TEST_F(AWSConfigFileProfileConfigLoaderTest, TestCredentialsFileEmpty)
{
    TempFile configFile(std::ios_base::out | std::ios_base::trunc);
    ASSERT_TRUE(configFile.good());
    configFile << std::endl;

    AWSConfigFileProfileConfigLoader loader(configFile.GetFileName(), false);
    ASSERT_FALSE(loader.Load());
    ASSERT_EQ(0u, loader.GetProfiles().size());
}

TEST_F(AWSConfigFileProfileConfigLoaderTest, TestCredentialsFileNotExists)
{
    auto configFileName = "";
    Aws::OFStream configFile(configFileName);
    ASSERT_FALSE(configFile.good());
    configFile << std::endl;

    AWSConfigFileProfileConfigLoader loader(configFileName, false);
    ASSERT_FALSE(loader.Load());
    ASSERT_EQ(0u, loader.GetProfiles().size());
}

TEST_F(AWSConfigFileProfileConfigLoaderTest, TestCredentialsFileCorrupted)
{
    TempFile configFile(std::ios_base::out | std::ios_base::trunc);
    ASSERT_TRUE(configFile.good());
    configFile << std::endl;
    configFile << "[" << std::endl;
    configFile << "blah blah blah" << std::endl;
    configFile << "]" << std::endl;
    configFile << "blah=blah" << std::endl;
    configFile << "fjk;dsaifoewagtndsalkjds" << std::endl;

    AWSConfigFileProfileConfigLoader loader(configFile.GetFileName(), false);
    ASSERT_FALSE(loader.Load());
    ASSERT_EQ(0u, loader.GetProfiles().size());
}

bool WriteConfigFileWithSSO(Aws::OStream& stream, const char* profileNameC, const Aws::String& ssoSessionName) {
    const Aws::String profileName(profileNameC);
    const Aws::String configFileContent =
            R"([ default]
  aws_access_key_id = ACCESS_KEY_0
aws_secret_access_key = SECRET_KEY_0


[profile custom-profile    ]
aws_access_key_id = ACCESS_KEY_1
aws_secret_access_key = SECRET_KEY_1
[profile )" + profileName + R"(]
sso_session = )" + ssoSessionName + R"(

[sso-session )" + ssoSessionName + R"(]
sso_region = us-east-1
sso_start_url = https://d-abc123.awsapps.com/start)";

    stream << configFileContent;
    stream.flush();

    return stream.good();
}

TEST_F(AWSConfigFileProfileConfigLoaderTest, TestConfigWithSSOParsing)
{
    TempFile configFile(std::ios_base::out | std::ios_base::trunc);

    ASSERT_TRUE(configFile.good());
    static const char* SSO_AWS_PROFILE = "AwsSdkBearerIntegrationTest-profile"; // arbitrary
    Aws::String profileFileName = configFile.GetFileName().find_last_of(R"(/\)") == std::string::npos ?
                                  configFile.GetFileName() : configFile.GetFileName().substr(configFile.GetFileName().find_last_of(R"(/\)") + 1);
    const Aws::String SSO_SESSION_NAME = profileFileName + "-sso-session"; // arbitrary
    ASSERT_TRUE(WriteConfigFileWithSSO(configFile, SSO_AWS_PROFILE, SSO_SESSION_NAME));

    AWSConfigFileProfileConfigLoader loader(configFile.GetFileName(), true);
    ASSERT_TRUE(loader.Load());
    auto profiles = loader.GetProfiles();

    ASSERT_EQ(3u, profiles.size());
    ASSERT_NE(profiles.end(), profiles.find("default"));
    ASSERT_NE(profiles.end(), profiles.find("custom-profile"));
    ASSERT_NE(profiles.end(), profiles.find(SSO_AWS_PROFILE));

    const auto ssoProfile = profiles.at(SSO_AWS_PROFILE);
    ASSERT_EQ(SSO_AWS_PROFILE, ssoProfile.GetName());
    ASSERT_TRUE(ssoProfile.GetRegion().empty());
    ASSERT_TRUE(ssoProfile.GetCredentials().GetAWSSecretKey().empty() &&
                ssoProfile.GetCredentials().GetAWSAccessKeyId().empty() &&
                ssoProfile.GetCredentials().GetSessionToken().empty());
    ASSERT_TRUE(ssoProfile.GetSourceProfile().empty());
    ASSERT_TRUE(ssoProfile.GetCredentialProcess().empty());

    // Important: sso_session pointing to a sso-session section is a different entity than sso_* properties under [profile] section
    ASSERT_TRUE(ssoProfile.GetSsoStartUrl().empty() &&
                ssoProfile.GetSsoRegion().empty() &&
                ssoProfile.GetSsoAccountId().empty() &&
                ssoProfile.GetSsoRoleName().empty());

    ASSERT_TRUE(ssoProfile.GetDefaultsMode().empty());

    // here is [sso-session] section name that is linked by [profile] by a property "sso_session=<SSO_SESSION_NAME>" under [profile]
    ASSERT_EQ(SSO_SESSION_NAME, ssoProfile.GetSsoSession().GetName());
    ASSERT_EQ("us-east-1", ssoProfile.GetSsoSession().GetSsoRegion());
    ASSERT_EQ("https://d-abc123.awsapps.com/start", ssoProfile.GetSsoSession().GetSsoStartUrl());
}

TEST_F(AWSConfigFileProfileConfigLoaderTest, TestProfileDumping)
{
    TempFile configFile(std::ios_base::out | std::ios_base::trunc);

    ASSERT_TRUE(configFile.good());
    static const char* SSO_AWS_PROFILE = "AwsSdkBearerIntegrationTest-profile"; // arbitrary
    Aws::String profileFileName = configFile.GetFileName().find_last_of(R"(/\)") == std::string::npos ?
                                  configFile.GetFileName() : configFile.GetFileName().substr(configFile.GetFileName().find_last_of(R"(/\)") + 1);
    const Aws::String SSO_SESSION_NAME = profileFileName + "-sso-session"; // arbitrary
    ASSERT_TRUE(WriteConfigFileWithSSO(configFile, SSO_AWS_PROFILE, SSO_SESSION_NAME));

    // Parse static test profile config
    AWSConfigFileProfileConfigLoader loader(configFile.GetFileName(), true);
    ASSERT_TRUE(loader.Load());
    auto initiallyReadProfiles = loader.GetProfiles();

    // Dump parsed test profile config
    TempFile dumpedConfigFile(std::ios_base::out | std::ios_base::trunc);
    ASSERT_TRUE(dumpedConfigFile.good());
    TEST_HELPER_AWSConfigFileProfileConfigLoader dumper(dumpedConfigFile.GetFileName());
    dumper.Public_PersistInternal(initiallyReadProfiles);

    // Parse dumped test profile config
    AWSConfigFileProfileConfigLoader loaderOfDumped(dumpedConfigFile.GetFileName(), true);
    ASSERT_TRUE(loaderOfDumped.Load());
    auto profiles = loaderOfDumped.GetProfiles();

    // Repeat validation from a previous test
    ASSERT_EQ(3u, profiles.size());
    ASSERT_NE(profiles.end(), profiles.find("default"));
    ASSERT_NE(profiles.end(), profiles.find("custom-profile"));
    ASSERT_NE(profiles.end(), profiles.find(SSO_AWS_PROFILE));

    const auto ssoProfile = profiles.at(SSO_AWS_PROFILE);
    ASSERT_EQ(SSO_AWS_PROFILE, ssoProfile.GetName());
    ASSERT_TRUE(ssoProfile.GetRegion().empty());
    ASSERT_TRUE(ssoProfile.GetCredentials().GetAWSSecretKey().empty() &&
                ssoProfile.GetCredentials().GetAWSAccessKeyId().empty() &&
                ssoProfile.GetCredentials().GetSessionToken().empty());
    ASSERT_TRUE(ssoProfile.GetSourceProfile().empty());
    ASSERT_TRUE(ssoProfile.GetCredentialProcess().empty());

    // Important: sso_session pointing to a sso-session section is a different entity than sso_* properties under [profile] section
    ASSERT_TRUE(ssoProfile.GetSsoStartUrl().empty() &&
                ssoProfile.GetSsoRegion().empty() &&
                ssoProfile.GetSsoAccountId().empty() &&
                ssoProfile.GetSsoRoleName().empty());

    ASSERT_TRUE(ssoProfile.GetDefaultsMode().empty());

    // here is [sso-session] section name that is linked by [profile] by a property "sso_session=<SSO_SESSION_NAME>" under [profile]
    ASSERT_EQ(SSO_SESSION_NAME, ssoProfile.GetSsoSession().GetName());
    ASSERT_EQ("us-east-1", ssoProfile.GetSsoSession().GetSsoRegion());
    ASSERT_EQ("https://d-abc123.awsapps.com/start", ssoProfile.GetSsoSession().GetSsoStartUrl());
}

TEST_F(AWSConfigFileProfileConfigLoaderTest, TestEmptyProfileFile)
{
    TempFile configFile(std::ios_base::out | std::ios_base::trunc);
    ASSERT_TRUE(configFile.good());

    configFile << R"()";
    configFile.flush();

    AWSConfigFileProfileConfigLoader loader(configFile.GetFileName(), true);
    ASSERT_FALSE(loader.Load());
    ASSERT_EQ(0u, loader.GetProfiles().size());

    configFile << "\t    \n\n\n\n\n\t\t\t\t\t\n    \n\n\n  ";
    configFile.flush();
    AWSConfigFileProfileConfigLoader loader1(configFile.GetFileName());
    ASSERT_FALSE(loader1.Load());
    ASSERT_EQ(0u, loader1.GetProfiles().size());
}

TEST_F(AWSConfigFileProfileConfigLoaderTest, TestCredentialsFileCredentialsProcess)
{
    TempFile configFile(std::ios_base::out | std::ios_base::trunc);
    ASSERT_TRUE(configFile.good());

    const Aws::String profileFileContent = \
R"(
# Here is the example of .awsprofile
     ;another comment
[  default ]
source_profile   =   base)" "\t" R"(
credential_process = echo '{ "Version": 1, "AccessKeyId": "ASIARTESTID", "SecretAccessKey": "TESTSECRETKEY", "SessionToken": "TESTSESSIONTOKEN", "Expiration": "2022-05-02T18:36:00+00:00" }' #COMMENT
 ; Comment to be ignored
)"
R"(                  )" // to avoid blank space removals by an IDE.
R"(
[  profile   )" "\t\t\t" R"(    base  ]
    region  =   us-east-1 #sa-east-3
    #region = commented-out region
)";

    configFile << profileFileContent;
    configFile.flush();

    AWSConfigFileProfileConfigLoader loader(configFile.GetFileName(), true);
    ASSERT_TRUE(loader.Load());
    const auto& loadedProfiles = loader.GetProfiles();
    const auto& reloadedProfiles = DumpAndReloadProfiles(loadedProfiles);

    // 2 profiles 1 check
    const Aws::Vector<std::reference_wrapper<const Aws::Map<Aws::String, Aws::Config::Profile>>> loadedToCheck
        = {std::cref(loadedProfiles), std::cref(reloadedProfiles)};
    for(const auto& profilesRef : loadedToCheck)
    {
        const auto& profiles = profilesRef.get();
        ASSERT_EQ(2u, profiles.size());

        ASSERT_EQ("base", profiles.at("default").GetSourceProfile());
        ASSERT_TRUE(profiles.at("base").GetSourceProfile().empty());

        ASSERT_TRUE(profiles.at("base").GetCredentialProcess().empty());
        ASSERT_EQ(
                R"(echo '{ "Version": 1, "AccessKeyId": "ASIARTESTID", "SecretAccessKey": "TESTSECRETKEY", "SessionToken": "TESTSESSIONTOKEN", "Expiration": "2022-05-02T18:36:00+00:00" }')",
                profiles.at("default").GetCredentialProcess());

        ASSERT_EQ("us-east-1", profiles.at("base").GetRegion());
        ASSERT_TRUE(profiles.at("default").GetRegion().empty());
    }
}

TEST_F(AWSConfigFileProfileConfigLoaderTest, TestCredentialsFileProfileName)
{
    TempFile configFile(std::ios_base::out | std::ios_base::trunc);
    ASSERT_TRUE(configFile.good());

    Aws::String profileFileContent = \
R"([default]
region = us-east-1
aws_access_key_id = incorrect_key
aws_secret_access_key = incorrect_secret
[profile some-thing:long/the_one%only.foo@bar+]
region = us-east-2
aws_access_key_id = correct_key
aws_secret_access_key = correct_secret)";

    configFile << profileFileContent;
    configFile.flush();

    AWSConfigFileProfileConfigLoader loader(configFile.GetFileName(), true);
    ASSERT_TRUE(loader.Load());

    const auto& loadedProfiles = loader.GetProfiles();
    const auto& reloadedProfiles = DumpAndReloadProfiles(loadedProfiles);

    // 2 profiles 1 check
    const Aws::Vector<std::reference_wrapper<const Aws::Map<Aws::String, Aws::Config::Profile>>> loadedToCheck
            = {std::cref(loadedProfiles), std::cref(reloadedProfiles)};
    for(const auto& profilesRef : loadedToCheck)
    {
        const auto& profiles = profilesRef.get();

        ASSERT_EQ(2u, profiles.size());
        ASSERT_TRUE(profiles.find("default") != profiles.end());
        ASSERT_EQ("default", profiles.at("default").GetName());
        ASSERT_EQ("us-east-1", profiles.at("default").GetRegion());
        ASSERT_EQ("incorrect_key", profiles.at("default").GetCredentials().GetAWSAccessKeyId());
        ASSERT_EQ("incorrect_secret", profiles.at("default").GetCredentials().GetAWSSecretKey());

        const Aws::String complicatedProfileName = R"(some-thing:long/the_one%only.foo@bar+)";
        ASSERT_TRUE(profiles.find(complicatedProfileName) != profiles.end());
        ASSERT_EQ(complicatedProfileName, profiles.at(complicatedProfileName).GetName());
        ASSERT_EQ("us-east-2", profiles.at(complicatedProfileName).GetRegion());
        ASSERT_EQ("correct_key", profiles.at(complicatedProfileName).GetCredentials().GetAWSAccessKeyId());
        ASSERT_EQ("correct_secret", profiles.at(complicatedProfileName).GetCredentials().GetAWSSecretKey());
    }
}

TEST_F(AWSConfigFileProfileConfigLoaderTest, TestCredentialsBlankSpace)
{
    TempFile configFile(std::ios_base::out | std::ios_base::trunc);
    ASSERT_TRUE(configFile.good());

    Aws::String profileFileContent = \
R"([  default ]
region   = us-east-1
)"
R"(                  )"
R"(
aws_access_key_id =   incorrect_key
   aws_secret_access_key = incorrect_secret
[   profile      some-thing:long/the_one%only.foo@bar+  ]
region = us-east-2
 aws_access_key_id = correct_key
aws_secret_access_key =   correct_secret)";

    std::replace(profileFileContent.begin(), profileFileContent.end(), ' ', '\t');

    configFile << profileFileContent;
    configFile.flush();

    AWSConfigFileProfileConfigLoader loader(configFile.GetFileName(), true);
    ASSERT_TRUE(loader.Load());
    const auto& loadedProfiles = loader.GetProfiles();
    const auto& reloadedProfiles = DumpAndReloadProfiles(loadedProfiles);

    // 2 profiles 1 check
    const Aws::Vector<std::reference_wrapper<const Aws::Map<Aws::String, Aws::Config::Profile>>> loadedToCheck
            = {std::cref(loadedProfiles), std::cref(reloadedProfiles)};
    for(const auto& profilesRef : loadedToCheck)
    {
        const auto& profiles = profilesRef.get();

        ASSERT_EQ(2u, profiles.size());
        ASSERT_TRUE(profiles.find("default") != profiles.end());
        ASSERT_EQ("default", profiles.at("default").GetName());
        ASSERT_EQ("us-east-1", profiles.at("default").GetRegion());
        ASSERT_EQ("incorrect_key", profiles.at("default").GetCredentials().GetAWSAccessKeyId());
        ASSERT_EQ("incorrect_secret", profiles.at("default").GetCredentials().GetAWSSecretKey());
    
        const Aws::String complicatedProfileName = R"(some-thing:long/the_one%only.foo@bar+)";
        ASSERT_TRUE(profiles.find(complicatedProfileName) != profiles.end());
        ASSERT_EQ(complicatedProfileName, profiles.at(complicatedProfileName).GetName());
        ASSERT_EQ("us-east-2", profiles.at(complicatedProfileName).GetRegion());
        ASSERT_EQ("correct_key", profiles.at(complicatedProfileName).GetCredentials().GetAWSAccessKeyId());
        ASSERT_EQ("correct_secret", profiles.at(complicatedProfileName).GetCredentials().GetAWSSecretKey());
    }
}

TEST_F(AWSConfigFileProfileConfigLoaderTest, TestSsoStartUrlWithHash) {
  TempFile configFile(std::ios_base::out | std::ios_base::trunc);
  ASSERT_TRUE(configFile.good());

  configFile << R"([profile gustave])" << "\n"
             << R"(sso_account_id = 333333333333)" << "\n"
             << R"(sso_role_name = PictoAccess)" << "\n"
             << R"(sso_start_url = https://lumiere.com/for-those-who-come-after#)" << "\n"
             << R"(sso_region = eu-west-3)" << "\n"
             << R"(sso_registration_scopes = sso:account:access)" << "\n"
             << R"(region = eu-west-3)" << "\n"
             << R"(output = json)" << "\n";

  configFile.flush();

  AWSConfigFileProfileConfigLoader loader(configFile.GetFileName(), true);
  ASSERT_TRUE(loader.Load());
  const auto& loadedProfiles = loader.GetProfiles();
  ASSERT_TRUE(loadedProfiles.size() == 1);
  const auto& profile = loadedProfiles.find("gustave");
  ASSERT_TRUE(profile != loadedProfiles.end());
  ASSERT_STREQ("https://lumiere.com/for-those-who-come-after#", profile->second.GetSsoStartUrl().c_str());
}

TEST_F(AWSConfigFileProfileConfigLoaderTest, TestSsoStartUrlWithComment) {
  TempFile configFile(std::ios_base::out | std::ios_base::trunc);
  ASSERT_TRUE(configFile.good());

  configFile << R"([profile lune])" << "\n"
             << R"(sso_account_id = 333333333333)" << "\n"
             << R"(sso_role_name = PictoAccess)" << "\n"
             << R"(sso_start_url = https://lumiere.com/for-those-who-come-after # stained)" << "\n"
             << R"(sso_region = eu-west-3)" << "\n"
             << R"(sso_registration_scopes = sso:account:access)" << "\n"
             << R"(region = eu-west-3)" << "\n"
             << R"(output = json)" << "\n";

  configFile.flush();

  AWSConfigFileProfileConfigLoader loader(configFile.GetFileName(), true);
  ASSERT_TRUE(loader.Load());
  const auto& loadedProfiles = loader.GetProfiles();
  ASSERT_TRUE(loadedProfiles.size() == 1);
  const auto& profile = loadedProfiles.find("lune");
  ASSERT_TRUE(profile != loadedProfiles.end());
  ASSERT_STREQ("https://lumiere.com/for-those-who-come-after", profile->second.GetSsoStartUrl().c_str());
}

TEST_F(AWSConfigFileProfileConfigLoaderTest, TestSsoStartUrlLineCommnent) {
  TempFile configFile(std::ios_base::out | std::ios_base::trunc);
  ASSERT_TRUE(configFile.good());

  configFile << R"([profile maelle])" << "\n"
             << R"(sso_account_id = 333333333333)" << "\n"
             << R"(sso_role_name = PictoAccess)" << "\n"
             << R"(sso_start_url = https://lumiere.com/for-those-who-come-after # stendahl pre nerf)" << "\n"
             << R"(#sso_start_url = https://lumiere.com/verso)" << "\n"
             << R"(sso_region = eu-west-3)" << "\n"
             << R"(sso_registration_scopes = sso:account:access)" << "\n"
             << R"(region = eu-west-3)" << "\n"
             << R"(output = json)" << "\n";

  configFile.flush();

  AWSConfigFileProfileConfigLoader loader(configFile.GetFileName(), true);
  ASSERT_TRUE(loader.Load());
  const auto& loadedProfiles = loader.GetProfiles();
  ASSERT_TRUE(loadedProfiles.size() == 1);
  const auto& profile = loadedProfiles.find("maelle");
  ASSERT_TRUE(profile != loadedProfiles.end());
  ASSERT_STREQ("https://lumiere.com/for-those-who-come-after", profile->second.GetSsoStartUrl().c_str());
}

TEST_F(AWSConfigFileProfileConfigLoaderTest, TestSsoStartUrlShouldHandleMultipleCommentsCorrectly) {
  TempFile configFile(std::ios_base::out | std::ios_base::trunc);
  ASSERT_TRUE(configFile.good());

  configFile << R"([profile maelle])" << "\n"
             << R"(sso_account_id = 333333333333)" << "\n"
             << R"(sso_role_name = PictoAccess)" << "\n"
             << R"(sso_start_url = https://lumiere.com/for-those-who-come-after#when-one-falls-we-continue    ; painted power # stendahl pre nerf)" << "\n"
             << R"(;#sso_start_url = https://lumiere.com/verso)" << "\n"
             << R"(sso_region = eu-west-3)" << "\n"
             << R"(sso_registration_scopes = sso:account:access)" << "\n"
             << R"(region = eu-west-3)" << "\n"
             << R"(output = json)" << "\n";

  configFile.flush();

  AWSConfigFileProfileConfigLoader loader(configFile.GetFileName(), true);
  ASSERT_TRUE(loader.Load());
  const auto& loadedProfiles = loader.GetProfiles();
  ASSERT_TRUE(loadedProfiles.size() == 1);
  const auto& profile = loadedProfiles.find("maelle");
  ASSERT_TRUE(profile != loadedProfiles.end());
  ASSERT_STREQ("https://lumiere.com/for-those-who-come-after#when-one-falls-we-continue", profile->second.GetSsoStartUrl().c_str());
}

TEST_F(AWSConfigFileProfileConfigLoaderTest, TestSsoStartUrlShouldHandleTabbedCommentsCorrectly) {
  TempFile configFile(std::ios_base::out | std::ios_base::trunc);
  ASSERT_TRUE(configFile.good());

  configFile << R"([profile maelle])" << "\n"
             << R"(sso_account_id = 333333333333)" << "\n"
             << R"(sso_role_name = PictoAccess)" << "\n"
             << R"(sso_start_url = https://lumiere.com/for-those-who-come-after#when-one-falls-we-continue)" << "\t" << R"(#tabbed comment)" << "\n"
             << R"(;#sso_start_url = https://lumiere.com/verso)" << "\n"
             << R"(sso_region = eu-west-3)" << "\n"
             << R"(sso_registration_scopes = sso:account:access)" << "\n"
             << R"(region = eu-west-3)" << "\n"
             << R"(output = json)" << "\n";

  configFile.flush();

  AWSConfigFileProfileConfigLoader loader(configFile.GetFileName(), true);
  ASSERT_TRUE(loader.Load());
  const auto& loadedProfiles = loader.GetProfiles();
  ASSERT_TRUE(loadedProfiles.size() == 1);
  const auto& profile = loadedProfiles.find("maelle");
  ASSERT_TRUE(profile != loadedProfiles.end());
  ASSERT_STREQ("https://lumiere.com/for-those-who-come-after#when-one-falls-we-continue", profile->second.GetSsoStartUrl().c_str());
}

TEST_F(AWSConfigFileProfileConfigLoaderTest, TestPropertyValuesContainingBracketsAreNotSections) {
  TempFile configFile(std::ios_base::out | std::ios_base::trunc);
  ASSERT_TRUE(configFile.good());

  configFile << R"([profile bracketed])" << "\n"
             << R"(region = us-east-1)" << "\n"
             << R"(endpoint_url = http://[::1]:8000)" << "\n"
             << R"(  credential_process = /usr/bin/credhelper --profile [dev])" << "\n"
             << R"(aws_access_key_id = AKIA[KEY])" << "\n"
             << R"(aws_secret_access_key = secret[value])" << "\n"
             << R"(aws_session_token = [token])" << "\n"
             << R"(custom_property = [not a section])" << "\n"
             << R"(source_profile = other)" << "\n"
             << "\n"
             << R"(  [profile other]  )" << "\n"
             << R"(region = us-west-2)" << "\n";
  configFile.flush();

  AWSConfigFileProfileConfigLoader loader(configFile.GetFileName(), true);
  ASSERT_TRUE(loader.Load());
  const auto& profiles = loader.GetProfiles();
  ASSERT_EQ(2u, profiles.size());
  ASSERT_NE(profiles.end(), profiles.find("bracketed"));
  ASSERT_NE(profiles.end(), profiles.find("other"));

  const auto& profile = profiles.at("bracketed");
  ASSERT_EQ("us-east-1", profile.GetRegion());
  ASSERT_EQ("http://[::1]:8000", profile.GetGlobalEndpointUrl());
  ASSERT_EQ("/usr/bin/credhelper --profile [dev]", profile.GetCredentialProcess());
  ASSERT_EQ("AKIA[KEY]", profile.GetCredentials().GetAWSAccessKeyId());
  ASSERT_EQ("secret[value]", profile.GetCredentials().GetAWSSecretKey());
  ASSERT_EQ("[token]", profile.GetCredentials().GetSessionToken());
  ASSERT_EQ("[not a section]", profile.GetValue("custom_property"));
  // Keys following a value containing brackets must still be parsed
  ASSERT_EQ("other", profile.GetSourceProfile());

  // The section following a value containing brackets must still be parsed
  ASSERT_EQ("us-west-2", profiles.at("other").GetRegion());
}

TEST_F(AWSConfigFileProfileConfigLoaderTest, TestCredentialsFilePropertyValuesContainingBracketsAreNotSections) {
  TempFile configFile(std::ios_base::out | std::ios_base::trunc);
  ASSERT_TRUE(configFile.good());

  configFile << R"([default])" << "\n"
             << R"(aws_access_key_id = AKIAKEY)" << "\n"
             << R"(aws_secret_access_key = secret[value])" << "\n"
             << R"(region = us-east-1)" << "\n";
  configFile.flush();

  AWSConfigFileProfileConfigLoader loader(configFile.GetFileName(), false);
  ASSERT_TRUE(loader.Load());
  const auto& profiles = loader.GetProfiles();
  ASSERT_EQ(1u, profiles.size());
  ASSERT_NE(profiles.end(), profiles.find("default"));

  const auto& profile = profiles.at("default");
  ASSERT_EQ("AKIAKEY", profile.GetCredentials().GetAWSAccessKeyId());
  ASSERT_EQ("secret[value]", profile.GetCredentials().GetAWSSecretKey());
  ASSERT_EQ("us-east-1", profile.GetRegion());
}
