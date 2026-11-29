/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/redshift-serverless/model/SystemRolesFederationSetting.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace RedshiftServerless {
namespace Model {

SystemRolesFederationSetting::SystemRolesFederationSetting(JsonView jsonValue) { *this = jsonValue; }

SystemRolesFederationSetting& SystemRolesFederationSetting::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("roles")) {
    Aws::Utils::Array<JsonView> rolesJsonList = jsonValue.GetArray("roles");
    for (unsigned rolesIndex = 0; rolesIndex < rolesJsonList.GetLength(); ++rolesIndex) {
      m_roles.push_back(rolesJsonList[rolesIndex].AsString());
    }
    m_rolesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("inherited")) {
    m_inherited = jsonValue.GetBool("inherited");
    m_inheritedHasBeenSet = true;
  }
  return *this;
}

JsonValue SystemRolesFederationSetting::Jsonize() const {
  JsonValue payload;

  if (m_rolesHasBeenSet) {
    Aws::Utils::Array<JsonValue> rolesJsonList(m_roles.size());
    for (unsigned rolesIndex = 0; rolesIndex < rolesJsonList.GetLength(); ++rolesIndex) {
      rolesJsonList[rolesIndex].AsString(m_roles[rolesIndex]);
    }
    payload.WithArray("roles", std::move(rolesJsonList));
  }

  if (m_inheritedHasBeenSet) {
    payload.WithBool("inherited", m_inherited);
  }

  return payload;
}

}  // namespace Model
}  // namespace RedshiftServerless
}  // namespace Aws
