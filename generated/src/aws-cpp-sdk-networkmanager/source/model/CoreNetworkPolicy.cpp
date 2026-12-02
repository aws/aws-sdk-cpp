/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/networkmanager/model/CoreNetworkPolicy.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace NetworkManager {
namespace Model {

CoreNetworkPolicy::CoreNetworkPolicy(JsonView jsonValue) { *this = jsonValue; }

CoreNetworkPolicy& CoreNetworkPolicy::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("CoreNetworkId")) {
    m_coreNetworkId = jsonValue.GetString("CoreNetworkId");
    m_coreNetworkIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("PolicyVersionId")) {
    m_policyVersionId = jsonValue.GetInteger("PolicyVersionId");
    m_policyVersionIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Alias")) {
    m_alias = CoreNetworkPolicyAliasMapper::GetCoreNetworkPolicyAliasForName(jsonValue.GetString("Alias"));
    m_aliasHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Description")) {
    m_description = jsonValue.GetString("Description");
    m_descriptionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CreatedAt")) {
    m_createdAt = jsonValue.GetDouble("CreatedAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ChangeSetState")) {
    m_changeSetState = ChangeSetStateMapper::GetChangeSetStateForName(jsonValue.GetString("ChangeSetState"));
    m_changeSetStateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("PolicyErrors")) {
    Aws::Utils::Array<JsonView> policyErrorsJsonList = jsonValue.GetArray("PolicyErrors");
    for (unsigned policyErrorsIndex = 0; policyErrorsIndex < policyErrorsJsonList.GetLength(); ++policyErrorsIndex) {
      m_policyErrors.push_back(policyErrorsJsonList[policyErrorsIndex].AsObject());
    }
    m_policyErrorsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("PolicyDocument")) {
    m_policyDocument = jsonValue.GetString("PolicyDocument");
    m_policyDocumentHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DryRunState")) {
    m_dryRunState = DryRunStateMapper::GetDryRunStateForName(jsonValue.GetString("DryRunState"));
    m_dryRunStateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DryRunUpdatedAt")) {
    m_dryRunUpdatedAt = jsonValue.GetDouble("DryRunUpdatedAt");
    m_dryRunUpdatedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DryRunFailureReason")) {
    m_dryRunFailureReason = jsonValue.GetString("DryRunFailureReason");
    m_dryRunFailureReasonHasBeenSet = true;
  }
  return *this;
}

JsonValue CoreNetworkPolicy::Jsonize() const {
  JsonValue payload;

  if (m_coreNetworkIdHasBeenSet) {
    payload.WithString("CoreNetworkId", m_coreNetworkId);
  }

  if (m_policyVersionIdHasBeenSet) {
    payload.WithInteger("PolicyVersionId", m_policyVersionId);
  }

  if (m_aliasHasBeenSet) {
    payload.WithString("Alias", CoreNetworkPolicyAliasMapper::GetNameForCoreNetworkPolicyAlias(m_alias));
  }

  if (m_descriptionHasBeenSet) {
    payload.WithString("Description", m_description);
  }

  if (m_createdAtHasBeenSet) {
    payload.WithDouble("CreatedAt", m_createdAt.SecondsWithMSPrecision());
  }

  if (m_changeSetStateHasBeenSet) {
    payload.WithString("ChangeSetState", ChangeSetStateMapper::GetNameForChangeSetState(m_changeSetState));
  }

  if (m_policyErrorsHasBeenSet) {
    Aws::Utils::Array<JsonValue> policyErrorsJsonList(m_policyErrors.size());
    for (unsigned policyErrorsIndex = 0; policyErrorsIndex < policyErrorsJsonList.GetLength(); ++policyErrorsIndex) {
      policyErrorsJsonList[policyErrorsIndex].AsObject(m_policyErrors[policyErrorsIndex].Jsonize());
    }
    payload.WithArray("PolicyErrors", std::move(policyErrorsJsonList));
  }

  if (m_policyDocumentHasBeenSet) {
    payload.WithString("PolicyDocument", m_policyDocument);
  }

  if (m_dryRunStateHasBeenSet) {
    payload.WithString("DryRunState", DryRunStateMapper::GetNameForDryRunState(m_dryRunState));
  }

  if (m_dryRunUpdatedAtHasBeenSet) {
    payload.WithDouble("DryRunUpdatedAt", m_dryRunUpdatedAt.SecondsWithMSPrecision());
  }

  if (m_dryRunFailureReasonHasBeenSet) {
    payload.WithString("DryRunFailureReason", m_dryRunFailureReason);
  }

  return payload;
}

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
