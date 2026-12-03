/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/continuum/model/PolicyExceptionEvidence.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Continuum {
namespace Model {

PolicyExceptionEvidence::PolicyExceptionEvidence(JsonView jsonValue) { *this = jsonValue; }

PolicyExceptionEvidence& PolicyExceptionEvidence::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("exceptionArn")) {
    m_exceptionArn = jsonValue.GetString("exceptionArn");
    m_exceptionArnHasBeenSet = true;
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
  return *this;
}

JsonValue PolicyExceptionEvidence::Jsonize() const {
  JsonValue payload;

  if (m_exceptionArnHasBeenSet) {
    payload.WithString("exceptionArn", m_exceptionArn);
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

  return payload;
}

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
