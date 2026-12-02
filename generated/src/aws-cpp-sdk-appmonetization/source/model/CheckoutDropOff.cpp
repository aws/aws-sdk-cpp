/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/CheckoutDropOff.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

CheckoutDropOff::CheckoutDropOff(JsonView jsonValue) { *this = jsonValue; }

CheckoutDropOff& CheckoutDropOff::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("freePlan")) {
    m_freePlan = jsonValue.GetDouble("freePlan");
    m_freePlanHasBeenSet = true;
  }
  if (jsonValue.ValueExists("flat")) {
    m_flat = jsonValue.GetDouble("flat");
    m_flatHasBeenSet = true;
  }
  if (jsonValue.ValueExists("perUse")) {
    m_perUse = jsonValue.GetDouble("perUse");
    m_perUseHasBeenSet = true;
  }
  if (jsonValue.ValueExists("tiered")) {
    m_tiered = jsonValue.GetDouble("tiered");
    m_tieredHasBeenSet = true;
  }
  return *this;
}

JsonValue CheckoutDropOff::Jsonize() const {
  JsonValue payload;

  if (m_freePlanHasBeenSet) {
    payload.WithDouble("freePlan", m_freePlan);
  }

  if (m_flatHasBeenSet) {
    payload.WithDouble("flat", m_flat);
  }

  if (m_perUseHasBeenSet) {
    payload.WithDouble("perUse", m_perUse);
  }

  if (m_tieredHasBeenSet) {
    payload.WithDouble("tiered", m_tiered);
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
