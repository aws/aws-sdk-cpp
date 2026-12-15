/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/model/GrantTypeFilter.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CODA {
namespace Model {

GrantTypeFilter::GrantTypeFilter(JsonView jsonValue) { *this = jsonValue; }

GrantTypeFilter& GrantTypeFilter::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Comparison")) {
    m_comparison = FilterComparisonMapper::GetFilterComparisonForName(jsonValue.GetString("Comparison"));
    m_comparisonHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Value")) {
    m_value = GrantTypeMapper::GetGrantTypeForName(jsonValue.GetString("Value"));
    m_valueHasBeenSet = true;
  }
  return *this;
}

JsonValue GrantTypeFilter::Jsonize() const {
  JsonValue payload;

  if (m_comparisonHasBeenSet) {
    payload.WithString("Comparison", FilterComparisonMapper::GetNameForFilterComparison(m_comparison));
  }

  if (m_valueHasBeenSet) {
    payload.WithString("Value", GrantTypeMapper::GetNameForGrantType(m_value));
  }

  return payload;
}

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
