/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/EntitlementMetricStatus.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

EntitlementMetricStatus::EntitlementMetricStatus(JsonView jsonValue) { *this = jsonValue; }

EntitlementMetricStatus& EntitlementMetricStatus::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("metricId")) {
    m_metricId = jsonValue.GetString("metricId");
    m_metricIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("usedQuantity")) {
    m_usedQuantity = jsonValue.GetInt64("usedQuantity");
    m_usedQuantityHasBeenSet = true;
  }
  if (jsonValue.ValueExists("includedQuantity")) {
    m_includedQuantity = jsonValue.GetInt64("includedQuantity");
    m_includedQuantityHasBeenSet = true;
  }
  if (jsonValue.ValueExists("remainingQuantity")) {
    m_remainingQuantity = jsonValue.GetInt64("remainingQuantity");
    m_remainingQuantityHasBeenSet = true;
  }
  return *this;
}

JsonValue EntitlementMetricStatus::Jsonize() const {
  JsonValue payload;

  if (m_metricIdHasBeenSet) {
    payload.WithString("metricId", m_metricId);
  }

  if (m_usedQuantityHasBeenSet) {
    payload.WithInt64("usedQuantity", m_usedQuantity);
  }

  if (m_includedQuantityHasBeenSet) {
    payload.WithInt64("includedQuantity", m_includedQuantity);
  }

  if (m_remainingQuantityHasBeenSet) {
    payload.WithInt64("remainingQuantity", m_remainingQuantity);
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
