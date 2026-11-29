/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudextensions/model/FloatSetting.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CloudExtensions {
namespace Model {

FloatSetting::FloatSetting(JsonView jsonValue) { *this = jsonValue; }

FloatSetting& FloatSetting::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("default")) {
    m_default = jsonValue.GetDouble("default");
    m_defaultHasBeenSet = true;
  }
  if (jsonValue.ValueExists("min")) {
    m_min = jsonValue.GetDouble("min");
    m_minHasBeenSet = true;
  }
  if (jsonValue.ValueExists("max")) {
    m_max = jsonValue.GetDouble("max");
    m_maxHasBeenSet = true;
  }
  return *this;
}

JsonValue FloatSetting::Jsonize() const {
  JsonValue payload;

  if (m_defaultHasBeenSet) {
    payload.WithDouble("default", m_default);
  }

  if (m_minHasBeenSet) {
    payload.WithDouble("min", m_min);
  }

  if (m_maxHasBeenSet) {
    payload.WithDouble("max", m_max);
  }

  return payload;
}

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
