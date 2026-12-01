/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/lakeformation/model/IdpSettings.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace LakeFormation {
namespace Model {

IdpSettings::IdpSettings(JsonView jsonValue) { *this = jsonValue; }

IdpSettings& IdpSettings::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Scope")) {
    Aws::Utils::Array<JsonView> scopeJsonList = jsonValue.GetArray("Scope");
    for (unsigned scopeIndex = 0; scopeIndex < scopeJsonList.GetLength(); ++scopeIndex) {
      m_scope.push_back(scopeJsonList[scopeIndex].AsObject());
    }
    m_scopeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("UseIAMRoleGrants")) {
    m_useIAMRoleGrants = jsonValue.GetBool("UseIAMRoleGrants");
    m_useIAMRoleGrantsHasBeenSet = true;
  }
  return *this;
}

JsonValue IdpSettings::Jsonize() const {
  JsonValue payload;

  if (m_scopeHasBeenSet) {
    Aws::Utils::Array<JsonValue> scopeJsonList(m_scope.size());
    for (unsigned scopeIndex = 0; scopeIndex < scopeJsonList.GetLength(); ++scopeIndex) {
      scopeJsonList[scopeIndex].AsObject(m_scope[scopeIndex].Jsonize());
    }
    payload.WithArray("Scope", std::move(scopeJsonList));
  }

  if (m_useIAMRoleGrantsHasBeenSet) {
    payload.WithBool("UseIAMRoleGrants", m_useIAMRoleGrants);
  }

  return payload;
}

}  // namespace Model
}  // namespace LakeFormation
}  // namespace Aws
