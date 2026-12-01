/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/BreakEvenPoint.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

BreakEvenPoint::BreakEvenPoint(JsonView jsonValue) { *this = jsonValue; }

BreakEvenPoint& BreakEvenPoint::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("costPerPayer")) {
    m_costPerPayer = jsonValue.GetObject("costPerPayer");
    m_costPerPayerHasBeenSet = true;
  }
  if (jsonValue.ValueExists("payers")) {
    m_payers = jsonValue.GetDouble("payers");
    m_payersHasBeenSet = true;
  }
  return *this;
}

JsonValue BreakEvenPoint::Jsonize() const {
  JsonValue payload;

  if (m_costPerPayerHasBeenSet) {
    payload.WithObject("costPerPayer", m_costPerPayer.Jsonize());
  }

  if (m_payersHasBeenSet) {
    payload.WithDouble("payers", m_payers);
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
