/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/model/RenewalStatusFilter.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CODA {
namespace Model {

RenewalStatusFilter::RenewalStatusFilter(JsonView jsonValue) { *this = jsonValue; }

RenewalStatusFilter& RenewalStatusFilter::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Comparison")) {
    m_comparison = FilterComparisonMapper::GetFilterComparisonForName(jsonValue.GetString("Comparison"));
    m_comparisonHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Value")) {
    m_value = RenewalStatusMapper::GetRenewalStatusForName(jsonValue.GetString("Value"));
    m_valueHasBeenSet = true;
  }
  return *this;
}

JsonValue RenewalStatusFilter::Jsonize() const {
  JsonValue payload;

  if (m_comparisonHasBeenSet) {
    payload.WithString("Comparison", FilterComparisonMapper::GetNameForFilterComparison(m_comparison));
  }

  if (m_valueHasBeenSet) {
    payload.WithString("Value", RenewalStatusMapper::GetNameForRenewalStatus(m_value));
  }

  return payload;
}

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
