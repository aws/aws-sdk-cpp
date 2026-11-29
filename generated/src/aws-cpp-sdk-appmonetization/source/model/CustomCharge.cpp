/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/CustomCharge.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

CustomCharge::CustomCharge(JsonView jsonValue) { *this = jsonValue; }

CustomCharge& CustomCharge::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("chargeId")) {
    m_chargeId = jsonValue.GetString("chargeId");
    m_chargeIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("description")) {
    m_description = jsonValue.GetString("description");
    m_descriptionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("amount")) {
    m_amount = jsonValue.GetString("amount");
    m_amountHasBeenSet = true;
  }
  if (jsonValue.ValueExists("currency")) {
    m_currency = jsonValue.GetString("currency");
    m_currencyHasBeenSet = true;
  }
  if (jsonValue.ValueExists("metricId")) {
    m_metricId = jsonValue.GetString("metricId");
    m_metricIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("taxCode")) {
    m_taxCode = jsonValue.GetString("taxCode");
    m_taxCodeHasBeenSet = true;
  }
  return *this;
}

JsonValue CustomCharge::Jsonize() const {
  JsonValue payload;

  if (m_chargeIdHasBeenSet) {
    payload.WithString("chargeId", m_chargeId);
  }

  if (m_descriptionHasBeenSet) {
    payload.WithString("description", m_description);
  }

  if (m_amountHasBeenSet) {
    payload.WithString("amount", m_amount);
  }

  if (m_currencyHasBeenSet) {
    payload.WithString("currency", m_currency);
  }

  if (m_metricIdHasBeenSet) {
    payload.WithString("metricId", m_metricId);
  }

  if (m_taxCodeHasBeenSet) {
    payload.WithString("taxCode", m_taxCode);
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
