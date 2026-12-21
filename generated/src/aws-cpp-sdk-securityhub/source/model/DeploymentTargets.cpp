/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/securityhub/model/DeploymentTargets.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SecurityHub {
namespace Model {

DeploymentTargets::DeploymentTargets(JsonView jsonValue) { *this = jsonValue; }

DeploymentTargets& DeploymentTargets::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("TargetType")) {
    m_targetType = DeploymentTargetTypeMapper::GetDeploymentTargetTypeForName(jsonValue.GetString("TargetType"));
    m_targetTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("OrganizationalUnitIds")) {
    Aws::Utils::Array<JsonView> organizationalUnitIdsJsonList = jsonValue.GetArray("OrganizationalUnitIds");
    for (unsigned organizationalUnitIdsIndex = 0; organizationalUnitIdsIndex < organizationalUnitIdsJsonList.GetLength();
         ++organizationalUnitIdsIndex) {
      m_organizationalUnitIds.push_back(organizationalUnitIdsJsonList[organizationalUnitIdsIndex].AsString());
    }
    m_organizationalUnitIdsHasBeenSet = true;
  }
  return *this;
}

JsonValue DeploymentTargets::Jsonize() const {
  JsonValue payload;

  if (m_targetTypeHasBeenSet) {
    payload.WithString("TargetType", DeploymentTargetTypeMapper::GetNameForDeploymentTargetType(m_targetType));
  }

  if (m_organizationalUnitIdsHasBeenSet) {
    Aws::Utils::Array<JsonValue> organizationalUnitIdsJsonList(m_organizationalUnitIds.size());
    for (unsigned organizationalUnitIdsIndex = 0; organizationalUnitIdsIndex < organizationalUnitIdsJsonList.GetLength();
         ++organizationalUnitIdsIndex) {
      organizationalUnitIdsJsonList[organizationalUnitIdsIndex].AsString(m_organizationalUnitIds[organizationalUnitIdsIndex]);
    }
    payload.WithArray("OrganizationalUnitIds", std::move(organizationalUnitIdsJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace SecurityHub
}  // namespace Aws
