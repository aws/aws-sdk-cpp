/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/continuum/model/DenyWhen.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Continuum {
namespace Model {

DenyWhen::DenyWhen(JsonView jsonValue) { *this = jsonValue; }

DenyWhen& DenyWhen::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("allOf")) {
    Aws::Utils::Array<JsonView> allOfJsonList = jsonValue.GetArray("allOf");
    for (unsigned allOfIndex = 0; allOfIndex < allOfJsonList.GetLength(); ++allOfIndex) {
      m_allOf.push_back(allOfJsonList[allOfIndex].AsObject());
    }
    m_allOfHasBeenSet = true;
  }
  return *this;
}

JsonValue DenyWhen::Jsonize() const {
  JsonValue payload;

  if (m_allOfHasBeenSet) {
    Aws::Utils::Array<JsonValue> allOfJsonList(m_allOf.size());
    for (unsigned allOfIndex = 0; allOfIndex < allOfJsonList.GetLength(); ++allOfIndex) {
      allOfJsonList[allOfIndex].AsObject(m_allOf[allOfIndex].Jsonize());
    }
    payload.WithArray("allOf", std::move(allOfJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
