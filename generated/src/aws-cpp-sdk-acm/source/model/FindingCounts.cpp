/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/FindingCounts.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

FindingCounts::FindingCounts(JsonView jsonValue) { *this = jsonValue; }

FindingCounts& FindingCounts::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Critical")) {
    m_critical = jsonValue.GetInt64("Critical");
    m_criticalHasBeenSet = true;
  }
  if (jsonValue.ValueExists("High")) {
    m_high = jsonValue.GetInt64("High");
    m_highHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Medium")) {
    m_medium = jsonValue.GetInt64("Medium");
    m_mediumHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Low")) {
    m_low = jsonValue.GetInt64("Low");
    m_lowHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Informational")) {
    m_informational = jsonValue.GetInt64("Informational");
    m_informationalHasBeenSet = true;
  }
  return *this;
}

JsonValue FindingCounts::Jsonize() const {
  JsonValue payload;

  if (m_criticalHasBeenSet) {
    payload.WithInt64("Critical", m_critical);
  }

  if (m_highHasBeenSet) {
    payload.WithInt64("High", m_high);
  }

  if (m_mediumHasBeenSet) {
    payload.WithInt64("Medium", m_medium);
  }

  if (m_lowHasBeenSet) {
    payload.WithInt64("Low", m_low);
  }

  if (m_informationalHasBeenSet) {
    payload.WithInt64("Informational", m_informational);
  }

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
