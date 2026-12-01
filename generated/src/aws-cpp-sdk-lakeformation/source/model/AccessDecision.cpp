/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/lakeformation/model/AccessDecision.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace LakeFormation {
namespace Model {

AccessDecision::AccessDecision(JsonView jsonValue) { *this = jsonValue; }

AccessDecision& AccessDecision::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Principal")) {
    m_principal = jsonValue.GetObject("Principal");
    m_principalHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AuthorizedActions")) {
    Aws::Utils::Array<JsonView> authorizedActionsJsonList = jsonValue.GetArray("AuthorizedActions");
    for (unsigned authorizedActionsIndex = 0; authorizedActionsIndex < authorizedActionsJsonList.GetLength(); ++authorizedActionsIndex) {
      m_authorizedActions.push_back(PermissionMapper::GetPermissionForName(authorizedActionsJsonList[authorizedActionsIndex].AsString()));
    }
    m_authorizedActionsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SelectActionDetails")) {
    m_selectActionDetails = jsonValue.GetObject("SelectActionDetails");
    m_selectActionDetailsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ContributingGrants")) {
    Aws::Utils::Array<JsonView> contributingGrantsJsonList = jsonValue.GetArray("ContributingGrants");
    for (unsigned contributingGrantsIndex = 0; contributingGrantsIndex < contributingGrantsJsonList.GetLength();
         ++contributingGrantsIndex) {
      m_contributingGrants.push_back(contributingGrantsJsonList[contributingGrantsIndex].AsObject());
    }
    m_contributingGrantsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ContributingRLSPolicies")) {
    Aws::Utils::Array<JsonView> contributingRLSPoliciesJsonList = jsonValue.GetArray("ContributingRLSPolicies");
    for (unsigned contributingRLSPoliciesIndex = 0; contributingRLSPoliciesIndex < contributingRLSPoliciesJsonList.GetLength();
         ++contributingRLSPoliciesIndex) {
      m_contributingRLSPolicies.push_back(contributingRLSPoliciesJsonList[contributingRLSPoliciesIndex].AsObject());
    }
    m_contributingRLSPoliciesHasBeenSet = true;
  }
  return *this;
}

JsonValue AccessDecision::Jsonize() const {
  JsonValue payload;

  if (m_principalHasBeenSet) {
    payload.WithObject("Principal", m_principal.Jsonize());
  }

  if (m_authorizedActionsHasBeenSet) {
    Aws::Utils::Array<JsonValue> authorizedActionsJsonList(m_authorizedActions.size());
    for (unsigned authorizedActionsIndex = 0; authorizedActionsIndex < authorizedActionsJsonList.GetLength(); ++authorizedActionsIndex) {
      authorizedActionsJsonList[authorizedActionsIndex].AsString(
          PermissionMapper::GetNameForPermission(m_authorizedActions[authorizedActionsIndex]));
    }
    payload.WithArray("AuthorizedActions", std::move(authorizedActionsJsonList));
  }

  if (m_selectActionDetailsHasBeenSet) {
    payload.WithObject("SelectActionDetails", m_selectActionDetails.Jsonize());
  }

  if (m_contributingGrantsHasBeenSet) {
    Aws::Utils::Array<JsonValue> contributingGrantsJsonList(m_contributingGrants.size());
    for (unsigned contributingGrantsIndex = 0; contributingGrantsIndex < contributingGrantsJsonList.GetLength();
         ++contributingGrantsIndex) {
      contributingGrantsJsonList[contributingGrantsIndex].AsObject(m_contributingGrants[contributingGrantsIndex].Jsonize());
    }
    payload.WithArray("ContributingGrants", std::move(contributingGrantsJsonList));
  }

  if (m_contributingRLSPoliciesHasBeenSet) {
    Aws::Utils::Array<JsonValue> contributingRLSPoliciesJsonList(m_contributingRLSPolicies.size());
    for (unsigned contributingRLSPoliciesIndex = 0; contributingRLSPoliciesIndex < contributingRLSPoliciesJsonList.GetLength();
         ++contributingRLSPoliciesIndex) {
      contributingRLSPoliciesJsonList[contributingRLSPoliciesIndex].AsObject(
          m_contributingRLSPolicies[contributingRLSPoliciesIndex].Jsonize());
    }
    payload.WithArray("ContributingRLSPolicies", std::move(contributingRLSPoliciesJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace LakeFormation
}  // namespace Aws
