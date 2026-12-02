/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/TierBand.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

TierBand::TierBand(JsonView jsonValue) { *this = jsonValue; }

TierBand& TierBand::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("firstUnit")) {
    m_firstUnit = jsonValue.GetInt64("firstUnit");
    m_firstUnitHasBeenSet = true;
  }
  if (jsonValue.ValueExists("lastUnit")) {
    m_lastUnit = jsonValue.GetInt64("lastUnit");
    m_lastUnitHasBeenSet = true;
  }
  if (jsonValue.ValueExists("unitPrice")) {
    m_unitPrice = jsonValue.GetObject("unitPrice");
    m_unitPriceHasBeenSet = true;
  }
  return *this;
}

JsonValue TierBand::Jsonize() const {
  JsonValue payload;

  if (m_firstUnitHasBeenSet) {
    payload.WithInt64("firstUnit", m_firstUnit);
  }

  if (m_lastUnitHasBeenSet) {
    payload.WithInt64("lastUnit", m_lastUnit);
  }

  if (m_unitPriceHasBeenSet) {
    payload.WithObject("unitPrice", m_unitPrice.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
