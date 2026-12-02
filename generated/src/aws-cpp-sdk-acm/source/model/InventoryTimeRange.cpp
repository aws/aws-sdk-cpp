/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/InventoryTimeRange.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

InventoryTimeRange::InventoryTimeRange(JsonView jsonValue) { *this = jsonValue; }

InventoryTimeRange& InventoryTimeRange::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("After")) {
    m_after = jsonValue.GetDouble("After");
    m_afterHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Before")) {
    m_before = jsonValue.GetDouble("Before");
    m_beforeHasBeenSet = true;
  }
  return *this;
}

JsonValue InventoryTimeRange::Jsonize() const {
  JsonValue payload;

  if (m_afterHasBeenSet) {
    payload.WithDouble("After", m_after.SecondsWithMSPrecision());
  }

  if (m_beforeHasBeenSet) {
    payload.WithDouble("Before", m_before.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
