/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/client/AWSClientAsyncCRTP.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/query-compatible-rpcv2-protocol/QueryCompatibleRpcV2ProtocolErrorMarshaller.h>
#include <aws/query-compatible-rpcv2-protocol/QueryCompatibleRpcV2ProtocolServiceClientModel.h>
#include <aws/query-compatible-rpcv2-protocol/QueryCompatibleRpcV2Protocol_EXPORTS.h>
#include <smithy/client/AwsSmithyClient.h>
#include <smithy/client/serializer/RawOutcomeSerializer.h>
#include <smithy/identity/auth/built-in/GenericAuthSchemeResolver.h>
#include <smithy/identity/auth/built-in/SigV4AuthScheme.h>

namespace Aws {
namespace QueryCompatibleRpcV2Protocol {
AWS_QUERYCOMPATIBLERPCV2PROTOCOL_API extern const char SERVICE_NAME[];
class AWS_QUERYCOMPATIBLERPCV2PROTOCOL_API QueryCompatibleRpcV2ProtocolClient
    : Aws::Client::ClientWithAsyncTemplateMethods<QueryCompatibleRpcV2ProtocolClient>,
      public smithy::client::AwsSmithyClientT<Aws::QueryCompatibleRpcV2Protocol::SERVICE_NAME,
                                              Aws::QueryCompatibleRpcV2Protocol::QueryCompatibleRpcV2ProtocolClientConfiguration,
                                              smithy::AuthSchemeResolverBase<>, Aws::Crt::Variant<smithy::SigV4AuthScheme>,
                                              QueryCompatibleRpcV2ProtocolEndpointProviderBase, smithy::client::RawOutcomeSerializer,
                                              smithy::client::RawOutcome, Aws::Client::QueryCompatibleRpcV2ProtocolErrorMarshaller> {
 public:
  static const char* GetServiceName();
  static const char* GetAllocationTag();
  inline const char* GetServiceClientName() const override { return "Query Compatible RpcV2 Protocol"; }

  typedef QueryCompatibleRpcV2ProtocolClientConfiguration ClientConfigurationType;
  typedef QueryCompatibleRpcV2ProtocolEndpointProvider EndpointProviderType;

  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  QueryCompatibleRpcV2ProtocolClient(
      const Aws::QueryCompatibleRpcV2Protocol::QueryCompatibleRpcV2ProtocolClientConfiguration& clientConfiguration =
          Aws::QueryCompatibleRpcV2Protocol::QueryCompatibleRpcV2ProtocolClientConfiguration(),
      std::shared_ptr<QueryCompatibleRpcV2ProtocolEndpointProviderBase> endpointProvider = nullptr);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  QueryCompatibleRpcV2ProtocolClient(
      const Aws::Auth::AWSCredentials& credentials,
      std::shared_ptr<QueryCompatibleRpcV2ProtocolEndpointProviderBase> endpointProvider = nullptr,
      const Aws::QueryCompatibleRpcV2Protocol::QueryCompatibleRpcV2ProtocolClientConfiguration& clientConfiguration =
          Aws::QueryCompatibleRpcV2Protocol::QueryCompatibleRpcV2ProtocolClientConfiguration());

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  QueryCompatibleRpcV2ProtocolClient(
      const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
      std::shared_ptr<QueryCompatibleRpcV2ProtocolEndpointProviderBase> endpointProvider = nullptr,
      const Aws::QueryCompatibleRpcV2Protocol::QueryCompatibleRpcV2ProtocolClientConfiguration& clientConfiguration =
          Aws::QueryCompatibleRpcV2Protocol::QueryCompatibleRpcV2ProtocolClientConfiguration());

  virtual ~QueryCompatibleRpcV2ProtocolClient();

  /**
   *
   */
  virtual Model::QueryCompatibleOperationOutcome QueryCompatibleOperation(const Model::QueryCompatibleOperationRequest& request = {}) const;

  /**
   * A Callable wrapper for QueryCompatibleOperation that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename QueryCompatibleOperationRequestT = Model::QueryCompatibleOperationRequest>
  Model::QueryCompatibleOperationOutcomeCallable QueryCompatibleOperationCallable(
      const QueryCompatibleOperationRequestT& request = {}) const {
    return SubmitCallable(&QueryCompatibleRpcV2ProtocolClient::QueryCompatibleOperation, request);
  }

  /**
   * An Async wrapper for QueryCompatibleOperation that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename QueryCompatibleOperationRequestT = Model::QueryCompatibleOperationRequest>
  void QueryCompatibleOperationAsync(const QueryCompatibleOperationResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                     const QueryCompatibleOperationRequestT& request = {}) const {
    return SubmitAsync(&QueryCompatibleRpcV2ProtocolClient::QueryCompatibleOperation, request, handler, context);
  }

  virtual std::shared_ptr<QueryCompatibleRpcV2ProtocolEndpointProviderBase>& accessEndpointProvider();

 private:
  friend class Aws::Client::ClientWithAsyncTemplateMethods<QueryCompatibleRpcV2ProtocolClient>;

  typedef Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::String>, QueryCompatibleRpcV2ProtocolError> InvokeOperationOutcome;

  InvokeOperationOutcome InvokeServiceOperation(const AmazonWebServiceRequest& request, Aws::Http::HttpMethod httpMethod) const;
};

}  // namespace QueryCompatibleRpcV2Protocol
}  // namespace Aws
