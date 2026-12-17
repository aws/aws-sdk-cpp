/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/testing/AwsCppSdkGTestSuite.h>
#include <aws/testing/AwsTestHelpers.h>
#include <aws/testing/mocks/aws/client/MockAWSClient.h>
#include <aws/testing/mocks/http/MockHttpClient.h>
#include <aws/testing/mocks/aws/auth/MockAWSHttpResourceClient.h>
#include <aws/testing/platform/PlatformTesting.h>
#include <aws/core/auth/AWSCredentialsProvider.h>
#include <aws/core/auth/AWSCredentialsProviderChain.h>
#include <aws/core/auth/GeneralHTTPCredentialsProvider.h>
#include <aws/core/auth/ProfileCredentialsProvider.h>
#include <aws/core/client/AWSClient.h>
#include <aws/core/internal/ProfileCredentialProcess.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/core/platform/FileSystem.h>
#include <aws/core/utils/FileSystemUtils.h>
#include <aws/core/utils/memory/stl/AWSAllocator.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <algorithm>
#include <fstream>
#include <sys/stat.h>
#include <utility>

using namespace Aws::Client;
using namespace Aws::Auth;
using namespace Aws::Http;
using namespace Aws::Http::Standard;

namespace {
const char* TEST_LOG_TAG =  "CredentialTrackingTest";
}

static Aws::String WrapEchoStringWithSingleQuoteForUnixShell(Aws::String str)
{
#ifndef _WIN32
  str.insert(0, 1, '\'');
  str.append(1, '\'');
#endif
  return str;
}

// Custom client that uses default credential provider for testing
class CredentialTestingClient : public Aws::Client::AWSClient
{
public:
    explicit CredentialTestingClient(const Aws::Client::ClientConfiguration& configuration)
        : AWSClient(configuration,
                   Aws::MakeShared<Aws::Client::AWSAuthV4Signer>(TEST_LOG_TAG,
                       Aws::MakeShared<DefaultAWSCredentialsProviderChain>(TEST_LOG_TAG),
                       "service", configuration.region),
                   Aws::MakeShared<MockAWSErrorMarshaller>(TEST_LOG_TAG))
    {
    }

    // Constructor with custom credential provider for IMDS test
    explicit CredentialTestingClient(const Aws::Client::ClientConfiguration& configuration,
                                   std::shared_ptr<AWSCredentialsProvider> credentialsProvider)
        : AWSClient(configuration,
                   Aws::MakeShared<Aws::Client::AWSAuthV4Signer>(TEST_LOG_TAG,
                       credentialsProvider,
                       "service", configuration.region),
                   Aws::MakeShared<MockAWSErrorMarshaller>(TEST_LOG_TAG))
    {
    }

    Aws::Client::HttpResponseOutcome MakeRequest(const Aws::AmazonWebServiceRequest& request)
    {
        auto uri = Aws::Http::URI("https://test.com");
        return AWSClient::AttemptExhaustively(uri, request, Aws::Http::HttpMethod::HTTP_POST, Aws::Auth::SIGV4_SIGNER);
    }

    const char* GetServiceClientName() const override { return "CredentialTestingClient"; }

protected:
    Aws::Client::AWSError<Aws::Client::CoreErrors> BuildAWSError(const std::shared_ptr<Aws::Http::HttpResponse>& response) const override
    {
        AWS_UNREFERENCED_PARAM(response);
        return Aws::Client::AWSError<Aws::Client::CoreErrors>(Aws::Client::CoreErrors::UNKNOWN, false);
    }
};

class CredentialTrackingTest : public Aws::Testing::AwsCppSdkGTestSuite
{
protected:
    std::shared_ptr<MockHttpClient> mockHttpClient;
    std::shared_ptr<MockHttpClientFactory> mockHttpClientFactory;

    void SetUp() override
    {
        mockHttpClient = Aws::MakeShared<MockHttpClient>(TEST_LOG_TAG);
        mockHttpClientFactory = Aws::MakeShared<MockHttpClientFactory>(TEST_LOG_TAG);
        mockHttpClientFactory->SetClient(mockHttpClient);
        SetHttpClientFactory(mockHttpClientFactory);
    }

