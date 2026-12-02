/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/MetricUsage.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

MetricUsage::MetricUsage(JsonView jsonValue) { *this = jsonValue; }

MetricUsage& MetricUsage::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("metricId")) {
    m_metricId = jsonValue.GetString("metricId");
    m_metricIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("quantity")) {
    m_quantity = jsonValue.GetString("quantity");
    m_quantityHasBeenSet = true;
  }
  return *this;
}

JsonValue MetricUsage::Jsonize() const {
  JsonValue payload;

  if (m_metricIdHasBeenSet) {
    payload.WithString("metricId", m_metricId);
  }

  if (m_quantityHasBeenSet) {
    payload.WithString("quantity", m_quantity);
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
