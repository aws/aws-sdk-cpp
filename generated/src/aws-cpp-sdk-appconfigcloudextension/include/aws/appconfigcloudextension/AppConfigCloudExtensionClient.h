/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appconfigcloudextension/AppConfigCloudExtensionPaginationBase.h>
#include <aws/appconfigcloudextension/AppConfigCloudExtensionServiceClientModel.h>
#include <aws/appconfigcloudextension/AppConfigCloudExtensionWaiter.h>
#include <aws/appconfigcloudextension/AppConfigCloudExtension_EXPORTS.h>
#include <aws/core/client/AWSClient.h>
#include <aws/core/client/AWSClientAsyncCRTP.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>

namespace Aws {
namespace AppConfigCloudExtension {
/**
 * <p>Serves AWS AppConfig configurations and feature flags from a local cache
 * through the AWS Cloud Extensions runtime. By default, send requests to
 * http://localhost:5333/appconfig.</p>
 */
class AWS_APPCONFIGCLOUDEXTENSION_API AppConfigCloudExtensionClient
    : public Aws::Client::AWSJsonClient,
      public Aws::Client::ClientWithAsyncTemplateMethods<AppConfigCloudExtensionClient>,
      public AppConfigCloudExtensionPaginationBase<AppConfigCloudExtensionClient>,
      public AppConfigCloudExtensionWaiter<AppConfigCloudExtensionClient> {
 public:
  typedef Aws::Client::AWSJsonClient BASECLASS;
  static const char* GetServiceName();
  static const char* GetAllocationTag();

  typedef AppConfigCloudExtensionClientConfiguration ClientConfigurationType;
  typedef AppConfigCloudExtensionEndpointProvider EndpointProviderType;

  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  AppConfigCloudExtensionClient(const Aws::AppConfigCloudExtension::AppConfigCloudExtensionClientConfiguration& clientConfiguration =
                                    Aws::AppConfigCloudExtension::AppConfigCloudExtensionClientConfiguration(),
                                std::shared_ptr<AppConfigCloudExtensionEndpointProviderBase> endpointProvider = nullptr);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  AppConfigCloudExtensionClient(const Aws::Auth::AWSCredentials& credentials,
                                std::shared_ptr<AppConfigCloudExtensionEndpointProviderBase> endpointProvider = nullptr,
                                const Aws::AppConfigCloudExtension::AppConfigCloudExtensionClientConfiguration& clientConfiguration =
                                    Aws::AppConfigCloudExtension::AppConfigCloudExtensionClientConfiguration());

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  AppConfigCloudExtensionClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                                std::shared_ptr<AppConfigCloudExtensionEndpointProviderBase> endpointProvider = nullptr,
                                const Aws::AppConfigCloudExtension::AppConfigCloudExtensionClientConfiguration& clientConfiguration =
                                    Aws::AppConfigCloudExtension::AppConfigCloudExtensionClientConfiguration());

  /* Legacy constructors due deprecation */
  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  AppConfigCloudExtensionClient(const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  AppConfigCloudExtensionClient(const Aws::Auth::AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  AppConfigCloudExtensionClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                                const Aws::Client::ClientConfiguration& clientConfiguration);

  /* End of legacy constructors due deprecation */
  virtual ~AppConfigCloudExtensionClient();

  /**
   * <p>Returns the latest deployed configuration for an application, environment,
   * and configuration profile, served from the Extension's local cache. The
   * Extension keeps the cache current by polling AWS AppConfig in the background, so
   * repeated calls don't call AWS AppConfig.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appconfigcloudextension-2024-10-09/GetConfiguration">AWS
   * API Reference</a></p>
   */
  virtual Model::GetConfigurationOutcome GetConfiguration(const Model::GetConfigurationRequest& request) const;

  /**
   * A Callable wrapper for GetConfiguration that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetConfigurationRequestT = Model::GetConfigurationRequest>
  Model::GetConfigurationOutcomeCallable GetConfigurationCallable(const GetConfigurationRequestT& request) const {
    return SubmitCallable(&AppConfigCloudExtensionClient::GetConfiguration, request);
  }

  /**
   * An Async wrapper for GetConfiguration that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetConfigurationRequestT = Model::GetConfigurationRequest>
  void GetConfigurationAsync(const GetConfigurationRequestT& request, const GetConfigurationResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppConfigCloudExtensionClient::GetConfiguration, request, handler, context);
  }

  /**
   * <p>Returns one flag of a feature flag configuration profile from the Extension's
   * local cache. For a profile with variants, the flag's rules are evaluated locally
   * against the request context.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/appconfigcloudextension-2024-10-09/GetFlag">AWS
   * API Reference</a></p>
   */
  virtual Model::GetFlagOutcome GetFlag(const Model::GetFlagRequest& request) const;

  /**
   * A Callable wrapper for GetFlag that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetFlagRequestT = Model::GetFlagRequest>
  Model::GetFlagOutcomeCallable GetFlagCallable(const GetFlagRequestT& request) const {
    return SubmitCallable(&AppConfigCloudExtensionClient::GetFlag, request);
  }

  /**
   * An Async wrapper for GetFlag that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetFlagRequestT = Model::GetFlagRequest>
  void GetFlagAsync(const GetFlagRequestT& request, const GetFlagResponseReceivedHandler& handler,
                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AppConfigCloudExtensionClient::GetFlag, request, handler, context);
  }

  virtual void OverrideEndpoint(const Aws::String& endpoint);
  virtual std::shared_ptr<AppConfigCloudExtensionEndpointProviderBase>& accessEndpointProvider();

 private:
  friend class Aws::Client::ClientWithAsyncTemplateMethods<AppConfigCloudExtensionClient>;
  void init(const AppConfigCloudExtensionClientConfiguration& clientConfiguration);

  typedef Aws::Utils::Outcome<Aws::AmazonWebServiceResult<RESPONSE>, AppConfigCloudExtensionError> InvokeOperationOutcome;

  InvokeOperationOutcome InvokeServiceOperation(const AmazonWebServiceRequest& request, Aws::Http::HttpMethod httpMethod) const;

  AppConfigCloudExtensionClientConfiguration m_clientConfiguration;
  std::shared_ptr<AppConfigCloudExtensionEndpointProviderBase> m_endpointProvider;
};

}  // namespace AppConfigCloudExtension
}  // namespace Aws