    void TearDown() override
    {
        mockHttpClient->Reset();
        mockHttpClient = nullptr;
        mockHttpClientFactory = nullptr;
        Aws::Http::CleanupHttp();
        Aws::Http::InitHttp();
    }

    void RunTestWithCredentialsProvider(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider, const Aws::String& id) {
      // Setup mock response
      std::shared_ptr<HttpRequest> requestTmp =
          CreateHttpRequest(Aws::Http::URI("dummy"), Aws::Http::HttpMethod::HTTP_POST,
                          Aws::Utils::Stream::DefaultResponseStreamFactoryMethod);
      auto successResponse = Aws::MakeShared<Standard::StandardHttpResponse>(TEST_LOG_TAG, requestTmp);
      successResponse->SetResponseCode(HttpResponseCode::OK);
      successResponse->GetResponseBody() << "{}";
      mockHttpClient->AddResponseToReturn(successResponse);

      // Create client configuration
      Aws::Client::ClientConfigurationInitValues cfgInit;
      cfgInit.shouldDisableIMDS = true;
      Aws::Client::ClientConfiguration clientConfig(cfgInit);
      clientConfig.region = Aws::Region::US_EAST_1;

      // Create credential testing client that uses default provider chain
      CredentialTestingClient client(clientConfig, credentialsProvider);

      // Create mock request
      AmazonWebServiceRequestMock mockRequest;

      // Make request
      auto outcome = client.MakeRequest(mockRequest);
      ASSERT_TRUE(outcome.IsSuccess());

      // Verify User-Agent contains environment credentials tracking
      auto lastRequest = mockHttpClient->GetMostRecentHttpRequest();
      EXPECT_TRUE(lastRequest.HasHeader(Aws::Http::USER_AGENT_HEADER));
      const auto& userAgent = lastRequest.GetHeaderValue(Aws::Http::USER_AGENT_HEADER);
      EXPECT_FALSE(userAgent.empty());

      const auto userAgentParsed = Aws::Utils::StringUtils::Split(userAgent, ' ');

      // Verify there's only one m/ section (no duplicate m/ sections)
      int mSectionCount = 0;
      for (const auto& part : userAgentParsed) {
          if (part.find("m/") != Aws::String::npos) {
              mSectionCount++;
          }
      }
      EXPECT_EQ(1, mSectionCount);

      // Check for environment credentials business metric (g) in user agent
      auto businessMetrics = std::find_if(userAgentParsed.begin(), userAgentParsed.end(),
          [&id](const Aws::String& value) { return value.find("m/") != Aws::String::npos && value.find(id) != Aws::String::npos; });

      EXPECT_TRUE(businessMetrics != userAgentParsed.end());
    }

    void RunTestWithCredentialsProvider(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                                        const Aws::Vector<Aws::String>& expectedMetrics,
                                        const Aws::Vector<Aws::String>& unexpectedMetrics) {
      const std::shared_ptr<HttpRequest> requestTmp =
          CreateHttpRequest(Aws::Http::URI("dummy"), Aws::Http::HttpMethod::HTTP_POST,
                          Aws::Utils::Stream::DefaultResponseStreamFactoryMethod);
      const auto successResponse = Aws::MakeShared<Standard::StandardHttpResponse>(TEST_LOG_TAG, requestTmp);
      successResponse->SetResponseCode(HttpResponseCode::OK);
      successResponse->GetResponseBody() << "{}";
      mockHttpClient->AddResponseToReturn(successResponse);

      Aws::Client::ClientConfigurationInitValues cfgInit;
      cfgInit.shouldDisableIMDS = true;
      Aws::Client::ClientConfiguration clientConfig(cfgInit);
      clientConfig.region = Aws::Region::US_EAST_1;
      CredentialTestingClient client(clientConfig, credentialsProvider);
      const AmazonWebServiceRequestMock mockRequest;
      const auto outcome = client.MakeRequest(mockRequest);
      ASSERT_TRUE(outcome.IsSuccess());

      const auto lastRequest = mockHttpClient->GetMostRecentHttpRequest();
      ASSERT_TRUE(lastRequest.HasHeader(Aws::Http::USER_AGENT_HEADER));
      Aws::Vector<Aws::String> metrics;
      for (const auto& part : Aws::Utils::StringUtils::Split(lastRequest.GetHeaderValue(Aws::Http::USER_AGENT_HEADER), ' ')) {
        if (part.find("m/") == 0) {
          metrics = Aws::Utils::StringUtils::Split(part.substr(2), ',');
        }
      }
      for (const auto& metric : expectedMetrics) {
        EXPECT_TRUE(std::find(metrics.begin(), metrics.end(), metric) != metrics.end()) << "missing business metric " << metric;
      }
      for (const auto& metric : unexpectedMetrics) {
        EXPECT_TRUE(std::find(metrics.begin(), metrics.end(), metric) == metrics.end()) << "unexpected business metric " << metric;
      }
    }
};

