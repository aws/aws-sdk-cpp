/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/lakeformation/model/RLSContribution.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace LakeFormation {
namespace Model {

RLSContribution::RLSContribution(JsonView jsonValue) { *this = jsonValue; }

RLSContribution& RLSContribution::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Principal")) {
    m_principal = jsonValue.GetObject("Principal");
    m_principalHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Resource")) {
    m_resource = jsonValue.GetObject("Resource");
    m_resourceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("PolicyName")) {
    m_policyName = jsonValue.GetString("PolicyName");
    m_policyNameHasBeenSet = true;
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

JsonValue RLSContribution::Jsonize() const {
  JsonValue payload;

  if (m_principalHasBeenSet) {
    payload.WithObject("Principal", m_principal.Jsonize());
  }

  if (m_resourceHasBeenSet) {
    payload.WithObject("Resource", m_resource.Jsonize());
  }

  if (m_policyNameHasBeenSet) {
    payload.WithString("PolicyName", m_policyName);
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
