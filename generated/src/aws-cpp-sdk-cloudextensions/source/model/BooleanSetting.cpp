/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudextensions/model/BooleanSetting.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CloudExtensions {
namespace Model {

BooleanSetting::BooleanSetting(JsonView jsonValue) { *this = jsonValue; }

BooleanSetting& BooleanSetting::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("default")) {
    m_default = jsonValue.GetBool("default");
    m_defaultHasBeenSet = true;
  }
  return *this;
}

JsonValue BooleanSetting::Jsonize() const {
  JsonValue payload;

  if (m_defaultHasBeenSet) {
    payload.WithBool("default", m_default);
  }

  return payload;
}

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