TEST_F(CredentialTrackingTest, TestEnvironmentCredentialsTracking)
{
    Aws::Environment::EnvironmentRAII testEnvironment{{
        {"AWS_ACCESS_KEY_ID", "test-access-key"},
        {"AWS_SECRET_ACCESS_KEY", "test-secret-key"},
    }};
    auto credsProvider = Aws::MakeShared<Aws::Auth::EnvironmentAWSCredentialsProvider>(TEST_LOG_TAG);
    RunTestWithCredentialsProvider(std::move(credsProvider), "g");
}

TEST_F(CredentialTrackingTest, TestProfileCredentialsTracking)
{
    // Create temporary credentials file
    Aws::Utils::TempFile credentialsFile(std::ios_base::out | std::ios_base::trunc);
    ASSERT_TRUE(credentialsFile.good());
    credentialsFile << "[default]" << std::endl;
    credentialsFile << "aws_access_key_id = test-profile-access-key" << std::endl;
    credentialsFile << "aws_secret_access_key = test-profile-secret-key" << std::endl;
    credentialsFile.close();

    // Set environment to use our test credentials file
    Aws::Environment::EnvironmentRAII testEnvironment{{
        {"AWS_SHARED_CREDENTIALS_FILE", credentialsFile.GetFileName().c_str()},
    }};
    Aws::Config::ReloadCachedCredentialsFile();

    auto credsProvider = Aws::MakeShared<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>(TEST_LOG_TAG);
    RunTestWithCredentialsProvider(std::move(credsProvider), "n");
}

TEST_F(CredentialTrackingTest, TestProfileProcessCredentialsTracking)
{
    // Create temporary config file with credential_process
    Aws::Utils::TempFile configFile(std::ios_base::out | std::ios_base::trunc);
    ASSERT_TRUE(configFile.good());
    configFile << "[default]" << std::endl;
    configFile << "credential_process = echo " << WrapEchoStringWithSingleQuoteForUnixShell("{\"Version\": 1, \"AccessKeyId\": \"test-process-key\", \"SecretAccessKey\": \"test-process-secret\"}") << std::endl;
    configFile.close();

    // Set environment to use our test config file
    Aws::Environment::EnvironmentRAII testEnvironment{{
        {"AWS_CONFIG_FILE", configFile.GetFileName().c_str()},
    }};

    // Force reload config file after setting environment variable
    Aws::Config::ReloadCachedConfigFile();

    auto credsProvider = Aws::MakeShared<Aws::Auth::ProcessCredentialsProvider>(TEST_LOG_TAG);
    RunTestWithCredentialsProvider(std::move(credsProvider), {"v", "w"}, {});
}

TEST_F(CredentialTrackingTest, TestProfileCredentialsProviderProcessTracking)
{
    // Credentials from credential_process resolved by the (CRT based) profile provider used in the default chain
    Aws::Utils::TempFile configFile(std::ios_base::out | std::ios_base::trunc);
    ASSERT_TRUE(configFile.good());
    configFile << "[profile processcreds]" << '\n';
    configFile << "credential_process = echo " << WrapEchoStringWithSingleQuoteForUnixShell(R"({"Version": 1, "AccessKeyId": "test-process-key", "SecretAccessKey": "test-process-secret"})") << '\n';
    configFile.close();
    Aws::Utils::TempFile credentialsFile(std::ios_base::out | std::ios_base::trunc);
    ASSERT_TRUE(credentialsFile.good());
    credentialsFile.close();

    const Aws::Environment::EnvironmentRAII testEnvironment{{
        {"AWS_CONFIG_FILE", configFile.GetFileName().c_str()},
        {"AWS_SHARED_CREDENTIALS_FILE", credentialsFile.GetFileName().c_str()},
    }};
    Aws::Config::ReloadCachedConfigFile();
    Aws::Config::ReloadCachedCredentialsFile();

    auto credsProvider = Aws::MakeShared<Aws::Auth::ProfileCredentialsProvider>(TEST_LOG_TAG, "processcreds");
    RunTestWithCredentialsProvider(std::move(credsProvider), {"v", "w"}, {});
}

