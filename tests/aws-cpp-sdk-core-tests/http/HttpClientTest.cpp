/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#include <aws/testing/AwsCppSdkGTestSuite.h>
#include <aws/core/http/HttpRequest.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/http/HttpClientFactory.h>
#include <aws/core/http/HttpClient.h>
#include <aws/core/http/standard/StandardHttpRequest.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <future>
#include <chrono>

#if defined(ENABLE_CURL_CLIENT) && ! defined(__ANDROID__)
#include <curl/curl.h>
#endif

using namespace Aws::Http;
using namespace Aws::Utils;
using namespace Aws::Client;

static const char randomUri[] = "http://some.unknown1234xxx.test.aws";
static const char randomDomain[] = "some.unknown1234xxx.test.aws";

static void makeRandomHttpRequest(std::shared_ptr<HttpClient> httpClient, bool expectProxyError)
{
    auto request = CreateHttpRequest(Aws::String(randomUri),HttpMethod::HTTP_GET, Aws::Utils::Stream::DefaultResponseStreamFactoryMethod);
    auto response = httpClient->MakeRequest(request);
    ASSERT_NE(nullptr, response);
    //Modified the tests so that we catch an edge case where ISP's would try to get a response to the weird url
    //by doing a search instead of failing, we've had 2 issues where they get forbidden instead: #1305 & #1051
    if(expectProxyError)
    {
        ASSERT_TRUE(response->HasClientError());
        ASSERT_EQ(CoreErrors::NETWORK_CONNECTION, response->GetClientErrorType());
        ASSERT_EQ(Aws::Http::HttpResponseCode::REQUEST_NOT_MADE, response->GetResponseCode());
    }
    else
    {
        if (response->HasClientError()) {
            ASSERT_EQ(CoreErrors::NETWORK_CONNECTION, response->GetClientErrorType());
            ASSERT_EQ(Aws::Http::HttpResponseCode::REQUEST_NOT_MADE, response->GetResponseCode());
        }
        else
        {
            ASSERT_EQ(HttpResponseCode::FORBIDDEN, response->GetResponseCode());
        }
    }
}

static ClientConfiguration makeClientConfigurationWithProxy()
{
    ClientConfiguration configuration = Aws::Client::ClientConfiguration();
    configuration.proxyHost = "192.168.1.1";
    configuration.proxyPort = HTTPS_DEFAULT_PORT;
    configuration.proxyScheme = Aws::Http::Scheme::HTTPS;
    configuration.proxyUserName = "Anonymous";
    configuration.proxyPassword = "Test";
    return configuration;
}

class HttpClientTest : public Aws::Testing::AwsCppSdkGTestSuite
{
};

TEST_F(HttpClientTest, TestRandomURLWithNoProxy)
{
    auto httpClient = CreateHttpClient(Aws::Client::ClientConfiguration());
    makeRandomHttpRequest(httpClient, false);
}

TEST_F(HttpClientTest, TestRandomURLWithProxy)
{
    ClientConfiguration configuration = makeClientConfigurationWithProxy();
    auto httpClient = CreateHttpClient(configuration);
    makeRandomHttpRequest(httpClient, true); // we expect it to try to use proxy that is invalid
}

TEST_F(HttpClientTest, TestRandomURLWithProxyAndDeclaredAsNonProxyHost)
{
    ClientConfiguration configuration = makeClientConfigurationWithProxy();
    configuration.nonProxyHosts = Aws::Utils::Array<Aws::String>(2);
    configuration.nonProxyHosts[0] = "test.aws";
    configuration.nonProxyHosts[1] = "test.non.filtered.aws";
    auto httpClient = CreateHttpClient(configuration);
    makeRandomHttpRequest(httpClient, false);
}

TEST_F(HttpClientTest, TestRandomURLWithProxyAndDeclaredParentDomainAsNonProxyHost)
{
    ClientConfiguration configuration = makeClientConfigurationWithProxy();
    configuration.nonProxyHosts = Aws::Utils::Array<Aws::String>(2);
    configuration.nonProxyHosts[0] = randomDomain;
    configuration.nonProxyHosts[1] = "test.non.filtered.aws";
    auto httpClient = CreateHttpClient(configuration);
    makeRandomHttpRequest(httpClient, false);
}

TEST_F(HttpClientTest, TestRandomURLWithProxyAndOtherDeclaredAsNonProxyHost)
{
    ClientConfiguration configuration = makeClientConfigurationWithProxy();
    configuration.nonProxyHosts = Aws::Utils::Array<Aws::String>(1);
    configuration.nonProxyHosts[0] = "http://test.non.filtered.aws";
    auto httpClient = CreateHttpClient(configuration);
    makeRandomHttpRequest(httpClient, true);
}

// TODO: Pending Fix on Windows.
#if ENABLE_CURL_CLIENT
TEST_F(HttpClientTest, TestRandomURLMultiThreaded)
{
    const int threadCount = 50;
    const int timeoutSecs = 5;
    auto httpClient = CreateHttpClient(Aws::Client::ClientConfiguration());
    std::vector<std::future<void>> futures;
    for (int thread = 0; thread < threadCount; ++thread)
    {
        futures.push_back(std::async(std::launch::async, &makeRandomHttpRequest, httpClient, false));
    }

    auto start = std::chrono::system_clock::now();
    bool hasPendingTasks = true;
    while (hasPendingTasks)
    {
        hasPendingTasks = false;
        for (auto& future : futures)
        {
            auto status = future.wait_for(std::chrono::milliseconds(1));
            if (status != std::future_status::ready)
            {
                hasPendingTasks = true;
                break;
            }
        }
        auto end  = std::chrono::system_clock::now();
        auto elapsed = std::chrono::duration_cast<std::chrono::seconds>(end - start);
        if (elapsed.count() > timeoutSecs)
        {
            break;
        }
    }
    ASSERT_FALSE(hasPendingTasks);
}
#endif // ENABLE_CURL_CLIENT
