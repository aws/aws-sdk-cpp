/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudextensions/model/IntegerSetting.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CloudExtensions {
namespace Model {

IntegerSetting::IntegerSetting(JsonView jsonValue) { *this = jsonValue; }

IntegerSetting& IntegerSetting::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("default")) {
    m_default = jsonValue.GetInt64("default");
    m_defaultHasBeenSet = true;
  }
  if (jsonValue.ValueExists("min")) {
    m_min = jsonValue.GetInt64("min");
    m_minHasBeenSet = true;
  }
  if (jsonValue.ValueExists("max")) {
    m_max = jsonValue.GetInt64("max");
    m_maxHasBeenSet = true;
  }
  return *this;
}

JsonValue IntegerSetting::Jsonize() const {
  JsonValue payload;

  if (m_defaultHasBeenSet) {
    payload.WithInt64("default", m_default);
  }

  if (m_minHasBeenSet) {
    payload.WithInt64("min", m_min);
  }

  if (m_maxHasBeenSet) {
    payload.WithInt64("max", m_max);
  }

  return payload;
}

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