TEST_F(CredentialTrackingTest, TestProfileCredentialsProviderStaticCredentialsTracking)
{
    // Static credentials take precedence over credential_process, so no process metrics are reported
    Aws::Utils::TempFile configFile(std::ios_base::out | std::ios_base::trunc);
    ASSERT_TRUE(configFile.good());
    configFile << "[profile staticcreds]" << '\n';
    configFile << "aws_access_key_id = test-profile-access-key" << '\n';
    configFile << "aws_secret_access_key = test-profile-secret-key" << '\n';
    configFile << "credential_process = echo " << WrapEchoStringWithSingleQuoteForUnixShell(R"({"Version": 1, "AccessKeyId": "test-process-key", "SecretAccessKey": "test-process-secret"})") << '\n';
    configFile.close();
    Aws::Utils::TempFile credentialsFile(std::ios_base::out | std::ios_base::trunc);
    ASSERT_TRUE(credentialsFile.good());
    credentialsFile.close();

    const Aws::Environment::EnvironmentRAII testEnvironment{{
        {"AWS_CONFIG_FILE", configFile.GetFileName().c_str()},
        {"AWS_SHARED_CREDENTIALS_FILE", credentialsFile.GetFileName().c_str()},
    }};
    Aws::Config::ReloadCachedConfigFile();
    Aws::Config::ReloadCachedCredentialsFile();

    auto credsProvider = Aws::MakeShared<Aws::Auth::ProfileCredentialsProvider>(TEST_LOG_TAG, "staticcreds");
    RunTestWithCredentialsProvider(std::move(credsProvider), {"n"}, {"v", "w"});
}

TEST_F(CredentialTrackingTest, TestProfileCredentialProcessDetectionFollowsSourceProfileChain)
{
    // Assuming a role calls STS, so the profile selection is checked directly rather than through a request
    Aws::Utils::TempFile configFile(std::ios_base::out | std::ios_base::trunc);
    ASSERT_TRUE(configFile.good());
    configFile << "[profile process]" << '\n';
    configFile << "credential_process = echo creds" << '\n';
    configFile << "[profile static]" << '\n';
    configFile << "aws_access_key_id = test-profile-access-key" << '\n';
    configFile << "aws_secret_access_key = test-profile-secret-key" << '\n';
    configFile << "credential_process = echo creds" << '\n';
    configFile << "[profile role-from-process]" << '\n';
    configFile << "role_arn = arn:aws:iam::123456789012:role/test" << '\n';
    configFile << "source_profile = process" << '\n';
    configFile << "[profile role-chain-from-process]" << '\n';
    configFile << "role_arn = arn:aws:iam::123456789012:role/test" << '\n';
    configFile << "source_profile = role-from-process" << '\n';
    configFile << "[profile role-from-static]" << '\n';
    configFile << "role_arn = arn:aws:iam::123456789012:role/test" << '\n';
    configFile << "source_profile = static" << '\n';
    configFile << "[profile role-from-environment]" << '\n';
    configFile << "role_arn = arn:aws:iam::123456789012:role/test" << '\n';
    configFile << "credential_source = Environment" << '\n';
    configFile << "credential_process = echo creds" << '\n';
    configFile << "[profile role-self-reference]" << '\n';
    configFile << "role_arn = arn:aws:iam::123456789012:role/test" << '\n';
    configFile << "source_profile = role-self-reference" << '\n';
    configFile << "aws_access_key_id = test-profile-access-key" << '\n';
    configFile << "aws_secret_access_key = test-profile-secret-key" << '\n';
    configFile << "[profile role-cycle-a]" << '\n';
    configFile << "role_arn = arn:aws:iam::123456789012:role/test" << '\n';
    configFile << "source_profile = role-cycle-b" << '\n';
    configFile << "[profile role-cycle-b]" << '\n';
    configFile << "role_arn = arn:aws:iam::123456789012:role/test" << '\n';
    configFile << "source_profile = role-cycle-a" << '\n';
    configFile << "credential_process = echo creds" << '\n';
    configFile.close();
    Aws::Utils::TempFile credentialsFile(std::ios_base::out | std::ios_base::trunc);
    ASSERT_TRUE(credentialsFile.good());
    credentialsFile.close();

    const Aws::Environment::EnvironmentRAII testEnvironment{{
        {"AWS_CONFIG_FILE", configFile.GetFileName().c_str()},
        {"AWS_SHARED_CREDENTIALS_FILE", credentialsFile.GetFileName().c_str()},
    }};
    Aws::Config::ReloadCachedConfigFile();
    Aws::Config::ReloadCachedCredentialsFile();

    EXPECT_TRUE(Aws::Auth::Internal::ProfileResolvesWithCredentialProcess("process"));
    EXPECT_FALSE(Aws::Auth::Internal::ProfileResolvesWithCredentialProcess("static"));
    EXPECT_TRUE(Aws::Auth::Internal::ProfileResolvesWithCredentialProcess("role-from-process"));
    EXPECT_TRUE(Aws::Auth::Internal::ProfileResolvesWithCredentialProcess("role-chain-from-process"));
    EXPECT_FALSE(Aws::Auth::Internal::ProfileResolvesWithCredentialProcess("role-from-static"));
    EXPECT_FALSE(Aws::Auth::Internal::ProfileResolvesWithCredentialProcess("role-from-environment"));
    EXPECT_FALSE(Aws::Auth::Internal::ProfileResolvesWithCredentialProcess("role-self-reference"));
    EXPECT_FALSE(Aws::Auth::Internal::ProfileResolvesWithCredentialProcess("role-cycle-a"));
    EXPECT_FALSE(Aws::Auth::Internal::ProfileResolvesWithCredentialProcess("missing"));
}

