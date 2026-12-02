/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/PriceRange.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

PriceRange::PriceRange(JsonView jsonValue) { *this = jsonValue; }

PriceRange& PriceRange::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("low")) {
    m_low = jsonValue.GetObject("low");
    m_lowHasBeenSet = true;
  }
  if (jsonValue.ValueExists("high")) {
    m_high = jsonValue.GetObject("high");
    m_highHasBeenSet = true;
  }
  return *this;
}

JsonValue PriceRange::Jsonize() const {
  JsonValue payload;

  if (m_lowHasBeenSet) {
    payload.WithObject("low", m_low.Jsonize());
  }

  if (m_highHasBeenSet) {
    payload.WithObject("high", m_high.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
