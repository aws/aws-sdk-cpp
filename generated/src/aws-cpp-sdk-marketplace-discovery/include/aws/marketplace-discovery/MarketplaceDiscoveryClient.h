/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/client/AWSClient.h>
#include <aws/core/client/AWSClientAsyncCRTP.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/marketplace-discovery/MarketplaceDiscoveryPaginationBase.h>
#include <aws/marketplace-discovery/MarketplaceDiscoveryServiceClientModel.h>
#include <aws/marketplace-discovery/MarketplaceDiscoveryWaiter.h>
#include <aws/marketplace-discovery/MarketplaceDiscovery_EXPORTS.h>

namespace Aws {
namespace MarketplaceDiscovery {
/**
 * <p>With the AWS Marketplace Discovery API (Discovery API), you have programmatic
 * access to the AWS Marketplace catalog. You can search and browse listings,
 * retrieve product details and fulfillment options, and access public and private
 * offer pricing and terms. For more information, see <a
 * href="https://docs.aws.amazon.com/marketplace/latest/developerguide/discovery-apis.html">Using
 * the AWS Marketplace Discovery API</a> in the <i>AWS Marketplace Developer
 * Guide</i>.</p>
 */
class AWS_MARKETPLACEDISCOVERY_API MarketplaceDiscoveryClient
    : public Aws::Client::AWSJsonClient,
      public Aws::Client::ClientWithAsyncTemplateMethods<MarketplaceDiscoveryClient>,
      public MarketplaceDiscoveryPaginationBase<MarketplaceDiscoveryClient>,
      public MarketplaceDiscoveryWaiter<MarketplaceDiscoveryClient> {
 public:
  typedef Aws::Client::AWSJsonClient BASECLASS;
  static const char* GetServiceName();
  static const char* GetAllocationTag();

  typedef MarketplaceDiscoveryClientConfiguration ClientConfigurationType;
  typedef MarketplaceDiscoveryEndpointProvider EndpointProviderType;

  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  MarketplaceDiscoveryClient(const Aws::MarketplaceDiscovery::MarketplaceDiscoveryClientConfiguration& clientConfiguration =
                                 Aws::MarketplaceDiscovery::MarketplaceDiscoveryClientConfiguration(),
                             std::shared_ptr<MarketplaceDiscoveryEndpointProviderBase> endpointProvider = nullptr);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  MarketplaceDiscoveryClient(const Aws::Auth::AWSCredentials& credentials,
                             std::shared_ptr<MarketplaceDiscoveryEndpointProviderBase> endpointProvider = nullptr,
                             const Aws::MarketplaceDiscovery::MarketplaceDiscoveryClientConfiguration& clientConfiguration =
                                 Aws::MarketplaceDiscovery::MarketplaceDiscoveryClientConfiguration());

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  MarketplaceDiscoveryClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                             std::shared_ptr<MarketplaceDiscoveryEndpointProviderBase> endpointProvider = nullptr,
                             const Aws::MarketplaceDiscovery::MarketplaceDiscoveryClientConfiguration& clientConfiguration =
                                 Aws::MarketplaceDiscovery::MarketplaceDiscoveryClientConfiguration());

