/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/lakeformation/model/AccessContribution.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace LakeFormation {
namespace Model {

AccessContribution::AccessContribution(JsonView jsonValue) { *this = jsonValue; }

AccessContribution& AccessContribution::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Principal")) {
    m_principal = jsonValue.GetObject("Principal");
    m_principalHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Resource")) {
    m_resource = jsonValue.GetObject("Resource");
    m_resourceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Actions")) {
    Aws::Utils::Array<JsonView> actionsJsonList = jsonValue.GetArray("Actions");
    for (unsigned actionsIndex = 0; actionsIndex < actionsJsonList.GetLength(); ++actionsIndex) {
      m_actions.push_back(PermissionMapper::GetPermissionForName(actionsJsonList[actionsIndex].AsString()));
    }
    m_actionsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("IssuingSource")) {
    m_issuingSource = jsonValue.GetString("IssuingSource");
    m_issuingSourceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Condition")) {
    m_condition = jsonValue.GetObject("Condition");
    m_conditionHasBeenSet = true;
  }
  return *this;
}

JsonValue AccessContribution::Jsonize() const {
  JsonValue payload;

  if (m_principalHasBeenSet) {
    payload.WithObject("Principal", m_principal.Jsonize());
  }

  if (m_resourceHasBeenSet) {
    payload.WithObject("Resource", m_resource.Jsonize());
  }

  if (m_actionsHasBeenSet) {
    Aws::Utils::Array<JsonValue> actionsJsonList(m_actions.size());
    for (unsigned actionsIndex = 0; actionsIndex < actionsJsonList.GetLength(); ++actionsIndex) {
      actionsJsonList[actionsIndex].AsString(PermissionMapper::GetNameForPermission(m_actions[actionsIndex]));
    }
    payload.WithArray("Actions", std::move(actionsJsonList));
  }

  if (m_issuingSourceHasBeenSet) {
    payload.WithString("IssuingSource", m_issuingSource);
  }

  if (m_conditionHasBeenSet) {
    payload.WithObject("Condition", m_condition.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace LakeFormation
}  // namespace Aws
