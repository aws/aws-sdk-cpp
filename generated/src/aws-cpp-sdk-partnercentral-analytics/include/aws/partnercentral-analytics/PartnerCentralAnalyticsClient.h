/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/client/AWSClient.h>
#include <aws/core/client/AWSClientAsyncCRTP.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/partnercentral-analytics/PartnerCentralAnalyticsPaginationBase.h>
#include <aws/partnercentral-analytics/PartnerCentralAnalyticsServiceClientModel.h>
#include <aws/partnercentral-analytics/PartnerCentralAnalyticsWaiter.h>
#include <aws/partnercentral-analytics/PartnerCentralAnalytics_EXPORTS.h>

namespace Aws {
namespace PartnerCentralAnalytics {
/**
 * <p>Partner Central Analytics Service</p>
 */
class AWS_PARTNERCENTRALANALYTICS_API PartnerCentralAnalyticsClient
    : public Aws::Client::AWSJsonClient,
      public Aws::Client::ClientWithAsyncTemplateMethods<PartnerCentralAnalyticsClient>,
      public PartnerCentralAnalyticsPaginationBase<PartnerCentralAnalyticsClient>,
      public PartnerCentralAnalyticsWaiter<PartnerCentralAnalyticsClient> {
 public:
  typedef Aws::Client::AWSJsonClient BASECLASS;
  static const char* GetServiceName();
  static const char* GetAllocationTag();

  typedef PartnerCentralAnalyticsClientConfiguration ClientConfigurationType;
  typedef PartnerCentralAnalyticsEndpointProvider EndpointProviderType;

  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  PartnerCentralAnalyticsClient(const Aws::PartnerCentralAnalytics::PartnerCentralAnalyticsClientConfiguration& clientConfiguration =
                                    Aws::PartnerCentralAnalytics::PartnerCentralAnalyticsClientConfiguration(),
                                std::shared_ptr<PartnerCentralAnalyticsEndpointProviderBase> endpointProvider = nullptr);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  PartnerCentralAnalyticsClient(const Aws::Auth::AWSCredentials& credentials,
                                std::shared_ptr<PartnerCentralAnalyticsEndpointProviderBase> endpointProvider = nullptr,
                                const Aws::PartnerCentralAnalytics::PartnerCentralAnalyticsClientConfiguration& clientConfiguration =
                                    Aws::PartnerCentralAnalytics::PartnerCentralAnalyticsClientConfiguration());

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  PartnerCentralAnalyticsClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                                std::shared_ptr<PartnerCentralAnalyticsEndpointProviderBase> endpointProvider = nullptr,
                                const Aws::PartnerCentralAnalytics::PartnerCentralAnalyticsClientConfiguration& clientConfiguration =
                                    Aws::PartnerCentralAnalytics::PartnerCentralAnalyticsClientConfiguration());

