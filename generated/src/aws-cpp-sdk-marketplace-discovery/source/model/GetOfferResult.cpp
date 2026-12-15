/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/marketplace-discovery/model/GetOfferResult.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace MarketplaceDiscovery {
namespace Model {

GetOfferResult::GetOfferResult(JsonView jsonValue) { *this = jsonValue; }

GetOfferResult& GetOfferResult::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("locale")) {
    m_locale = jsonValue.GetString("locale");
    m_localeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("offerId")) {
    m_offerId = jsonValue.GetString("offerId");
    m_offerIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("catalog")) {
    m_catalog = jsonValue.GetString("catalog");
    m_catalogHasBeenSet = true;
  }
  if (jsonValue.ValueExists("offerName")) {
    m_offerName = jsonValue.GetString("offerName");
    m_offerNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("expirationTime")) {
    m_expirationTime = jsonValue.GetDouble("expirationTime");
    m_expirationTimeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("availableFromTime")) {
    m_availableFromTime = jsonValue.GetDouble("availableFromTime");
    m_availableFromTimeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("sellerOfRecord")) {
    m_sellerOfRecord = jsonValue.GetObject("sellerOfRecord");
    m_sellerOfRecordHasBeenSet = true;
  }
  if (jsonValue.ValueExists("associatedEntities")) {
    Aws::Utils::Array<JsonView> associatedEntitiesJsonList = jsonValue.GetArray("associatedEntities");
    for (unsigned associatedEntitiesIndex = 0; associatedEntitiesIndex < associatedEntitiesJsonList.GetLength();
         ++associatedEntitiesIndex) {
      m_associatedEntities.push_back(associatedEntitiesJsonList[associatedEntitiesIndex].AsObject());
    }
    m_associatedEntitiesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("agreementProposalId")) {
    m_agreementProposalId = jsonValue.GetString("agreementProposalId");
    m_agreementProposalIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("replacementAgreementId")) {
    m_replacementAgreementId = jsonValue.GetString("replacementAgreementId");
    m_replacementAgreementIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("amendmentAgreementId")) {
    m_amendmentAgreementId = jsonValue.GetString("amendmentAgreementId");
    m_amendmentAgreementIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("pricingModel")) {
    m_pricingModel = jsonValue.GetObject("pricingModel");
    m_pricingModelHasBeenSet = true;
  }
  if (jsonValue.ValueExists("badges")) {
    Aws::Utils::Array<JsonView> badgesJsonList = jsonValue.GetArray("badges");
    for (unsigned badgesIndex = 0; badgesIndex < badgesJsonList.GetLength(); ++badgesIndex) {
      m_badges.push_back(badgesJsonList[badgesIndex].AsObject());
    }
    m_badgesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("sellerComplianceDocuments")) {
    Aws::Map<Aws::String, JsonView> sellerComplianceDocumentsJsonMap = jsonValue.GetObject("sellerComplianceDocuments").GetAllObjects();
    for (auto& sellerComplianceDocumentsItem : sellerComplianceDocumentsJsonMap) {
      Aws::Utils::Array<JsonView> sellerComplianceDocumentList2JsonList = sellerComplianceDocumentsItem.second.AsArray();
      Aws::Vector<SellerComplianceDocument> sellerComplianceDocumentList2List;
      sellerComplianceDocumentList2List.reserve((size_t)sellerComplianceDocumentList2JsonList.GetLength());
      for (unsigned sellerComplianceDocumentList2Index = 0;
           sellerComplianceDocumentList2Index < sellerComplianceDocumentList2JsonList.GetLength(); ++sellerComplianceDocumentList2Index) {
        sellerComplianceDocumentList2List.push_back(sellerComplianceDocumentList2JsonList[sellerComplianceDocumentList2Index].AsObject());
      }
      m_sellerComplianceDocuments[sellerComplianceDocumentsItem.first] = std::move(sellerComplianceDocumentList2List);
    }
    m_sellerComplianceDocumentsHasBeenSet = true;
  }
  return *this;
}

JsonValue GetOfferResult::Jsonize() const {
  JsonValue payload;

  if (m_localeHasBeenSet) {
    payload.WithString("locale", m_locale);
  }

  if (m_offerIdHasBeenSet) {
    payload.WithString("offerId", m_offerId);
  }

  if (m_catalogHasBeenSet) {
    payload.WithString("catalog", m_catalog);
  }

  if (m_offerNameHasBeenSet) {
    payload.WithString("offerName", m_offerName);
  }

  if (m_expirationTimeHasBeenSet) {
    payload.WithDouble("expirationTime", m_expirationTime.SecondsWithMSPrecision());
  }

  if (m_availableFromTimeHasBeenSet) {
    payload.WithDouble("availableFromTime", m_availableFromTime.SecondsWithMSPrecision());
  }

  if (m_sellerOfRecordHasBeenSet) {
    payload.WithObject("sellerOfRecord", m_sellerOfRecord.Jsonize());
  }

  if (m_associatedEntitiesHasBeenSet) {
    Aws::Utils::Array<JsonValue> associatedEntitiesJsonList(m_associatedEntities.size());
    for (unsigned associatedEntitiesIndex = 0; associatedEntitiesIndex < associatedEntitiesJsonList.GetLength();
         ++associatedEntitiesIndex) {
      associatedEntitiesJsonList[associatedEntitiesIndex].AsObject(m_associatedEntities[associatedEntitiesIndex].Jsonize());
    }
    payload.WithArray("associatedEntities", std::move(associatedEntitiesJsonList));
  }

  if (m_agreementProposalIdHasBeenSet) {
    payload.WithString("agreementProposalId", m_agreementProposalId);
  }

  if (m_replacementAgreementIdHasBeenSet) {
    payload.WithString("replacementAgreementId", m_replacementAgreementId);
  }

  if (m_amendmentAgreementIdHasBeenSet) {
    payload.WithString("amendmentAgreementId", m_amendmentAgreementId);
  }

  if (m_pricingModelHasBeenSet) {
    payload.WithObject("pricingModel", m_pricingModel.Jsonize());
  }

  if (m_badgesHasBeenSet) {
    Aws::Utils::Array<JsonValue> badgesJsonList(m_badges.size());
    for (unsigned badgesIndex = 0; badgesIndex < badgesJsonList.GetLength(); ++badgesIndex) {
      badgesJsonList[badgesIndex].AsObject(m_badges[badgesIndex].Jsonize());
    }
    payload.WithArray("badges", std::move(badgesJsonList));
  }

  if (m_sellerComplianceDocumentsHasBeenSet) {
    JsonValue sellerComplianceDocumentsJsonMap;
    for (auto& sellerComplianceDocumentsItem : m_sellerComplianceDocuments) {
      Aws::Utils::Array<JsonValue> sellerComplianceDocumentListJsonList(sellerComplianceDocumentsItem.second.size());
      for (unsigned sellerComplianceDocumentListIndex = 0;
           sellerComplianceDocumentListIndex < sellerComplianceDocumentListJsonList.GetLength(); ++sellerComplianceDocumentListIndex) {
        sellerComplianceDocumentListJsonList[sellerComplianceDocumentListIndex].AsObject(
            sellerComplianceDocumentsItem.second[sellerComplianceDocumentListIndex].Jsonize());
      }
      sellerComplianceDocumentsJsonMap.WithArray(sellerComplianceDocumentsItem.first, std::move(sellerComplianceDocumentListJsonList));
    }
    payload.WithObject("sellerComplianceDocuments", std::move(sellerComplianceDocumentsJsonMap));
  }

  return payload;
}

}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
