/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/AccessControlSummary.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

AccessControlSummary::AccessControlSummary(JsonView jsonValue) { *this = jsonValue; }

AccessControlSummary& AccessControlSummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("EnvironmentName")) {
    m_environmentName = jsonValue.GetString("EnvironmentName");
    m_environmentNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ProviderType")) {
    m_providerType = ProviderTypeMapper::GetProviderTypeForName(jsonValue.GetString("ProviderType"));
    m_providerTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Scope")) {
    m_scope = AccessControlScopeMapper::GetAccessControlScopeForName(jsonValue.GetString("Scope"));
    m_scopeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Rule")) {
    m_rule = jsonValue.GetObject("Rule");
    m_ruleHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = AccessControlStatusMapper::GetAccessControlStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EnabledAt")) {
    m_enabledAt = jsonValue.GetDouble("EnabledAt");
    m_enabledAtHasBeenSet = true;
  }
  return *this;
}

JsonValue AccessControlSummary::Jsonize() const {
  JsonValue payload;

  if (m_environmentNameHasBeenSet) {
    payload.WithString("EnvironmentName", m_environmentName);
  }

  if (m_providerTypeHasBeenSet) {
    payload.WithString("ProviderType", ProviderTypeMapper::GetNameForProviderType(m_providerType));
  }

  if (m_scopeHasBeenSet) {
    payload.WithString("Scope", AccessControlScopeMapper::GetNameForAccessControlScope(m_scope));
  }

  if (m_ruleHasBeenSet) {
    payload.WithObject("Rule", m_rule.Jsonize());
  }

  if (m_statusHasBeenSet) {
    payload.WithString("Status", AccessControlStatusMapper::GetNameForAccessControlStatus(m_status));
  }

  if (m_enabledAtHasBeenSet) {
    payload.WithDouble("EnabledAt", m_enabledAt.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
