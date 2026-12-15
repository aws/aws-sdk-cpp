/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/model/CapabilityTypeFilter.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CODA {
namespace Model {

CapabilityTypeFilter::CapabilityTypeFilter(JsonView jsonValue) { *this = jsonValue; }

CapabilityTypeFilter& CapabilityTypeFilter::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Comparison")) {
    m_comparison = FilterComparisonMapper::GetFilterComparisonForName(jsonValue.GetString("Comparison"));
    m_comparisonHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Value")) {
    m_value = CapabilityTypeMapper::GetCapabilityTypeForName(jsonValue.GetString("Value"));
    m_valueHasBeenSet = true;
  }
  return *this;
}

JsonValue CapabilityTypeFilter::Jsonize() const {
  JsonValue payload;

  if (m_comparisonHasBeenSet) {
    payload.WithString("Comparison", FilterComparisonMapper::GetNameForFilterComparison(m_comparison));
  }

  if (m_valueHasBeenSet) {
    payload.WithString("Value", CapabilityTypeMapper::GetNameForCapabilityType(m_value));
  }

  return payload;
}

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
