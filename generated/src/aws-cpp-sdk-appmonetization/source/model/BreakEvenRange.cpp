/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/BreakEvenRange.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

BreakEvenRange::BreakEvenRange(JsonView jsonValue) { *this = jsonValue; }

BreakEvenRange& BreakEvenRange::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("expected")) {
    m_expected = jsonValue.GetObject("expected");
    m_expectedHasBeenSet = true;
  }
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

JsonValue BreakEvenRange::Jsonize() const {
  JsonValue payload;

  if (m_expectedHasBeenSet) {
    payload.WithObject("expected", m_expected.Jsonize());
  }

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
