/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/marketplace-discovery/MarketplaceDiscovery_EXPORTS.h>
#include <aws/marketplace-discovery/model/OfferAssociatedEntity.h>
#include <aws/marketplace-discovery/model/PricingModel.h>
#include <aws/marketplace-discovery/model/PurchaseOptionBadge.h>
#include <aws/marketplace-discovery/model/SellerComplianceDocument.h>
#include <aws/marketplace-discovery/model/SellerInformation.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace MarketplaceDiscovery {
namespace Model {
class GetOfferSdkResult {
 public:
  AWS_MARKETPLACEDISCOVERY_API GetOfferSdkResult() = default;
  AWS_MARKETPLACEDISCOVERY_API GetOfferSdkResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_MARKETPLACEDISCOVERY_API GetOfferSdkResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The locale of the returned content. This value indicates whether the response
   * contains content in the requested locale or fell back to the default locale. See
   * <code>Locale</code> for details.</p>
   */
  inline const Aws::String& GetLocale() const { return m_locale; }
  template <typename LocaleT = Aws::String>
  void SetLocale(LocaleT&& value) {
    m_localeHasBeenSet = true;
    m_locale = std::forward<LocaleT>(value);
  }
  template <typename LocaleT = Aws::String>
  GetOfferSdkResult& WithLocale(LocaleT&& value) {
    SetLocale(std::forward<LocaleT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The unique identifier of the offer.</p>
   */
  inline const Aws::String& GetOfferId() const { return m_offerId; }
  template <typename OfferIdT = Aws::String>
  void SetOfferId(OfferIdT&& value) {
    m_offerIdHasBeenSet = true;
    m_offerId = std::forward<OfferIdT>(value);
  }
  template <typename OfferIdT = Aws::String>
  GetOfferSdkResult& WithOfferId(OfferIdT&& value) {
    SetOfferId(std::forward<OfferIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the catalog that the offer belongs to.</p>
   */
  inline const Aws::String& GetCatalog() const { return m_catalog; }
  template <typename CatalogT = Aws::String>
  void SetCatalog(CatalogT&& value) {
    m_catalogHasBeenSet = true;
    m_catalog = std::forward<CatalogT>(value);
  }
  template <typename CatalogT = Aws::String>
  GetOfferSdkResult& WithCatalog(CatalogT&& value) {
    SetCatalog(std::forward<CatalogT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The display name of the offer. The seller provides this free-form text.</p>
   */
  inline const Aws::String& GetOfferName() const { return m_offerName; }
  template <typename OfferNameT = Aws::String>
  void SetOfferName(OfferNameT&& value) {
    m_offerNameHasBeenSet = true;
    m_offerName = std::forward<OfferNameT>(value);
  }
  template <typename OfferNameT = Aws::String>
  GetOfferSdkResult& WithOfferName(OfferNameT&& value) {
    SetOfferName(std::forward<OfferNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time until which you can procure the offer. This value is null
   * for offers that never expire.</p>
   */
  inline const Aws::Utils::DateTime& GetExpirationTime() const { return m_expirationTime; }
  template <typename ExpirationTimeT = Aws::Utils::DateTime>
  void SetExpirationTime(ExpirationTimeT&& value) {
    m_expirationTimeHasBeenSet = true;
    m_expirationTime = std::forward<ExpirationTimeT>(value);
  }
  template <typename ExpirationTimeT = Aws::Utils::DateTime>
  GetOfferSdkResult& WithExpirationTime(ExpirationTimeT&& value) {
    SetExpirationTime(std::forward<ExpirationTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the offer became available to you.</p>
   */
  inline const Aws::Utils::DateTime& GetAvailableFromTime() const { return m_availableFromTime; }
  template <typename AvailableFromTimeT = Aws::Utils::DateTime>
  void SetAvailableFromTime(AvailableFromTimeT&& value) {
    m_availableFromTimeHasBeenSet = true;
    m_availableFromTime = std::forward<AvailableFromTimeT>(value);
  }
  template <typename AvailableFromTimeT = Aws::Utils::DateTime>
  GetOfferSdkResult& WithAvailableFromTime(AvailableFromTimeT&& value) {
    SetAvailableFromTime(std::forward<AvailableFromTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The entity responsible for selling the product under this offer.</p>
   */
  inline const SellerInformation& GetSellerOfRecord() const { return m_sellerOfRecord; }
  template <typename SellerOfRecordT = SellerInformation>
  void SetSellerOfRecord(SellerOfRecordT&& value) {
    m_sellerOfRecordHasBeenSet = true;
    m_sellerOfRecord = std::forward<SellerOfRecordT>(value);
  }
  template <typename SellerOfRecordT = SellerInformation>
  GetOfferSdkResult& WithSellerOfRecord(SellerOfRecordT&& value) {
    SetSellerOfRecord(std::forward<SellerOfRecordT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The products and offer sets associated with this offer.</p>
   */
  inline const Aws::Vector<OfferAssociatedEntity>& GetAssociatedEntities() const { return m_associatedEntities; }
  template <typename AssociatedEntitiesT = Aws::Vector<OfferAssociatedEntity>>
  void SetAssociatedEntities(AssociatedEntitiesT&& value) {
    m_associatedEntitiesHasBeenSet = true;
    m_associatedEntities = std::forward<AssociatedEntitiesT>(value);
  }
  template <typename AssociatedEntitiesT = Aws::Vector<OfferAssociatedEntity>>
  GetOfferSdkResult& WithAssociatedEntities(AssociatedEntitiesT&& value) {
    SetAssociatedEntities(std::forward<AssociatedEntitiesT>(value));
    return *this;
  }
  template <typename AssociatedEntitiesT = OfferAssociatedEntity>
  GetOfferSdkResult& AddAssociatedEntities(AssociatedEntitiesT&& value) {
    m_associatedEntitiesHasBeenSet = true;
    m_associatedEntities.emplace_back(std::forward<AssociatedEntitiesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An encoded string that you pass when you accept the terms and create an
   * agreement.</p>
   */
  inline const Aws::String& GetAgreementProposalId() const { return m_agreementProposalId; }
  template <typename AgreementProposalIdT = Aws::String>
  void SetAgreementProposalId(AgreementProposalIdT&& value) {
    m_agreementProposalIdHasBeenSet = true;
    m_agreementProposalId = std::forward<AgreementProposalIdT>(value);
  }
  template <typename AgreementProposalIdT = Aws::String>
  GetOfferSdkResult& WithAgreementProposalId(AgreementProposalIdT&& value) {
    SetAgreementProposalId(std::forward<AgreementProposalIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the existing agreement that this offer would replace.</p>
   */
  inline const Aws::String& GetReplacementAgreementId() const { return m_replacementAgreementId; }
  template <typename ReplacementAgreementIdT = Aws::String>
  void SetReplacementAgreementId(ReplacementAgreementIdT&& value) {
    m_replacementAgreementIdHasBeenSet = true;
    m_replacementAgreementId = std::forward<ReplacementAgreementIdT>(value);
  }
  template <typename ReplacementAgreementIdT = Aws::String>
  GetOfferSdkResult& WithReplacementAgreementId(ReplacementAgreementIdT&& value) {
    SetReplacementAgreementId(std::forward<ReplacementAgreementIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the existing agreement that this offer would amend.</p>
   */
  inline const Aws::String& GetAmendmentAgreementId() const { return m_amendmentAgreementId; }
  template <typename AmendmentAgreementIdT = Aws::String>
  void SetAmendmentAgreementId(AmendmentAgreementIdT&& value) {
    m_amendmentAgreementIdHasBeenSet = true;
    m_amendmentAgreementId = std::forward<AmendmentAgreementIdT>(value);
  }
  template <typename AmendmentAgreementIdT = Aws::String>
  GetOfferSdkResult& WithAmendmentAgreementId(AmendmentAgreementIdT&& value) {
    SetAmendmentAgreementId(std::forward<AmendmentAgreementIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The pricing model that determines how you are charged, such as usage-based,
   * contract, Bring Your Own License (BYOL), or free.</p>
   */
  inline const PricingModel& GetPricingModel() const { return m_pricingModel; }
  template <typename PricingModelT = PricingModel>
  void SetPricingModel(PricingModelT&& value) {
    m_pricingModelHasBeenSet = true;
    m_pricingModel = std::forward<PricingModelT>(value);
  }
  template <typename PricingModelT = PricingModel>
  GetOfferSdkResult& WithPricingModel(PricingModelT&& value) {
    SetPricingModel(std::forward<PricingModelT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Badges indicating special attributes of the offer, such as private pricing,
   * future-dated, or replacement offer.</p>
   */
  inline const Aws::Vector<PurchaseOptionBadge>& GetBadges() const { return m_badges; }
  template <typename BadgesT = Aws::Vector<PurchaseOptionBadge>>
  void SetBadges(BadgesT&& value) {
    m_badgesHasBeenSet = true;
    m_badges = std::forward<BadgesT>(value);
  }
  template <typename BadgesT = Aws::Vector<PurchaseOptionBadge>>
  GetOfferSdkResult& WithBadges(BadgesT&& value) {
    SetBadges(std::forward<BadgesT>(value));
    return *this;
  }
  template <typename BadgesT = PurchaseOptionBadge>
  GetOfferSdkResult& AddBadges(BadgesT&& value) {
    m_badgesHasBeenSet = true;
    m_badges.emplace_back(std::forward<BadgesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Compliance documents provided by the seller.</p>
   */
  inline const Aws::Map<Aws::String, Aws::Vector<SellerComplianceDocument>>& GetSellerComplianceDocuments() const {
    return m_sellerComplianceDocuments;
  }
  template <typename SellerComplianceDocumentsT = Aws::Map<Aws::String, Aws::Vector<SellerComplianceDocument>>>
  void SetSellerComplianceDocuments(SellerComplianceDocumentsT&& value) {
    m_sellerComplianceDocumentsHasBeenSet = true;
    m_sellerComplianceDocuments = std::forward<SellerComplianceDocumentsT>(value);
  }
  template <typename SellerComplianceDocumentsT = Aws::Map<Aws::String, Aws::Vector<SellerComplianceDocument>>>
  GetOfferSdkResult& WithSellerComplianceDocuments(SellerComplianceDocumentsT&& value) {
    SetSellerComplianceDocuments(std::forward<SellerComplianceDocumentsT>(value));
    return *this;
  }
  template <typename SellerComplianceDocumentsKeyT = Aws::String,
            typename SellerComplianceDocumentsValueT = Aws::Vector<SellerComplianceDocument>>
  GetOfferSdkResult& AddSellerComplianceDocuments(SellerComplianceDocumentsKeyT&& key, SellerComplianceDocumentsValueT&& value) {
    m_sellerComplianceDocumentsHasBeenSet = true;
    m_sellerComplianceDocuments.emplace(std::forward<SellerComplianceDocumentsKeyT>(key),
                                        std::forward<SellerComplianceDocumentsValueT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetRequestId() const { return m_requestId; }
  template <typename RequestIdT = Aws::String>
  void SetRequestId(RequestIdT&& value) {
    m_requestIdHasBeenSet = true;
    m_requestId = std::forward<RequestIdT>(value);
  }
  template <typename RequestIdT = Aws::String>
  GetOfferSdkResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_locale;

  Aws::String m_offerId;

  Aws::String m_catalog;

  Aws::String m_offerName;

  Aws::Utils::DateTime m_expirationTime{};

  Aws::Utils::DateTime m_availableFromTime{};

  SellerInformation m_sellerOfRecord;

  Aws::Vector<OfferAssociatedEntity> m_associatedEntities;

  Aws::String m_agreementProposalId;

  Aws::String m_replacementAgreementId;

  Aws::String m_amendmentAgreementId;

  PricingModel m_pricingModel;

  Aws::Vector<PurchaseOptionBadge> m_badges;

  Aws::Map<Aws::String, Aws::Vector<SellerComplianceDocument>> m_sellerComplianceDocuments;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_localeHasBeenSet = false;
  bool m_offerIdHasBeenSet = false;
  bool m_catalogHasBeenSet = false;
  bool m_offerNameHasBeenSet = false;
  bool m_expirationTimeHasBeenSet = false;
  bool m_availableFromTimeHasBeenSet = false;
  bool m_sellerOfRecordHasBeenSet = false;
  bool m_associatedEntitiesHasBeenSet = false;
  bool m_agreementProposalIdHasBeenSet = false;
  bool m_replacementAgreementIdHasBeenSet = false;
  bool m_amendmentAgreementIdHasBeenSet = false;
  bool m_pricingModelHasBeenSet = false;
  bool m_badgesHasBeenSet = false;
  bool m_sellerComplianceDocumentsHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
