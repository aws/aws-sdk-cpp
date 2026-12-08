/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/client/AWSClient.h>
#include <aws/core/client/AWSClientAsyncCRTP.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/startups/StartupsPaginationBase.h>
#include <aws/startups/StartupsServiceClientModel.h>
#include <aws/startups/StartupsWaiter.h>
#include <aws/startups/Startups_EXPORTS.h>

namespace Aws {
namespace Startups {
/**
 * <p>AWS Startups</p>
 */
class AWS_STARTUPS_API StartupsClient : public Aws::Client::AWSRpcV2CborClient,
                                        public Aws::Client::ClientWithAsyncTemplateMethods<StartupsClient>,
                                        public StartupsPaginationBase<StartupsClient>,
                                        public StartupsWaiter<StartupsClient> {
 public:
  typedef Aws::Client::AWSRpcV2CborClient BASECLASS;
  static const char* GetServiceName();
  static const char* GetAllocationTag();

  typedef StartupsClientConfiguration ClientConfigurationType;
  typedef StartupsEndpointProvider EndpointProviderType;

  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  StartupsClient(const Aws::Startups::StartupsClientConfiguration& clientConfiguration = Aws::Startups::StartupsClientConfiguration(),
                 std::shared_ptr<StartupsEndpointProviderBase> endpointProvider = nullptr);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  StartupsClient(const Aws::Auth::AWSCredentials& credentials, std::shared_ptr<StartupsEndpointProviderBase> endpointProvider = nullptr,
                 const Aws::Startups::StartupsClientConfiguration& clientConfiguration = Aws::Startups::StartupsClientConfiguration());

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  StartupsClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                 std::shared_ptr<StartupsEndpointProviderBase> endpointProvider = nullptr,
                 const Aws::Startups::StartupsClientConfiguration& clientConfiguration = Aws::Startups::StartupsClientConfiguration());

  /* Legacy constructors due deprecation */
  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  StartupsClient(const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  StartupsClient(const Aws::Auth::AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  StartupsClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                 const Aws::Client::ClientConfiguration& clientConfiguration);

  /* End of legacy constructors due deprecation */
  virtual ~StartupsClient();

  /**
   * <p>A startup-centric summary of the key spend metrics for your
   * account</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/startups-2026-05-15/GetSpendSummary">AWS
   * API Reference</a></p>
   */
  virtual Model::GetSpendSummaryOutcome GetSpendSummary(const Model::GetSpendSummaryRequest& request = {}) const;

  /**
   * A Callable wrapper for GetSpendSummary that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetSpendSummaryRequestT = Model::GetSpendSummaryRequest>
  Model::GetSpendSummaryOutcomeCallable GetSpendSummaryCallable(const GetSpendSummaryRequestT& request = {}) const {
    return SubmitCallable(&StartupsClient::GetSpendSummary, request);
  }

  /**
   * An Async wrapper for GetSpendSummary that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetSpendSummaryRequestT = Model::GetSpendSummaryRequest>
  void GetSpendSummaryAsync(const GetSpendSummaryResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                            const GetSpendSummaryRequestT& request = {}) const {
    return SubmitAsync(&StartupsClient::GetSpendSummary, request, handler, context);
  }

  virtual void OverrideEndpoint(const Aws::String& endpoint);
  virtual std::shared_ptr<StartupsEndpointProviderBase>& accessEndpointProvider();

 private:
  friend class Aws::Client::ClientWithAsyncTemplateMethods<StartupsClient>;
  void init(const StartupsClientConfiguration& clientConfiguration);

  typedef Aws::Utils::Outcome<Aws::AmazonWebServiceResult<RESPONSE>, StartupsError> InvokeOperationOutcome;

  InvokeOperationOutcome InvokeServiceOperation(const AmazonWebServiceRequest& request, Aws::Http::HttpMethod httpMethod) const;

  StartupsClientConfiguration m_clientConfiguration;
  std::shared_ptr<StartupsEndpointProviderBase> m_endpointProvider;
};

}  // namespace Startups
}  // namespace Aws
