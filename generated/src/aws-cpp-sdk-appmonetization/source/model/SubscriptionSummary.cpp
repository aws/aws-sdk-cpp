/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/SubscriptionSummary.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

SubscriptionSummary::SubscriptionSummary(JsonView jsonValue) { *this = jsonValue; }

SubscriptionSummary& SubscriptionSummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("appId")) {
    m_appId = jsonValue.GetString("appId");
    m_appIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("userId")) {
    m_userId = jsonValue.GetString("userId");
    m_userIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("planId")) {
    m_planId = jsonValue.GetString("planId");
    m_planIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("effectiveAt")) {
    m_effectiveAt = jsonValue.GetDouble("effectiveAt");
    m_effectiveAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("billingAnchorDate")) {
    m_billingAnchorDate = jsonValue.GetDouble("billingAnchorDate");
    m_billingAnchorDateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("billingCycle")) {
    m_billingCycle = BillingCycleMapper::GetBillingCycleForName(jsonValue.GetString("billingCycle"));
    m_billingCycleHasBeenSet = true;
  }
  return *this;
}

JsonValue SubscriptionSummary::Jsonize() const {
  JsonValue payload;

  if (m_appIdHasBeenSet) {
    payload.WithString("appId", m_appId);
  }

  if (m_userIdHasBeenSet) {
    payload.WithString("userId", m_userId);
  }

  if (m_planIdHasBeenSet) {
    payload.WithString("planId", m_planId);
  }

  if (m_effectiveAtHasBeenSet) {
    payload.WithDouble("effectiveAt", m_effectiveAt.SecondsWithMSPrecision());
  }

  if (m_billingAnchorDateHasBeenSet) {
    payload.WithDouble("billingAnchorDate", m_billingAnchorDate.SecondsWithMSPrecision());
  }

  if (m_billingCycleHasBeenSet) {
    payload.WithString("billingCycle", BillingCycleMapper::GetNameForBillingCycle(m_billingCycle));
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
