/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appconfigcloudextension/model/EnumConstraint.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppConfigCloudExtension {
namespace Model {

EnumConstraint::EnumConstraint(JsonView jsonValue) { *this = jsonValue; }

EnumConstraint& EnumConstraint::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("allowed")) {
    Aws::Utils::Array<JsonView> allowedJsonList = jsonValue.GetArray("allowed");
    for (unsigned allowedIndex = 0; allowedIndex < allowedJsonList.GetLength(); ++allowedIndex) {
      m_allowed.push_back(allowedJsonList[allowedIndex].AsString());
    }
    m_allowedHasBeenSet = true;
  }
  return *this;
}

JsonValue EnumConstraint::Jsonize() const {
  JsonValue payload;

  if (m_allowedHasBeenSet) {
    Aws::Utils::Array<JsonValue> allowedJsonList(m_allowed.size());
    for (unsigned allowedIndex = 0; allowedIndex < allowedJsonList.GetLength(); ++allowedIndex) {
      allowedJsonList[allowedIndex].AsString(m_allowed[allowedIndex]);
    }
    payload.WithArray("allowed", std::move(allowedJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace AppConfigCloudExtension
}  // namespace Aws