  /* Legacy constructors due deprecation */
  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  MarketplaceDiscoveryClient(const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  MarketplaceDiscoveryClient(const Aws::Auth::AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  MarketplaceDiscoveryClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                             const Aws::Client::ClientConfiguration& clientConfiguration);

  /* End of legacy constructors due deprecation */
  virtual ~MarketplaceDiscoveryClient();

  /**
   * <p>Retrieves multiple offers in one call. The operation returns partial results:
   * the offers that were found are in <code>offers</code>, and failures for
   * individual offer IDs are in <code>errors</code>. An empty <code>errors</code>
   * list means that every requested offer was returned.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-discovery-2026-02-05/BatchGetOffer">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchGetOfferOutcome BatchGetOffer(const Model::BatchGetOfferRequest& request) const;

  /**
   * A Callable wrapper for BatchGetOffer that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename BatchGetOfferRequestT = Model::BatchGetOfferRequest>
  Model::BatchGetOfferOutcomeCallable BatchGetOfferCallable(const BatchGetOfferRequestT& request) const {
    return SubmitCallable(&MarketplaceDiscoveryClient::BatchGetOffer, request);
  }

  /**
   * An Async wrapper for BatchGetOffer that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename BatchGetOfferRequestT = Model::BatchGetOfferRequest>
  void BatchGetOfferAsync(const BatchGetOfferRequestT& request, const BatchGetOfferResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&MarketplaceDiscoveryClient::BatchGetOffer, request, handler, context);
  }

  /**
   * <p>Retrieves multiple products in one call. The operation returns partial
   * results: the products that were found are in <code>products</code>, and failures
   * for individual product IDs are in <code>errors</code>. An empty
   * <code>errors</code> list means that every requested product was
   * returned.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-discovery-2026-02-05/BatchGetProduct">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchGetProductOutcome BatchGetProduct(const Model::BatchGetProductRequest& request) const;

  /**
   * A Callable wrapper for BatchGetProduct that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename BatchGetProductRequestT = Model::BatchGetProductRequest>
  Model::BatchGetProductOutcomeCallable BatchGetProductCallable(const BatchGetProductRequestT& request) const {
    return SubmitCallable(&MarketplaceDiscoveryClient::BatchGetProduct, request);
  }

  /**
   * An Async wrapper for BatchGetProduct that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename BatchGetProductRequestT = Model::BatchGetProductRequest>
  void BatchGetProductAsync(const BatchGetProductRequestT& request, const BatchGetProductResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&MarketplaceDiscoveryClient::BatchGetProduct, request, handler, context);
  }

  /**
   * <p>Provides details about a listing, such as descriptions, badges, categories,
   * pricing model summaries, reviews, and associated products and
   * offers.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-discovery-2026-02-05/GetListing">AWS
   * API Reference</a></p>
   */
  virtual Model::GetListingOutcome GetListing(const Model::GetListingRequest& request) const;

  /**
   * A Callable wrapper for GetListing that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetListingRequestT = Model::GetListingRequest>
  Model::GetListingOutcomeCallable GetListingCallable(const GetListingRequestT& request) const {
    return SubmitCallable(&MarketplaceDiscoveryClient::GetListing, request);
  }

  /**
   * An Async wrapper for GetListing that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetListingRequestT = Model::GetListingRequest>
  void GetListingAsync(const GetListingRequestT& request, const GetListingResponseReceivedHandler& handler,
                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&MarketplaceDiscoveryClient::GetListing, request, handler, context);
  }

  /**
   * <p>Provides details about an offer, such as the pricing model, seller of record,
   * availability dates, badges, and associated products.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-discovery-2026-02-05/GetOffer">AWS
   * API Reference</a></p>
   */
  virtual Model::GetOfferOutcome GetOffer(const Model::GetOfferRequest& request) const;

  /**
   * A Callable wrapper for GetOffer that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetOfferRequestT = Model::GetOfferRequest>
  Model::GetOfferOutcomeCallable GetOfferCallable(const GetOfferRequestT& request) const {
    return SubmitCallable(&MarketplaceDiscoveryClient::GetOffer, request);
  }

  /**
   * An Async wrapper for GetOffer that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetOfferRequestT = Model::GetOfferRequest>
  void GetOfferAsync(const GetOfferRequestT& request, const GetOfferResponseReceivedHandler& handler,
                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&MarketplaceDiscoveryClient::GetOffer, request, handler, context);
  }

  /**
   * <p>Provides details about an offer set, which is a bundle of offers across
   * multiple products. Includes the seller, availability dates, buyer notes, and
   * associated product-offer pairs.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-discovery-2026-02-05/GetOfferSet">AWS
   * API Reference</a></p>
   */
  virtual Model::GetOfferSetOutcome GetOfferSet(const Model::GetOfferSetRequest& request) const;

  /**
   * A Callable wrapper for GetOfferSet that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetOfferSetRequestT = Model::GetOfferSetRequest>
  Model::GetOfferSetOutcomeCallable GetOfferSetCallable(const GetOfferSetRequestT& request) const {
    return SubmitCallable(&MarketplaceDiscoveryClient::GetOfferSet, request);
  }

  /**
   * An Async wrapper for GetOfferSet that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetOfferSetRequestT = Model::GetOfferSetRequest>
  void GetOfferSetAsync(const GetOfferSetRequestT& request, const GetOfferSetResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&MarketplaceDiscoveryClient::GetOfferSet, request, handler, context);
  }

  /**
   * <p>Retrieves the terms attached to an offer, such as pricing terms (usage-based,
   * contract, Bring Your Own License (BYOL), free trial), legal terms, payment
   * schedules, validity terms, support terms, and renewal terms. The operation
   * returns results in pages. Use <code>nextToken</code> to retrieve the next
   * page.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-discovery-2026-02-05/GetOfferTerms">AWS
   * API Reference</a></p>
   */
  virtual Model::GetOfferTermsOutcome GetOfferTerms(const Model::GetOfferTermsRequest& request) const;

  /**
   * A Callable wrapper for GetOfferTerms that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetOfferTermsRequestT = Model::GetOfferTermsRequest>
  Model::GetOfferTermsOutcomeCallable GetOfferTermsCallable(const GetOfferTermsRequestT& request) const {
    return SubmitCallable(&MarketplaceDiscoveryClient::GetOfferTerms, request);
  }

  /**
   * An Async wrapper for GetOfferTerms that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetOfferTermsRequestT = Model::GetOfferTermsRequest>
  void GetOfferTermsAsync(const GetOfferTermsRequestT& request, const GetOfferTermsResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&MarketplaceDiscoveryClient::GetOfferTerms, request, handler, context);
  }

  /**
   * <p>Provides details about a principal offer, such as the seller of record,
   * availability dates, and badges.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-discovery-2026-02-05/GetPrincipalOffer">AWS
   * API Reference</a></p>
   */
  virtual Model::GetPrincipalOfferOutcome GetPrincipalOffer(const Model::GetPrincipalOfferRequest& request) const;

  /**
   * A Callable wrapper for GetPrincipalOffer that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetPrincipalOfferRequestT = Model::GetPrincipalOfferRequest>
  Model::GetPrincipalOfferOutcomeCallable GetPrincipalOfferCallable(const GetPrincipalOfferRequestT& request) const {
    return SubmitCallable(&MarketplaceDiscoveryClient::GetPrincipalOffer, request);
  }

  /**
   * An Async wrapper for GetPrincipalOffer that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetPrincipalOfferRequestT = Model::GetPrincipalOfferRequest>
  void GetPrincipalOfferAsync(const GetPrincipalOfferRequestT& request, const GetPrincipalOfferResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&MarketplaceDiscoveryClient::GetPrincipalOffer, request, handler, context);
  }

  /**
   * <p>Retrieves the terms attached to a principal offer, such as discount pricing
   * terms, validity terms, and legal terms. The operation returns results in pages.
   * Use <code>nextToken</code> to retrieve the next page.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-discovery-2026-02-05/GetPrincipalOfferTerms">AWS
   * API Reference</a></p>
   */
  virtual Model::GetPrincipalOfferTermsOutcome GetPrincipalOfferTerms(const Model::GetPrincipalOfferTermsRequest& request) const;

  /**
   * A Callable wrapper for GetPrincipalOfferTerms that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetPrincipalOfferTermsRequestT = Model::GetPrincipalOfferTermsRequest>
  Model::GetPrincipalOfferTermsOutcomeCallable GetPrincipalOfferTermsCallable(const GetPrincipalOfferTermsRequestT& request) const {
    return SubmitCallable(&MarketplaceDiscoveryClient::GetPrincipalOfferTerms, request);
  }

  /**
   * An Async wrapper for GetPrincipalOfferTerms that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetPrincipalOfferTermsRequestT = Model::GetPrincipalOfferTermsRequest>
  void GetPrincipalOfferTermsAsync(const GetPrincipalOfferTermsRequestT& request,
                                   const GetPrincipalOfferTermsResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&MarketplaceDiscoveryClient::GetPrincipalOfferTerms, request, handler, context);
  }

  /**
   * <p>Provides details about a product, such as descriptions, highlights,
   * categories, fulfillment option summaries, promotional media, and seller
   * engagement options.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-discovery-2026-02-05/GetProduct">AWS
   * API Reference</a></p>
   */
  virtual Model::GetProductOutcome GetProduct(const Model::GetProductRequest& request) const;

  /**
   * A Callable wrapper for GetProduct that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetProductRequestT = Model::GetProductRequest>
  Model::GetProductOutcomeCallable GetProductCallable(const GetProductRequestT& request) const {
    return SubmitCallable(&MarketplaceDiscoveryClient::GetProduct, request);
  }

  /**
   * An Async wrapper for GetProduct that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetProductRequestT = Model::GetProductRequest>
  void GetProductAsync(const GetProductRequestT& request, const GetProductResponseReceivedHandler& handler,
                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&MarketplaceDiscoveryClient::GetProduct, request, handler, context);
  }

  /**
   * <p>Retrieves the fulfillment options available for a product, including
   * deployment details such as version information, operating systems, usage
   * instructions, and release notes. The operation returns results in pages. Use
   * <code>nextToken</code> to retrieve the next page.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-discovery-2026-02-05/ListFulfillmentOptions">AWS
   * API Reference</a></p>
   */
  virtual Model::ListFulfillmentOptionsOutcome ListFulfillmentOptions(const Model::ListFulfillmentOptionsRequest& request) const;

  /**
   * A Callable wrapper for ListFulfillmentOptions that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListFulfillmentOptionsRequestT = Model::ListFulfillmentOptionsRequest>
  Model::ListFulfillmentOptionsOutcomeCallable ListFulfillmentOptionsCallable(const ListFulfillmentOptionsRequestT& request) const {
    return SubmitCallable(&MarketplaceDiscoveryClient::ListFulfillmentOptions, request);
  }

  /**
   * An Async wrapper for ListFulfillmentOptions that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListFulfillmentOptionsRequestT = Model::ListFulfillmentOptionsRequest>
  void ListFulfillmentOptionsAsync(const ListFulfillmentOptionsRequestT& request,
                                   const ListFulfillmentOptionsResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&MarketplaceDiscoveryClient::ListFulfillmentOptions, request, handler, context);
  }

  /**
   * <p>Retrieves the requested attributes for a listing, including case studies and
   * trust center information. The operation returns results in pages. Use
   * <code>nextToken</code> to retrieve the next page.</p>  <p> <b>Do not
   * depend on the order of attribute types in the response.</b> The order does not
   * follow the order of the values in <code>attributeTypes</code>. The service does
   * not guarantee any order between attribute types, and the order can change
   * without notice. You should identify each entry by the attribute type it contains
   * instead of relying on its position in the list.</p> <p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-discovery-2026-02-05/ListListingAttributes">AWS
   * API Reference</a></p>
   */
  virtual Model::ListListingAttributesOutcome ListListingAttributes(const Model::ListListingAttributesRequest& request) const;

  /**
   * A Callable wrapper for ListListingAttributes that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListListingAttributesRequestT = Model::ListListingAttributesRequest>
  Model::ListListingAttributesOutcomeCallable ListListingAttributesCallable(const ListListingAttributesRequestT& request) const {
    return SubmitCallable(&MarketplaceDiscoveryClient::ListListingAttributes, request);
  }

  /**
   * An Async wrapper for ListListingAttributes that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListListingAttributesRequestT = Model::ListListingAttributesRequest>
  void ListListingAttributesAsync(const ListListingAttributesRequestT& request, const ListListingAttributesResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&MarketplaceDiscoveryClient::ListListingAttributes, request, handler, context);
  }

  /**
   * <p>Retrieves the purchase options (offers, offer sets, and principal offers)
   * available to you. You can filter results by product, seller, purchase option
   * type, visibility scope, and availability status. The operation returns results
   * in pages. Use <code>nextToken</code> to retrieve the next page.</p>
   * <p>You must include at least one of the following filters in the request: a
   * <code>PRODUCT_ID</code> filter to specify the product for which to retrieve
   * purchase options, or a <code>VISIBILITY_SCOPE</code> filter to retrieve purchase
   * options by visibility.</p> <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-discovery-2026-02-05/ListPurchaseOptions">AWS
   * API Reference</a></p>
   */
  virtual Model::ListPurchaseOptionsOutcome ListPurchaseOptions(const Model::ListPurchaseOptionsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListPurchaseOptions that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListPurchaseOptionsRequestT = Model::ListPurchaseOptionsRequest>
  Model::ListPurchaseOptionsOutcomeCallable ListPurchaseOptionsCallable(const ListPurchaseOptionsRequestT& request = {}) const {
    return SubmitCallable(&MarketplaceDiscoveryClient::ListPurchaseOptions, request);
  }

  /**
   * An Async wrapper for ListPurchaseOptions that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListPurchaseOptionsRequestT = Model::ListPurchaseOptionsRequest>
  void ListPurchaseOptionsAsync(const ListPurchaseOptionsResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                const ListPurchaseOptionsRequestT& request = {}) const {
    return SubmitAsync(&MarketplaceDiscoveryClient::ListPurchaseOptions, request, handler, context);
  }

  /**
   * <p>Retrieves the available facet values for filtering listings, such as
   * categories, pricing models, fulfillment option types, publishers, and customer
   * ratings. Each facet value includes a count of matching listings.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-discovery-2026-02-05/SearchFacets">AWS
   * API Reference</a></p>
   */
  virtual Model::SearchFacetsOutcome SearchFacets(const Model::SearchFacetsRequest& request = {}) const;

  /**
   * A Callable wrapper for SearchFacets that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename SearchFacetsRequestT = Model::SearchFacetsRequest>
  Model::SearchFacetsOutcomeCallable SearchFacetsCallable(const SearchFacetsRequestT& request = {}) const {
    return SubmitCallable(&MarketplaceDiscoveryClient::SearchFacets, request);
  }

  /**
   * An Async wrapper for SearchFacets that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename SearchFacetsRequestT = Model::SearchFacetsRequest>
  void SearchFacetsAsync(const SearchFacetsResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                         const SearchFacetsRequestT& request = {}) const {
    return SubmitAsync(&MarketplaceDiscoveryClient::SearchFacets, request, handler, context);
  }

  /**
   * <p>Searches for listings that match your search criteria and filters. You can
   * search by keyword, filter by category, pricing model, fulfillment type, and
   * other attributes, and sort results by relevance or customer rating. The
   * operation returns results in pages. Use <code>nextToken</code> to retrieve the
   * next page.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-discovery-2026-02-05/SearchListings">AWS
   * API Reference</a></p>
   */
  virtual Model::SearchListingsOutcome SearchListings(const Model::SearchListingsRequest& request = {}) const;

  /**
   * A Callable wrapper for SearchListings that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename SearchListingsRequestT = Model::SearchListingsRequest>
  Model::SearchListingsOutcomeCallable SearchListingsCallable(const SearchListingsRequestT& request = {}) const {
    return SubmitCallable(&MarketplaceDiscoveryClient::SearchListings, request);
  }

  /**
   * An Async wrapper for SearchListings that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename SearchListingsRequestT = Model::SearchListingsRequest>
  void SearchListingsAsync(const SearchListingsResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                           const SearchListingsRequestT& request = {}) const {
    return SubmitAsync(&MarketplaceDiscoveryClient::SearchListings, request, handler, context);
  }

  virtual void OverrideEndpoint(const Aws::String& endpoint);
  virtual std::shared_ptr<MarketplaceDiscoveryEndpointProviderBase>& accessEndpointProvider();

 private:
  friend class Aws::Client::ClientWithAsyncTemplateMethods<MarketplaceDiscoveryClient>;
  void init(const MarketplaceDiscoveryClientConfiguration& clientConfiguration);

  typedef Aws::Utils::Outcome<Aws::AmazonWebServiceResult<RESPONSE>, MarketplaceDiscoveryError> InvokeOperationOutcome;

  InvokeOperationOutcome InvokeServiceOperation(const AmazonWebServiceRequest& request,
                                                const std::function<void(Aws::Endpoint::ResolveEndpointOutcome&)>& resolveUri,
                                                Aws::Http::HttpMethod httpMethod) const;

  MarketplaceDiscoveryClientConfiguration m_clientConfiguration;
  std::shared_ptr<MarketplaceDiscoveryEndpointProviderBase> m_endpointProvider;
};

}  // namespace MarketplaceDiscovery
}  // namespace Aws
