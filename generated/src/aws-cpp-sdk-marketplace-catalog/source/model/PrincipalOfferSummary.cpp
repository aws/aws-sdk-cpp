/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/marketplace-catalog/model/PrincipalOfferSummary.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace MarketplaceCatalog {
namespace Model {

PrincipalOfferSummary::PrincipalOfferSummary(JsonView jsonValue) { *this = jsonValue; }

PrincipalOfferSummary& PrincipalOfferSummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Name")) {
    m_name = jsonValue.GetString("Name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ReleaseDate")) {
    m_releaseDate = jsonValue.GetString("ReleaseDate");
    m_releaseDateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AvailabilityEndDate")) {
    m_availabilityEndDate = jsonValue.GetString("AvailabilityEndDate");
    m_availabilityEndDateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("BuyerAccounts")) {
    Aws::Utils::Array<JsonView> buyerAccountsJsonList = jsonValue.GetArray("BuyerAccounts");
    for (unsigned buyerAccountsIndex = 0; buyerAccountsIndex < buyerAccountsJsonList.GetLength(); ++buyerAccountsIndex) {
      m_buyerAccounts.push_back(buyerAccountsJsonList[buyerAccountsIndex].AsString());
    }
    m_buyerAccountsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("State")) {
    m_state = PrincipalOfferStateStringMapper::GetPrincipalOfferStateStringForName(jsonValue.GetString("State"));
    m_stateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TargetAgreementId")) {
    m_targetAgreementId = jsonValue.GetString("TargetAgreementId");
    m_targetAgreementIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TargetAgreementIntent")) {
    m_targetAgreementIntent = PrincipalOfferTargetAgreementIntentStringMapper::GetPrincipalOfferTargetAgreementIntentStringForName(
        jsonValue.GetString("TargetAgreementIntent"));
    m_targetAgreementIntentHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AcceptanceStrategy")) {
    m_acceptanceStrategy = PrincipalOfferAcceptanceStrategyStringMapper::GetPrincipalOfferAcceptanceStrategyStringForName(
        jsonValue.GetString("AcceptanceStrategy"));
    m_acceptanceStrategyHasBeenSet = true;
  }
  return *this;
}

JsonValue PrincipalOfferSummary::Jsonize() const {
  JsonValue payload;

  if (m_nameHasBeenSet) {
    payload.WithString("Name", m_name);
  }

  if (m_releaseDateHasBeenSet) {
    payload.WithString("ReleaseDate", m_releaseDate);
  }

  if (m_availabilityEndDateHasBeenSet) {
    payload.WithString("AvailabilityEndDate", m_availabilityEndDate);
  }

  if (m_buyerAccountsHasBeenSet) {
    Aws::Utils::Array<JsonValue> buyerAccountsJsonList(m_buyerAccounts.size());
    for (unsigned buyerAccountsIndex = 0; buyerAccountsIndex < buyerAccountsJsonList.GetLength(); ++buyerAccountsIndex) {
      buyerAccountsJsonList[buyerAccountsIndex].AsString(m_buyerAccounts[buyerAccountsIndex]);
    }
    payload.WithArray("BuyerAccounts", std::move(buyerAccountsJsonList));
  }

  if (m_stateHasBeenSet) {
    payload.WithString("State", PrincipalOfferStateStringMapper::GetNameForPrincipalOfferStateString(m_state));
  }

  if (m_targetAgreementIdHasBeenSet) {
    payload.WithString("TargetAgreementId", m_targetAgreementId);
  }

  if (m_targetAgreementIntentHasBeenSet) {
    payload.WithString(
        "TargetAgreementIntent",
        PrincipalOfferTargetAgreementIntentStringMapper::GetNameForPrincipalOfferTargetAgreementIntentString(m_targetAgreementIntent));
  }

  if (m_acceptanceStrategyHasBeenSet) {
    payload.WithString("AcceptanceStrategy", PrincipalOfferAcceptanceStrategyStringMapper::GetNameForPrincipalOfferAcceptanceStrategyString(
                                                 m_acceptanceStrategy));
  }

  return payload;
}

}  // namespace Model
}  // namespace MarketplaceCatalog
}  // namespace Aws
