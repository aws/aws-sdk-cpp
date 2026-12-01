/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/MaxTierOutcome.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

MaxTierOutcome::MaxTierOutcome(JsonView jsonValue) { *this = jsonValue; }

MaxTierOutcome& MaxTierOutcome::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("status")) {
    m_status = MaxTierStatusMapper::GetMaxTierStatusForName(jsonValue.GetString("status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("price")) {
    m_price = jsonValue.GetObject("price");
    m_priceHasBeenSet = true;
  }
  return *this;
}

JsonValue MaxTierOutcome::Jsonize() const {
  JsonValue payload;

  if (m_statusHasBeenSet) {
    payload.WithString("status", MaxTierStatusMapper::GetNameForMaxTierStatus(m_status));
  }

  if (m_priceHasBeenSet) {
    payload.WithObject("price", m_price.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
