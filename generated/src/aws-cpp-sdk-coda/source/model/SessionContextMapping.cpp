/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/model/SessionContextMapping.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CODA {
namespace Model {

SessionContextMapping::SessionContextMapping(JsonView jsonValue) { *this = jsonValue; }

SessionContextMapping& SessionContextMapping::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("OperatorEntity")) {
    m_operatorEntity = jsonValue.GetString("OperatorEntity");
    m_operatorEntityHasBeenSet = true;
  }
  if (jsonValue.ValueExists("OperatorDepartment")) {
    m_operatorDepartment = jsonValue.GetString("OperatorDepartment");
    m_operatorDepartmentHasBeenSet = true;
  }
  if (jsonValue.ValueExists("OperatorTeam")) {
    m_operatorTeam = jsonValue.GetString("OperatorTeam");
    m_operatorTeamHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Operator")) {
    m_operator = jsonValue.GetString("Operator");
    m_operatorHasBeenSet = true;
  }
  return *this;
}

JsonValue SessionContextMapping::Jsonize() const {
  JsonValue payload;

  if (m_operatorEntityHasBeenSet) {
    payload.WithString("OperatorEntity", m_operatorEntity);
  }

  if (m_operatorDepartmentHasBeenSet) {
    payload.WithString("OperatorDepartment", m_operatorDepartment);
  }

  if (m_operatorTeamHasBeenSet) {
    payload.WithString("OperatorTeam", m_operatorTeam);
  }

  if (m_operatorHasBeenSet) {
    payload.WithString("Operator", m_operator);
  }

  return payload;
}

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
