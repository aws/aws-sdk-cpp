/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/AppTieredQuota.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

AppTieredQuota::AppTieredQuota(JsonView jsonValue) { *this = jsonValue; }

AppTieredQuota& AppTieredQuota::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("includedQuantity")) {
    m_includedQuantity = jsonValue.GetInt64("includedQuantity");
    m_includedQuantityHasBeenSet = true;
  }
  if (jsonValue.ValueExists("tieredPrice")) {
    m_tieredPrice = jsonValue.GetObject("tieredPrice");
    m_tieredPriceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("maxQuantity")) {
    m_maxQuantity = jsonValue.GetInt64("maxQuantity");
    m_maxQuantityHasBeenSet = true;
  }
  return *this;
}

JsonValue AppTieredQuota::Jsonize() const {
  JsonValue payload;

  if (m_includedQuantityHasBeenSet) {
    payload.WithInt64("includedQuantity", m_includedQuantity);
  }

  if (m_tieredPriceHasBeenSet) {
    payload.WithObject("tieredPrice", m_tieredPrice.Jsonize());
  }

  if (m_maxQuantityHasBeenSet) {
    payload.WithInt64("maxQuantity", m_maxQuantity);
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
