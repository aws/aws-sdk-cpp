/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/marketplace-catalog/model/PrincipalOfferFilters.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace MarketplaceCatalog {
namespace Model {

PrincipalOfferFilters::PrincipalOfferFilters(JsonView jsonValue) { *this = jsonValue; }

PrincipalOfferFilters& PrincipalOfferFilters::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("EntityId")) {
    m_entityId = jsonValue.GetObject("EntityId");
    m_entityIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Name")) {
    m_name = jsonValue.GetObject("Name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ReleaseDate")) {
    m_releaseDate = jsonValue.GetObject("ReleaseDate");
    m_releaseDateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AvailabilityEndDate")) {
    m_availabilityEndDate = jsonValue.GetObject("AvailabilityEndDate");
    m_availabilityEndDateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("BuyerAccounts")) {
    m_buyerAccounts = jsonValue.GetObject("BuyerAccounts");
    m_buyerAccountsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("State")) {
    m_state = jsonValue.GetObject("State");
    m_stateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LastModifiedDate")) {
    m_lastModifiedDate = jsonValue.GetObject("LastModifiedDate");
    m_lastModifiedDateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TargetAgreementId")) {
    m_targetAgreementId = jsonValue.GetObject("TargetAgreementId");
    m_targetAgreementIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TargetAgreementIntent")) {
    m_targetAgreementIntent = jsonValue.GetObject("TargetAgreementIntent");
    m_targetAgreementIntentHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AcceptanceStrategy")) {
    m_acceptanceStrategy = jsonValue.GetObject("AcceptanceStrategy");
    m_acceptanceStrategyHasBeenSet = true;
  }
  return *this;
}

JsonValue PrincipalOfferFilters::Jsonize() const {
  JsonValue payload;

  if (m_entityIdHasBeenSet) {
    payload.WithObject("EntityId", m_entityId.Jsonize());
  }

  if (m_nameHasBeenSet) {
    payload.WithObject("Name", m_name.Jsonize());
  }

  if (m_releaseDateHasBeenSet) {
    payload.WithObject("ReleaseDate", m_releaseDate.Jsonize());
  }

  if (m_availabilityEndDateHasBeenSet) {
    payload.WithObject("AvailabilityEndDate", m_availabilityEndDate.Jsonize());
  }

  if (m_buyerAccountsHasBeenSet) {
    payload.WithObject("BuyerAccounts", m_buyerAccounts.Jsonize());
  }

  if (m_stateHasBeenSet) {
    payload.WithObject("State", m_state.Jsonize());
  }

  if (m_lastModifiedDateHasBeenSet) {
    payload.WithObject("LastModifiedDate", m_lastModifiedDate.Jsonize());
  }

  if (m_targetAgreementIdHasBeenSet) {
    payload.WithObject("TargetAgreementId", m_targetAgreementId.Jsonize());
  }

  if (m_targetAgreementIntentHasBeenSet) {
    payload.WithObject("TargetAgreementIntent", m_targetAgreementIntent.Jsonize());
  }

  if (m_acceptanceStrategyHasBeenSet) {
    payload.WithObject("AcceptanceStrategy", m_acceptanceStrategy.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace MarketplaceCatalog
}  // namespace Aws
