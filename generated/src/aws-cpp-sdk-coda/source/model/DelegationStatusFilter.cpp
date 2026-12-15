/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/model/DelegationStatusFilter.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CODA {
namespace Model {

DelegationStatusFilter::DelegationStatusFilter(JsonView jsonValue) { *this = jsonValue; }

DelegationStatusFilter& DelegationStatusFilter::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Comparison")) {
    m_comparison = FilterComparisonMapper::GetFilterComparisonForName(jsonValue.GetString("Comparison"));
    m_comparisonHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Value")) {
    m_value = DelegationStatusMapper::GetDelegationStatusForName(jsonValue.GetString("Value"));
    m_valueHasBeenSet = true;
  }
  return *this;
}

JsonValue DelegationStatusFilter::Jsonize() const {
  JsonValue payload;

  if (m_comparisonHasBeenSet) {
    payload.WithString("Comparison", FilterComparisonMapper::GetNameForFilterComparison(m_comparison));
  }

  if (m_valueHasBeenSet) {
    payload.WithString("Value", DelegationStatusMapper::GetNameForDelegationStatus(m_value));
  }

  return payload;
}

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