TEST_F(CredentialTrackingTest, TestInstanceProfileCredentialsTracking)
{
    // Create mock EC2 metadata client with valid credentials
    auto mockClient = Aws::MakeShared<MockEC2MetadataClient>(TEST_LOG_TAG);
    const char* validCredentials = R"({ "AccessKeyId": "test-imds-access-key", "SecretAccessKey": "test-imds-secret-key", "Token": "test-imds-token", "Code": "Success", "Expiration": "2037-04-19T00:00:00Z" })";
    mockClient->SetMockedCredentialsValue(validCredentials);

    // Create IMDS credential provider with mock client
    auto imdsProvider = Aws::MakeShared<InstanceProfileCredentialsProvider>(TEST_LOG_TAG,
        Aws::MakeShared<Aws::Config::EC2InstanceProfileConfigLoader>(TEST_LOG_TAG, mockClient), 1000);

    RunTestWithCredentialsProvider(std::move(imdsProvider), "0");
}

TEST_F(CredentialTrackingTest, TestHTTPCredentialsTracking)
{
    // First mock: Response for credentials retrieval
    std::shared_ptr<HttpRequest> requestTmp =
        CreateHttpRequest(Aws::Http::URI("dummy"), Aws::Http::HttpMethod::HTTP_GET,
                        Aws::Utils::Stream::DefaultResponseStreamFactoryMethod);
    auto successResponse = Aws::MakeShared<Standard::StandardHttpResponse>(TEST_LOG_TAG, requestTmp);
    successResponse->SetResponseCode(HttpResponseCode::OK);
    successResponse->GetResponseBody() << R"({
        "AccessKeyId": "test-http-access-key",
        "SecretAccessKey": "test-http-secret-key",
        "Token": "test-http-token",
        "Expiration": "2037-04-19T00:00:00Z"
    })";
    mockHttpClient->AddResponseToReturn(successResponse);

    // Set environment for HTTP credentials provider
    Aws::Environment::EnvironmentRAII testEnvironment{{
        {"AWS_CONTAINER_CREDENTIALS_FULL_URI", "http://127.0.0.1/credentials"},
    }};

    auto credsProvider = Aws::MakeShared<Aws::Auth::GeneralHTTPCredentialsProvider>(TEST_LOG_TAG,
        "", "http://127.0.0.1/credentials", "", "");
    RunTestWithCredentialsProvider(std::move(credsProvider), "z");
}