  /* Legacy constructors due deprecation */
  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  PartnerCentralAnalyticsClient(const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  PartnerCentralAnalyticsClient(const Aws::Auth::AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  PartnerCentralAnalyticsClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                                const Aws::Client::ClientConfiguration& clientConfiguration);

  /* End of legacy constructors due deprecation */
  virtual ~PartnerCentralAnalyticsClient();

  /**
   * <p>Creates a data subscription that delivers a partner analytics dataset to an
   * S3 bucket in the caller's AWS account on a schedule. The delivery destination is
   * validated before the subscription is created: the service performs a test write
   * to the bucket as its delivery principal using the supplied KMS key.
   * Subscriptions are immutable; delete and recreate to change one.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-analytics-2018-05-10/CreateDataSubscription">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateDataSubscriptionOutcome CreateDataSubscription(const Model::CreateDataSubscriptionRequest& request) const;

  /**
   * A Callable wrapper for CreateDataSubscription that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateDataSubscriptionRequestT = Model::CreateDataSubscriptionRequest>
  Model::CreateDataSubscriptionOutcomeCallable CreateDataSubscriptionCallable(const CreateDataSubscriptionRequestT& request) const {
    return SubmitCallable(&PartnerCentralAnalyticsClient::CreateDataSubscription, request);
  }

  /**
   * An Async wrapper for CreateDataSubscription that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateDataSubscriptionRequestT = Model::CreateDataSubscriptionRequest>
  void CreateDataSubscriptionAsync(const CreateDataSubscriptionRequestT& request,
                                   const CreateDataSubscriptionResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAnalyticsClient::CreateDataSubscription, request, handler, context);
  }

  /**
   * <p>Deletes a data subscription owned by the calling account. Delivery stops
   * immediately; data already delivered stays in the caller's bucket. Deleting an
   * already-deleted subscription succeeds.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-analytics-2018-05-10/DeleteDataSubscription">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteDataSubscriptionOutcome DeleteDataSubscription(const Model::DeleteDataSubscriptionRequest& request) const;

  /**
   * A Callable wrapper for DeleteDataSubscription that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteDataSubscriptionRequestT = Model::DeleteDataSubscriptionRequest>
  Model::DeleteDataSubscriptionOutcomeCallable DeleteDataSubscriptionCallable(const DeleteDataSubscriptionRequestT& request) const {
    return SubmitCallable(&PartnerCentralAnalyticsClient::DeleteDataSubscription, request);
  }

  /**
   * An Async wrapper for DeleteDataSubscription that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteDataSubscriptionRequestT = Model::DeleteDataSubscriptionRequest>
  void DeleteDataSubscriptionAsync(const DeleteDataSubscriptionRequestT& request,
                                   const DeleteDataSubscriptionResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAnalyticsClient::DeleteDataSubscription, request, handler, context);
  }

  /**
   * <p>Returns the full details of a data subscription owned by the calling account,
   * including its delivery status and how far delivery has progressed.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-analytics-2018-05-10/GetDataSubscription">AWS
   * API Reference</a></p>
   */
  virtual Model::GetDataSubscriptionOutcome GetDataSubscription(const Model::GetDataSubscriptionRequest& request) const;

  /**
   * A Callable wrapper for GetDataSubscription that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetDataSubscriptionRequestT = Model::GetDataSubscriptionRequest>
  Model::GetDataSubscriptionOutcomeCallable GetDataSubscriptionCallable(const GetDataSubscriptionRequestT& request) const {
    return SubmitCallable(&PartnerCentralAnalyticsClient::GetDataSubscription, request);
  }

  /**
   * An Async wrapper for GetDataSubscription that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetDataSubscriptionRequestT = Model::GetDataSubscriptionRequest>
  void GetDataSubscriptionAsync(const GetDataSubscriptionRequestT& request, const GetDataSubscriptionResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAnalyticsClient::GetDataSubscription, request, handler, context);
  }

  /**
   * <p>Lists the data subscriptions owned by the calling account in the given
   * catalog. Deleted subscriptions are not listed; use GetDataSubscription to
   * retrieve a deleted subscription by its ARN.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-analytics-2018-05-10/ListDataSubscriptions">AWS
   * API Reference</a></p>
   */
  virtual Model::ListDataSubscriptionsOutcome ListDataSubscriptions(const Model::ListDataSubscriptionsRequest& request) const;

  /**
   * A Callable wrapper for ListDataSubscriptions that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListDataSubscriptionsRequestT = Model::ListDataSubscriptionsRequest>
  Model::ListDataSubscriptionsOutcomeCallable ListDataSubscriptionsCallable(const ListDataSubscriptionsRequestT& request) const {
    return SubmitCallable(&PartnerCentralAnalyticsClient::ListDataSubscriptions, request);
  }

  /**
   * An Async wrapper for ListDataSubscriptions that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListDataSubscriptionsRequestT = Model::ListDataSubscriptionsRequest>
  void ListDataSubscriptionsAsync(const ListDataSubscriptionsRequestT& request, const ListDataSubscriptionsResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAnalyticsClient::ListDataSubscriptions, request, handler, context);
  }

  /**
   * <p>Lists the tags on a data subscription owned by the calling
   * account.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-analytics-2018-05-10/ListTagsForResource">AWS
   * API Reference</a></p>
   */
  virtual Model::ListTagsForResourceOutcome ListTagsForResource(const Model::ListTagsForResourceRequest& request) const;

  /**
   * A Callable wrapper for ListTagsForResource that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListTagsForResourceRequestT = Model::ListTagsForResourceRequest>
  Model::ListTagsForResourceOutcomeCallable ListTagsForResourceCallable(const ListTagsForResourceRequestT& request) const {
    return SubmitCallable(&PartnerCentralAnalyticsClient::ListTagsForResource, request);
  }

  /**
   * An Async wrapper for ListTagsForResource that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListTagsForResourceRequestT = Model::ListTagsForResourceRequest>
  void ListTagsForResourceAsync(const ListTagsForResourceRequestT& request, const ListTagsForResourceResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAnalyticsClient::ListTagsForResource, request, handler, context);
  }

  /**
   * <p>Adds or overwrites tags on a data subscription owned by the calling
   * account.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-analytics-2018-05-10/TagResource">AWS
   * API Reference</a></p>
   */
  virtual Model::TagResourceOutcome TagResource(const Model::TagResourceRequest& request) const;

  /**
   * A Callable wrapper for TagResource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename TagResourceRequestT = Model::TagResourceRequest>
  Model::TagResourceOutcomeCallable TagResourceCallable(const TagResourceRequestT& request) const {
    return SubmitCallable(&PartnerCentralAnalyticsClient::TagResource, request);
  }

  /**
   * An Async wrapper for TagResource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename TagResourceRequestT = Model::TagResourceRequest>
  void TagResourceAsync(const TagResourceRequestT& request, const TagResourceResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAnalyticsClient::TagResource, request, handler, context);
  }

  /**
   * <p>Removes the named tag keys from a data subscription owned by the calling
   * account.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-analytics-2018-05-10/UntagResource">AWS
   * API Reference</a></p>
   */
  virtual Model::UntagResourceOutcome UntagResource(const Model::UntagResourceRequest& request) const;

  /**
   * A Callable wrapper for UntagResource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UntagResourceRequestT = Model::UntagResourceRequest>
  Model::UntagResourceOutcomeCallable UntagResourceCallable(const UntagResourceRequestT& request) const {
    return SubmitCallable(&PartnerCentralAnalyticsClient::UntagResource, request);
  }

  /**
   * An Async wrapper for UntagResource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UntagResourceRequestT = Model::UntagResourceRequest>
  void UntagResourceAsync(const UntagResourceRequestT& request, const UntagResourceResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAnalyticsClient::UntagResource, request, handler, context);
  }

  virtual void OverrideEndpoint(const Aws::String& endpoint);
  virtual std::shared_ptr<PartnerCentralAnalyticsEndpointProviderBase>& accessEndpointProvider();

 private:
  friend class Aws::Client::ClientWithAsyncTemplateMethods<PartnerCentralAnalyticsClient>;
  void init(const PartnerCentralAnalyticsClientConfiguration& clientConfiguration);

  typedef Aws::Utils::Outcome<Aws::AmazonWebServiceResult<RESPONSE>, PartnerCentralAnalyticsError> InvokeOperationOutcome;

  InvokeOperationOutcome InvokeServiceOperation(const AmazonWebServiceRequest& request,
                                                const std::function<void(Aws::Endpoint::ResolveEndpointOutcome&)>& resolveUri,
                                                Aws::Http::HttpMethod httpMethod) const;

  PartnerCentralAnalyticsClientConfiguration m_clientConfiguration;
  std::shared_ptr<PartnerCentralAnalyticsEndpointProviderBase> m_endpointProvider;
};

}  // namespace PartnerCentralAnalytics
}  // namespace Aws
