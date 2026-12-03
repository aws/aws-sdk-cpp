/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/continuum/model/SupplyChainPolicyException.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Continuum {
namespace Model {

SupplyChainPolicyException::SupplyChainPolicyException(JsonView jsonValue) { *this = jsonValue; }

SupplyChainPolicyException& SupplyChainPolicyException::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("name")) {
    m_name = jsonValue.GetString("name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("policyArn")) {
    m_policyArn = jsonValue.GetString("policyArn");
    m_policyArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ruleIds")) {
    Aws::Utils::Array<JsonView> ruleIdsJsonList = jsonValue.GetArray("ruleIds");
    for (unsigned ruleIdsIndex = 0; ruleIdsIndex < ruleIdsJsonList.GetLength(); ++ruleIdsIndex) {
      m_ruleIds.push_back(ruleIdsJsonList[ruleIdsIndex].AsString());
    }
    m_ruleIdsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("package")) {
    m_package = jsonValue.GetObject("package");
    m_packageHasBeenSet = true;
  }
  if (jsonValue.ValueExists("justification")) {
    m_justification = jsonValue.GetString("justification");
    m_justificationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("expiresAt")) {
    m_expiresAt = jsonValue.GetString("expiresAt");
    m_expiresAtHasBeenSet = true;
  }
  return *this;
}

JsonValue SupplyChainPolicyException::Jsonize() const {
  JsonValue payload;

  if (m_nameHasBeenSet) {
    payload.WithString("name", m_name);
  }

  if (m_policyArnHasBeenSet) {
    payload.WithString("policyArn", m_policyArn);
  }

  if (m_ruleIdsHasBeenSet) {
    Aws::Utils::Array<JsonValue> ruleIdsJsonList(m_ruleIds.size());
    for (unsigned ruleIdsIndex = 0; ruleIdsIndex < ruleIdsJsonList.GetLength(); ++ruleIdsIndex) {
      ruleIdsJsonList[ruleIdsIndex].AsString(m_ruleIds[ruleIdsIndex]);
    }
    payload.WithArray("ruleIds", std::move(ruleIdsJsonList));
  }

  if (m_packageHasBeenSet) {
    payload.WithObject("package", m_package.Jsonize());
  }

  if (m_justificationHasBeenSet) {
    payload.WithString("justification", m_justification);
  }

  if (m_expiresAtHasBeenSet) {
    payload.WithString("expiresAt", m_expiresAt.ToGmtString(Aws::Utils::DateFormat::ISO_8601));
  }

  return payload;
}

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
