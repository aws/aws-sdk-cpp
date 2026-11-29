/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/FreeTierOutcome.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

FreeTierOutcome::FreeTierOutcome(JsonView jsonValue) { *this = jsonValue; }

FreeTierOutcome& FreeTierOutcome::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("status")) {
    m_status = FreeTierStatusMapper::GetFreeTierStatusForName(jsonValue.GetString("status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("statusSource")) {
    m_statusSource = FreeTierStatusSourceMapper::GetFreeTierStatusSourceForName(jsonValue.GetString("statusSource"));
    m_statusSourceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("trialDays")) {
    m_trialDays = jsonValue.GetInteger("trialDays");
    m_trialDaysHasBeenSet = true;
  }
  if (jsonValue.ValueExists("freeUsers")) {
    m_freeUsers = jsonValue.GetDouble("freeUsers");
    m_freeUsersHasBeenSet = true;
  }
  if (jsonValue.ValueExists("conversion")) {
    m_conversion = jsonValue.GetDouble("conversion");
    m_conversionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("monthlyCost")) {
    m_monthlyCost = jsonValue.GetObject("monthlyCost");
    m_monthlyCostHasBeenSet = true;
  }
  return *this;
}

JsonValue FreeTierOutcome::Jsonize() const {
  JsonValue payload;

  if (m_statusHasBeenSet) {
    payload.WithString("status", FreeTierStatusMapper::GetNameForFreeTierStatus(m_status));
  }

  if (m_statusSourceHasBeenSet) {
    payload.WithString("statusSource", FreeTierStatusSourceMapper::GetNameForFreeTierStatusSource(m_statusSource));
  }

  if (m_trialDaysHasBeenSet) {
    payload.WithInteger("trialDays", m_trialDays);
  }

  if (m_freeUsersHasBeenSet) {
    payload.WithDouble("freeUsers", m_freeUsers);
  }

  if (m_conversionHasBeenSet) {
    payload.WithDouble("conversion", m_conversion);
  }

  if (m_monthlyCostHasBeenSet) {
    payload.WithObject("monthlyCost", m_monthlyCost.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
