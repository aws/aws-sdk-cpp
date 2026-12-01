/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/FindingScope.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

FindingScope::FindingScope(JsonView jsonValue) { *this = jsonValue; }

FindingScope& FindingScope::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Series")) {
    m_series = jsonValue.GetObject("Series");
    m_seriesHasBeenSet = true;
  }
  return *this;
}

JsonValue FindingScope::Jsonize() const {
  JsonValue payload;

  if (m_seriesHasBeenSet) {
    payload.WithObject("Series", m_series.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
