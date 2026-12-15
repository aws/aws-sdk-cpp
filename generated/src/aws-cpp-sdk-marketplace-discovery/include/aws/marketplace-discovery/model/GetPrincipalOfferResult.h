/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/marketplace-discovery/MarketplaceDiscovery_EXPORTS.h>
#include <aws/marketplace-discovery/model/PurchaseOptionBadge.h>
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
class GetPrincipalOfferResult {
 public:
  AWS_MARKETPLACEDISCOVERY_API GetPrincipalOfferResult() = default;
  AWS_MARKETPLACEDISCOVERY_API GetPrincipalOfferResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_MARKETPLACEDISCOVERY_API GetPrincipalOfferResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{

  inline const Aws::String& GetLocale() const { return m_locale; }
  template <typename LocaleT = Aws::String>
  void SetLocale(LocaleT&& value) {
    m_localeHasBeenSet = true;
    m_locale = std::forward<LocaleT>(value);
  }
  template <typename LocaleT = Aws::String>
  GetPrincipalOfferResult& WithLocale(LocaleT&& value) {
    SetLocale(std::forward<LocaleT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The unique identifier of the principal offer.</p>
   */
  inline const Aws::String& GetPrincipalOfferId() const { return m_principalOfferId; }
  template <typename PrincipalOfferIdT = Aws::String>
  void SetPrincipalOfferId(PrincipalOfferIdT&& value) {
    m_principalOfferIdHasBeenSet = true;
    m_principalOfferId = std::forward<PrincipalOfferIdT>(value);
  }
  template <typename PrincipalOfferIdT = Aws::String>
  GetPrincipalOfferResult& WithPrincipalOfferId(PrincipalOfferIdT&& value) {
    SetPrincipalOfferId(std::forward<PrincipalOfferIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the catalog that the principal offer belongs to.</p>
   */
  inline const Aws::String& GetCatalog() const { return m_catalog; }
  template <typename CatalogT = Aws::String>
  void SetCatalog(CatalogT&& value) {
    m_catalogHasBeenSet = true;
    m_catalog = std::forward<CatalogT>(value);
  }
  template <typename CatalogT = Aws::String>
  GetPrincipalOfferResult& WithCatalog(CatalogT&& value) {
    SetCatalog(std::forward<CatalogT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The display name of the principal offer. The seller provides this free-form
   * text.</p>
   */
  inline const Aws::String& GetPrincipalOfferName() const { return m_principalOfferName; }
  template <typename PrincipalOfferNameT = Aws::String>
  void SetPrincipalOfferName(PrincipalOfferNameT&& value) {
    m_principalOfferNameHasBeenSet = true;
    m_principalOfferName = std::forward<PrincipalOfferNameT>(value);
  }
  template <typename PrincipalOfferNameT = Aws::String>
  GetPrincipalOfferResult& WithPrincipalOfferName(PrincipalOfferNameT&& value) {
    SetPrincipalOfferName(std::forward<PrincipalOfferNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the principal offer became available to you.</p>
   */
  inline const Aws::Utils::DateTime& GetAvailableFromTime() const { return m_availableFromTime; }
  template <typename AvailableFromTimeT = Aws::Utils::DateTime>
  void SetAvailableFromTime(AvailableFromTimeT&& value) {
    m_availableFromTimeHasBeenSet = true;
    m_availableFromTime = std::forward<AvailableFromTimeT>(value);
  }
  template <typename AvailableFromTimeT = Aws::Utils::DateTime>
  GetPrincipalOfferResult& WithAvailableFromTime(AvailableFromTimeT&& value) {
    SetAvailableFromTime(std::forward<AvailableFromTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time until which you can accept the principal offer. This value
   * is null for principal offers that never expire.</p>
   */
  inline const Aws::Utils::DateTime& GetExpirationTime() const { return m_expirationTime; }
  template <typename ExpirationTimeT = Aws::Utils::DateTime>
  void SetExpirationTime(ExpirationTimeT&& value) {
    m_expirationTimeHasBeenSet = true;
    m_expirationTime = std::forward<ExpirationTimeT>(value);
  }
  template <typename ExpirationTimeT = Aws::Utils::DateTime>
  GetPrincipalOfferResult& WithExpirationTime(ExpirationTimeT&& value) {
    SetExpirationTime(std::forward<ExpirationTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The entity responsible for selling this principal offer.</p>
   */
  inline const SellerInformation& GetSellerOfRecord() const { return m_sellerOfRecord; }
  template <typename SellerOfRecordT = SellerInformation>
  void SetSellerOfRecord(SellerOfRecordT&& value) {
    m_sellerOfRecordHasBeenSet = true;
    m_sellerOfRecord = std::forward<SellerOfRecordT>(value);
  }
  template <typename SellerOfRecordT = SellerInformation>
  GetPrincipalOfferResult& WithSellerOfRecord(SellerOfRecordT&& value) {
    SetSellerOfRecord(std::forward<SellerOfRecordT>(value));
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
  GetPrincipalOfferResult& WithAgreementProposalId(AgreementProposalIdT&& value) {
    SetAgreementProposalId(std::forward<AgreementProposalIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Badges indicating special attributes of the principal offer, such as private
   * pricing.</p>
   */
  inline const Aws::Vector<PurchaseOptionBadge>& GetBadges() const { return m_badges; }
  template <typename BadgesT = Aws::Vector<PurchaseOptionBadge>>
  void SetBadges(BadgesT&& value) {
    m_badgesHasBeenSet = true;
    m_badges = std::forward<BadgesT>(value);
  }
  template <typename BadgesT = Aws::Vector<PurchaseOptionBadge>>
  GetPrincipalOfferResult& WithBadges(BadgesT&& value) {
    SetBadges(std::forward<BadgesT>(value));
    return *this;
  }
  template <typename BadgesT = PurchaseOptionBadge>
  GetPrincipalOfferResult& AddBadges(BadgesT&& value) {
    m_badgesHasBeenSet = true;
    m_badges.emplace_back(std::forward<BadgesT>(value));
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
  GetPrincipalOfferResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_locale;

  Aws::String m_principalOfferId;

  Aws::String m_catalog;

  Aws::String m_principalOfferName;

  Aws::Utils::DateTime m_availableFromTime{};

  Aws::Utils::DateTime m_expirationTime{};

  SellerInformation m_sellerOfRecord;

  Aws::String m_agreementProposalId;

  Aws::Vector<PurchaseOptionBadge> m_badges;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_localeHasBeenSet = false;
  bool m_principalOfferIdHasBeenSet = false;
  bool m_catalogHasBeenSet = false;
  bool m_principalOfferNameHasBeenSet = false;
  bool m_availableFromTimeHasBeenSet = false;
  bool m_expirationTimeHasBeenSet = false;
  bool m_sellerOfRecordHasBeenSet = false;
  bool m_agreementProposalIdHasBeenSet = false;
  bool m_badgesHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
