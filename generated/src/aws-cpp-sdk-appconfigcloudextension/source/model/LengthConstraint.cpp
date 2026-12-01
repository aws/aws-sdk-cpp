/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appconfigcloudextension/model/LengthConstraint.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppConfigCloudExtension {
namespace Model {

LengthConstraint::LengthConstraint(JsonView jsonValue) { *this = jsonValue; }

LengthConstraint& LengthConstraint::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("min")) {
    m_min = jsonValue.GetInt64("min");
    m_minHasBeenSet = true;
  }
  if (jsonValue.ValueExists("max")) {
    m_max = jsonValue.GetInt64("max");
    m_maxHasBeenSet = true;
  }
  if (jsonValue.ValueExists("tested")) {
    m_tested = jsonValue.GetInt64("tested");
    m_testedHasBeenSet = true;
  }
  return *this;
}

JsonValue LengthConstraint::Jsonize() const {
  JsonValue payload;

  if (m_minHasBeenSet) {
    payload.WithInt64("min", m_min);
  }

  if (m_maxHasBeenSet) {
    payload.WithInt64("max", m_max);
  }

  if (m_testedHasBeenSet) {
    payload.WithInt64("tested", m_tested);
  }

  return payload;
}

}  // namespace Model
}  // namespace AppConfigCloudExtension
}  // namespace Aws
