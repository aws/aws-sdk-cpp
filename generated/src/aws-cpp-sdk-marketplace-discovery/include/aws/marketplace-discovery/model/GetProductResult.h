/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/marketplace-discovery/MarketplaceDiscovery_EXPORTS.h>
#include <aws/marketplace-discovery/model/Category.h>
#include <aws/marketplace-discovery/model/DeployedOnAwsStatus.h>
#include <aws/marketplace-discovery/model/FulfillmentOptionSummary.h>
#include <aws/marketplace-discovery/model/PromotionalMedia.h>
#include <aws/marketplace-discovery/model/PurchaseIndicator.h>
#include <aws/marketplace-discovery/model/Resource.h>
#include <aws/marketplace-discovery/model/SellerEngagement.h>
#include <aws/marketplace-discovery/model/SellerInformation.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace MarketplaceDiscovery {
namespace Model {

/**
 * <p>Information about a product. It has the same fields as the
 * <code>GetProduct</code> output.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-discovery-2026-02-05/GetProductResult">AWS
 * API Reference</a></p>
 */
class GetProductResult {
 public:
  AWS_MARKETPLACEDISCOVERY_API GetProductResult() = default;
  AWS_MARKETPLACEDISCOVERY_API GetProductResult(Aws::Utils::Json::JsonView jsonValue);
  AWS_MARKETPLACEDISCOVERY_API GetProductResult& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_MARKETPLACEDISCOVERY_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The locale of the returned content. This value indicates whether the response
   * contains content in the requested locale or fell back to the default locale. See
   * <code>Locale</code> for details.</p>
   */
  inline const Aws::String& GetLocale() const { return m_locale; }
  inline bool LocaleHasBeenSet() const { return m_localeHasBeenSet; }
  template <typename LocaleT = Aws::String>
  void SetLocale(LocaleT&& value) {
    m_localeHasBeenSet = true;
    m_locale = std::forward<LocaleT>(value);
  }
  template <typename LocaleT = Aws::String>
  GetProductResult& WithLocale(LocaleT&& value) {
    SetLocale(std::forward<LocaleT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The unique identifier of the product.</p>
   */
  inline const Aws::String& GetProductId() const { return m_productId; }
  inline bool ProductIdHasBeenSet() const { return m_productIdHasBeenSet; }
  template <typename ProductIdT = Aws::String>
  void SetProductId(ProductIdT&& value) {
    m_productIdHasBeenSet = true;
    m_productId = std::forward<ProductIdT>(value);
  }
  template <typename ProductIdT = Aws::String>
  GetProductResult& WithProductId(ProductIdT&& value) {
    SetProductId(std::forward<ProductIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the catalog that the product belongs to.</p>
   */
  inline const Aws::String& GetCatalog() const { return m_catalog; }
  inline bool CatalogHasBeenSet() const { return m_catalogHasBeenSet; }
  template <typename CatalogT = Aws::String>
  void SetCatalog(CatalogT&& value) {
    m_catalogHasBeenSet = true;
    m_catalog = std::forward<CatalogT>(value);
  }
  template <typename CatalogT = Aws::String>
  GetProductResult& WithCatalog(CatalogT&& value) {
    SetCatalog(std::forward<CatalogT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The human-readable display name of the product.</p>
   */
  inline const Aws::String& GetProductName() const { return m_productName; }
  inline bool ProductNameHasBeenSet() const { return m_productNameHasBeenSet; }
  template <typename ProductNameT = Aws::String>
  void SetProductName(ProductNameT&& value) {
    m_productNameHasBeenSet = true;
    m_productName = std::forward<ProductNameT>(value);
  }
  template <typename ProductNameT = Aws::String>
  GetProductResult& WithProductName(ProductNameT&& value) {
    SetProductName(std::forward<ProductNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The entity who manufactured the product.</p>
   */
  inline const SellerInformation& GetManufacturer() const { return m_manufacturer; }
  inline bool ManufacturerHasBeenSet() const { return m_manufacturerHasBeenSet; }
  template <typename ManufacturerT = SellerInformation>
  void SetManufacturer(ManufacturerT&& value) {
    m_manufacturerHasBeenSet = true;
    m_manufacturer = std::forward<ManufacturerT>(value);
  }
  template <typename ManufacturerT = SellerInformation>
  GetProductResult& WithManufacturer(ManufacturerT&& value) {
    SetManufacturer(std::forward<ManufacturerT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether the product is deployed on AWS infrastructure.</p>
   */
  inline DeployedOnAwsStatus GetDeployedOnAws() const { return m_deployedOnAws; }
  inline bool DeployedOnAwsHasBeenSet() const { return m_deployedOnAwsHasBeenSet; }
  inline void SetDeployedOnAws(DeployedOnAwsStatus value) {
    m_deployedOnAwsHasBeenSet = true;
    m_deployedOnAws = value;
  }
  inline GetProductResult& WithDeployedOnAws(DeployedOnAwsStatus value) {
    SetDeployedOnAws(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A 1–3 sentence summary describing the key aspects of the product.</p>
   */
  inline const Aws::String& GetShortDescription() const { return m_shortDescription; }
  inline bool ShortDescriptionHasBeenSet() const { return m_shortDescriptionHasBeenSet; }
  template <typename ShortDescriptionT = Aws::String>
  void SetShortDescription(ShortDescriptionT&& value) {
    m_shortDescriptionHasBeenSet = true;
    m_shortDescription = std::forward<ShortDescriptionT>(value);
  }
  template <typename ShortDescriptionT = Aws::String>
  GetProductResult& WithShortDescription(ShortDescriptionT&& value) {
    SetShortDescription(std::forward<ShortDescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A detailed description of what the product does, in paragraph format.</p>
   */
  inline const Aws::String& GetLongDescription() const { return m_longDescription; }
  inline bool LongDescriptionHasBeenSet() const { return m_longDescriptionHasBeenSet; }
  template <typename LongDescriptionT = Aws::String>
  void SetLongDescription(LongDescriptionT&& value) {
    m_longDescriptionHasBeenSet = true;
    m_longDescription = std::forward<LongDescriptionT>(value);
  }
  template <typename LongDescriptionT = Aws::String>
  GetProductResult& WithLongDescription(LongDescriptionT&& value) {
    SetLongDescription(std::forward<LongDescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The URL of the logo thumbnail image for the product.</p>
   */
  inline const Aws::String& GetLogoThumbnailUrl() const { return m_logoThumbnailUrl; }
  inline bool LogoThumbnailUrlHasBeenSet() const { return m_logoThumbnailUrlHasBeenSet; }
  template <typename LogoThumbnailUrlT = Aws::String>
  void SetLogoThumbnailUrl(LogoThumbnailUrlT&& value) {
    m_logoThumbnailUrlHasBeenSet = true;
    m_logoThumbnailUrl = std::forward<LogoThumbnailUrlT>(value);
  }
  template <typename LogoThumbnailUrlT = Aws::String>
  GetProductResult& WithLogoThumbnailUrl(LogoThumbnailUrlT&& value) {
    SetLogoThumbnailUrl(std::forward<LogoThumbnailUrlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A summary of fulfillment options available for deploying or accessing the
   * product, such as Amazon Machine Image (AMI), Software as a Service (SaaS), or
   * Container.</p>
   */
  inline const Aws::Vector<FulfillmentOptionSummary>& GetFulfillmentOptionSummaries() const { return m_fulfillmentOptionSummaries; }
  inline bool FulfillmentOptionSummariesHasBeenSet() const { return m_fulfillmentOptionSummariesHasBeenSet; }
  template <typename FulfillmentOptionSummariesT = Aws::Vector<FulfillmentOptionSummary>>
  void SetFulfillmentOptionSummaries(FulfillmentOptionSummariesT&& value) {
    m_fulfillmentOptionSummariesHasBeenSet = true;
    m_fulfillmentOptionSummaries = std::forward<FulfillmentOptionSummariesT>(value);
  }
  template <typename FulfillmentOptionSummariesT = Aws::Vector<FulfillmentOptionSummary>>
  GetProductResult& WithFulfillmentOptionSummaries(FulfillmentOptionSummariesT&& value) {
    SetFulfillmentOptionSummaries(std::forward<FulfillmentOptionSummariesT>(value));
    return *this;
  }
  template <typename FulfillmentOptionSummariesT = FulfillmentOptionSummary>
  GetProductResult& AddFulfillmentOptionSummaries(FulfillmentOptionSummariesT&& value) {
    m_fulfillmentOptionSummariesHasBeenSet = true;
    m_fulfillmentOptionSummaries.emplace_back(std::forward<FulfillmentOptionSummariesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The categories that classify this product into logical groups.</p>
   */
  inline const Aws::Vector<Category>& GetCategories() const { return m_categories; }
  inline bool CategoriesHasBeenSet() const { return m_categoriesHasBeenSet; }
  template <typename CategoriesT = Aws::Vector<Category>>
  void SetCategories(CategoriesT&& value) {
    m_categoriesHasBeenSet = true;
    m_categories = std::forward<CategoriesT>(value);
  }
  template <typename CategoriesT = Aws::Vector<Category>>
  GetProductResult& WithCategories(CategoriesT&& value) {
    SetCategories(std::forward<CategoriesT>(value));
    return *this;
  }
  template <typename CategoriesT = Category>
  GetProductResult& AddCategories(CategoriesT&& value) {
    m_categoriesHasBeenSet = true;
    m_categories.emplace_back(std::forward<CategoriesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A list of key features that the product offers to customers.</p>
   */
  inline const Aws::Vector<Aws::String>& GetHighlights() const { return m_highlights; }
  inline bool HighlightsHasBeenSet() const { return m_highlightsHasBeenSet; }
  template <typename HighlightsT = Aws::Vector<Aws::String>>
  void SetHighlights(HighlightsT&& value) {
    m_highlightsHasBeenSet = true;
    m_highlights = std::forward<HighlightsT>(value);
  }
  template <typename HighlightsT = Aws::Vector<Aws::String>>
  GetProductResult& WithHighlights(HighlightsT&& value) {
    SetHighlights(std::forward<HighlightsT>(value));
    return *this;
  }
  template <typename HighlightsT = Aws::String>
  GetProductResult& AddHighlights(HighlightsT&& value) {
    m_highlightsHasBeenSet = true;
    m_highlights.emplace_back(std::forward<HighlightsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Embedded promotional media provided by the creator of the product, such as
   * images and videos.</p>
   */
  inline const Aws::Vector<PromotionalMedia>& GetPromotionalMedia() const { return m_promotionalMedia; }
  inline bool PromotionalMediaHasBeenSet() const { return m_promotionalMediaHasBeenSet; }
  template <typename PromotionalMediaT = Aws::Vector<PromotionalMedia>>
  void SetPromotionalMedia(PromotionalMediaT&& value) {
    m_promotionalMediaHasBeenSet = true;
    m_promotionalMedia = std::forward<PromotionalMediaT>(value);
  }
  template <typename PromotionalMediaT = Aws::Vector<PromotionalMedia>>
  GetProductResult& WithPromotionalMedia(PromotionalMediaT&& value) {
    SetPromotionalMedia(std::forward<PromotionalMediaT>(value));
    return *this;
  }
  template <typename PromotionalMediaT = PromotionalMedia>
  GetProductResult& AddPromotionalMedia(PromotionalMediaT&& value) {
    m_promotionalMediaHasBeenSet = true;
    m_promotionalMedia.emplace_back(std::forward<PromotionalMediaT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Resources that provide further information about using the product or
   * requesting support, such as documentation links, support contacts, and usage
   * instructions.</p>
   */
  inline const Aws::Vector<Resource>& GetResources() const { return m_resources; }
  inline bool ResourcesHasBeenSet() const { return m_resourcesHasBeenSet; }
  template <typename ResourcesT = Aws::Vector<Resource>>
  void SetResources(ResourcesT&& value) {
    m_resourcesHasBeenSet = true;
    m_resources = std::forward<ResourcesT>(value);
  }
  template <typename ResourcesT = Aws::Vector<Resource>>
  GetProductResult& WithResources(ResourcesT&& value) {
    SetResources(std::forward<ResourcesT>(value));
    return *this;
  }
  template <typename ResourcesT = Resource>
  GetProductResult& AddResources(ResourcesT&& value) {
    m_resourcesHasBeenSet = true;
    m_resources.emplace_back(std::forward<ResourcesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The engagement options available to you, such as buying now, requesting a
   * private offer, or requesting a demo.</p>
   */
  inline const Aws::Vector<SellerEngagement>& GetSellerEngagements() const { return m_sellerEngagements; }
  inline bool SellerEngagementsHasBeenSet() const { return m_sellerEngagementsHasBeenSet; }
  template <typename SellerEngagementsT = Aws::Vector<SellerEngagement>>
  void SetSellerEngagements(SellerEngagementsT&& value) {
    m_sellerEngagementsHasBeenSet = true;
    m_sellerEngagements = std::forward<SellerEngagementsT>(value);
  }
  template <typename SellerEngagementsT = Aws::Vector<SellerEngagement>>
  GetProductResult& WithSellerEngagements(SellerEngagementsT&& value) {
    SetSellerEngagements(std::forward<SellerEngagementsT>(value));
    return *this;
  }
  template <typename SellerEngagementsT = SellerEngagement>
  GetProductResult& AddSellerEngagements(SellerEngagementsT&& value) {
    m_sellerEngagementsHasBeenSet = true;
    m_sellerEngagements.emplace_back(std::forward<SellerEngagementsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The default listing identifier associated with the product.</p>
   */
  inline const Aws::String& GetListingId() const { return m_listingId; }
  inline bool ListingIdHasBeenSet() const { return m_listingIdHasBeenSet; }
  template <typename ListingIdT = Aws::String>
  void SetListingId(ListingIdT&& value) {
    m_listingIdHasBeenSet = true;
    m_listingId = std::forward<ListingIdT>(value);
  }
  template <typename ListingIdT = Aws::String>
  GetProductResult& WithListingId(ListingIdT&& value) {
    SetListingId(std::forward<ListingIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Indicators describing purchase characteristics of this product, such as
   * whether you can subscribe to it or use it without a subscription. The list is
   * empty when no special purchase conditions apply.</p>
   */
  inline const Aws::Vector<PurchaseIndicator>& GetPurchaseIndicators() const { return m_purchaseIndicators; }
  inline bool PurchaseIndicatorsHasBeenSet() const { return m_purchaseIndicatorsHasBeenSet; }
  template <typename PurchaseIndicatorsT = Aws::Vector<PurchaseIndicator>>
  void SetPurchaseIndicators(PurchaseIndicatorsT&& value) {
    m_purchaseIndicatorsHasBeenSet = true;
    m_purchaseIndicators = std::forward<PurchaseIndicatorsT>(value);
  }
  template <typename PurchaseIndicatorsT = Aws::Vector<PurchaseIndicator>>
  GetProductResult& WithPurchaseIndicators(PurchaseIndicatorsT&& value) {
    SetPurchaseIndicators(std::forward<PurchaseIndicatorsT>(value));
    return *this;
  }
  template <typename PurchaseIndicatorsT = PurchaseIndicator>
  GetProductResult& AddPurchaseIndicators(PurchaseIndicatorsT&& value) {
    m_purchaseIndicatorsHasBeenSet = true;
    m_purchaseIndicators.emplace_back(std::forward<PurchaseIndicatorsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_locale;

  Aws::String m_productId;

  Aws::String m_catalog;

  Aws::String m_productName;

  SellerInformation m_manufacturer;

  DeployedOnAwsStatus m_deployedOnAws{DeployedOnAwsStatus::NOT_SET};

  Aws::String m_shortDescription;

  Aws::String m_longDescription;

  Aws::String m_logoThumbnailUrl;

  Aws::Vector<FulfillmentOptionSummary> m_fulfillmentOptionSummaries;

  Aws::Vector<Category> m_categories;

  Aws::Vector<Aws::String> m_highlights;

  Aws::Vector<PromotionalMedia> m_promotionalMedia;

  Aws::Vector<Resource> m_resources;

  Aws::Vector<SellerEngagement> m_sellerEngagements;

  Aws::String m_listingId;

  Aws::Vector<PurchaseIndicator> m_purchaseIndicators;
  bool m_localeHasBeenSet = false;
  bool m_productIdHasBeenSet = false;
  bool m_catalogHasBeenSet = false;
  bool m_productNameHasBeenSet = false;
  bool m_manufacturerHasBeenSet = false;
  bool m_deployedOnAwsHasBeenSet = false;
  bool m_shortDescriptionHasBeenSet = false;
  bool m_longDescriptionHasBeenSet = false;
  bool m_logoThumbnailUrlHasBeenSet = false;
  bool m_fulfillmentOptionSummariesHasBeenSet = false;
  bool m_categoriesHasBeenSet = false;
  bool m_highlightsHasBeenSet = false;
  bool m_promotionalMediaHasBeenSet = false;
  bool m_resourcesHasBeenSet = false;
  bool m_sellerEngagementsHasBeenSet = false;
  bool m_listingIdHasBeenSet = false;
  bool m_purchaseIndicatorsHasBeenSet = false;
};

}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
