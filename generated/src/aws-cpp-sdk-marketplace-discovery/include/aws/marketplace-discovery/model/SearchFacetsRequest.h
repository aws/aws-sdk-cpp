/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/marketplace-discovery/MarketplaceDiscoveryRequest.h>
#include <aws/marketplace-discovery/MarketplaceDiscovery_EXPORTS.h>
#include <aws/marketplace-discovery/model/SearchFacetType.h>
#include <aws/marketplace-discovery/model/SearchFilter.h>

#include <utility>

namespace Aws {
namespace MarketplaceDiscovery {
namespace Model {

/**
 */
class SearchFacetsRequest : public MarketplaceDiscoveryRequest {
 public:
  AWS_MARKETPLACEDISCOVERY_API SearchFacetsRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "SearchFacets"; }

  AWS_MARKETPLACEDISCOVERY_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The preferred locale for response content, as a Best Current Practice 47 (BCP
   * 47) language tag or a comma-separated priority list of language tags. See
   * <code>Locale</code> for supported values, constraints, fallback behavior, and
   * the default locale. If you omit this field, the service returns content in the
   * default locale.</p>
   */
  inline const Aws::String& GetLocale() const { return m_locale; }
  inline bool LocaleHasBeenSet() const { return m_localeHasBeenSet; }
  template <typename LocaleT = Aws::String>
  void SetLocale(LocaleT&& value) {
    m_localeHasBeenSet = true;
    m_locale = std::forward<LocaleT>(value);
  }
  template <typename LocaleT = Aws::String>
  SearchFacetsRequest& WithLocale(LocaleT&& value) {
    SetLocale(std::forward<LocaleT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The search query text to filter listings before retrieving facets.</p>
   */
  inline const Aws::String& GetSearchText() const { return m_searchText; }
  inline bool SearchTextHasBeenSet() const { return m_searchTextHasBeenSet; }
  template <typename SearchTextT = Aws::String>
  void SetSearchText(SearchTextT&& value) {
    m_searchTextHasBeenSet = true;
    m_searchText = std::forward<SearchTextT>(value);
  }
  template <typename SearchTextT = Aws::String>
  SearchFacetsRequest& WithSearchText(SearchTextT&& value) {
    SetSearchText(std::forward<SearchTextT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Filters to apply before retrieving facets. A result must match every filter.
   * Within one filter, a result matches if it has any of the values.</p>
   */
  inline const Aws::Vector<SearchFilter>& GetFilters() const { return m_filters; }
  inline bool FiltersHasBeenSet() const { return m_filtersHasBeenSet; }
  template <typename FiltersT = Aws::Vector<SearchFilter>>
  void SetFilters(FiltersT&& value) {
    m_filtersHasBeenSet = true;
    m_filters = std::forward<FiltersT>(value);
  }
  template <typename FiltersT = Aws::Vector<SearchFilter>>
  SearchFacetsRequest& WithFilters(FiltersT&& value) {
    SetFilters(std::forward<FiltersT>(value));
    return *this;
  }
  template <typename FiltersT = SearchFilter>
  SearchFacetsRequest& AddFilters(FiltersT&& value) {
    m_filtersHasBeenSet = true;
    m_filters.emplace_back(std::forward<FiltersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The facet types to retrieve. If you omit this field or leave it empty, the
   * service returns all available facets. The values for each facet type are as
   * follows:</p> <dl> <dt>AVERAGE_CUSTOMER_RATING</dt> <dd> <p>Average customer
   * ratings. To filter by rating, use <code>MIN_AVERAGE_CUSTOMER_RATING</code> and
   * <code>MAX_AVERAGE_CUSTOMER_RATING</code>.</p> </dd> <dt>CATEGORY</dt> <dd>
   * <p>Category identifiers.</p> </dd> <dt>CERTIFICATES</dt> <dd> <p>Certification
   * identifiers, such as <code>ISO_27001</code> or <code>SOC2_TYPE_2</code>.</p>
   * </dd> <dt>DEPLOYED_ON_AWS</dt> <dd> <p>The single value
   * <code>DEPLOYED_ON_AWS</code>, for listings whose products are deployed on AWS
   * infrastructure.</p> </dd> <dt>FULFILLMENT_OPTION_TYPE</dt> <dd> <p>Fulfillment
   * option types, such as <code>SAAS</code>, <code>AMAZON_MACHINE_IMAGE</code>, or
   * <code>CONTAINER</code>.</p> </dd> <dt>NUMBER_OF_PRODUCTS</dt> <dd> <p>
   * <code>SINGLE_PRODUCT</code> for single-product listings and
   * <code>MULTI_PRODUCT</code> for multi-product solutions.</p> </dd>
   * <dt>PAYMENT_PROTOCOL</dt> <dd> <p> <code>PaymentProtocolType</code> values, such
   * as <code>X402</code>.</p> </dd> <dt>PRICING_MODEL</dt> <dd> <p>Pricing models,
   * such as <code>BYOL</code> or <code>USAGE</code>.</p> </dd> <dt>PRICING_UNIT</dt>
   * <dd> <p>Pricing units, such as <code>USERS</code>, <code>HOSTS</code>, or
   * <code>REQUESTS</code>.</p> </dd> <dt>PUBLISHER</dt> <dd> <p>Publisher
   * identifiers.</p> </dd> <dt>SELLER_ENGAGEMENT</dt> <dd> <p>
   * <code>SellerEngagementType</code> values, such as <code>BUY_NOW</code> or
   * <code>REQUEST_FOR_DEMO</code>.</p> </dd> <dt>SPECIALIZATION</dt> <dd>
   * <p>Specialization identifiers.</p> </dd> <dt>SPECIALIZATION_CATEGORY</dt> <dd>
   * <p>Specialization category identifiers.</p> </dd> <dt>TRUST_CENTER</dt> <dd>
   * <p>The single value <code>HAS_TRUST_CENTER</code>, for listings that have a
   * trust center.</p> </dd> </dl>
   */
  inline const Aws::Vector<SearchFacetType>& GetFacetTypes() const { return m_facetTypes; }
  inline bool FacetTypesHasBeenSet() const { return m_facetTypesHasBeenSet; }
  template <typename FacetTypesT = Aws::Vector<SearchFacetType>>
  void SetFacetTypes(FacetTypesT&& value) {
    m_facetTypesHasBeenSet = true;
    m_facetTypes = std::forward<FacetTypesT>(value);
  }
  template <typename FacetTypesT = Aws::Vector<SearchFacetType>>
  SearchFacetsRequest& WithFacetTypes(FacetTypesT&& value) {
    SetFacetTypes(std::forward<FacetTypesT>(value));
    return *this;
  }
  inline SearchFacetsRequest& AddFacetTypes(SearchFacetType value) {
    m_facetTypesHasBeenSet = true;
    m_facetTypes.push_back(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>If the service returns <code>nextToken</code>, more results are available.
   * The value of <code>nextToken</code> is a unique pagination token for each page.
   * Make the call again with the returned token to retrieve the next page. Keep all
   * other arguments unchanged. Each pagination token expires after 24 hours. An
   * expired pagination token returns a <code>ValidationException</code>.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  inline bool NextTokenHasBeenSet() const { return m_nextTokenHasBeenSet; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  SearchFacetsRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_locale;

  Aws::String m_searchText;

  Aws::Vector<SearchFilter> m_filters;

  Aws::Vector<SearchFacetType> m_facetTypes;

  Aws::String m_nextToken;
  bool m_localeHasBeenSet = false;
  bool m_searchTextHasBeenSet = false;
  bool m_filtersHasBeenSet = false;
  bool m_facetTypesHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
};

}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
