/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/model/DelegationCapability.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CODA {
namespace Model {

DelegationCapability::DelegationCapability(JsonView jsonValue) { *this = jsonValue; }

DelegationCapability& DelegationCapability::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("CapabilityArn")) {
    m_capabilityArn = jsonValue.GetString("CapabilityArn");
    m_capabilityArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CapabilityName")) {
    m_capabilityName = jsonValue.GetString("CapabilityName");
    m_capabilityNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Description")) {
    m_description = jsonValue.GetString("Description");
    m_descriptionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("GrantType")) {
    m_grantType = GrantTypeMapper::GetGrantTypeForName(jsonValue.GetString("GrantType"));
    m_grantTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RoleName")) {
    m_roleName = jsonValue.GetString("RoleName");
    m_roleNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Parameters")) {
    Aws::Utils::Array<JsonView> parametersJsonList = jsonValue.GetArray("Parameters");
    for (unsigned parametersIndex = 0; parametersIndex < parametersJsonList.GetLength(); ++parametersIndex) {
      m_parameters.push_back(parametersJsonList[parametersIndex].AsObject());
    }
    m_parametersHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ManagedPolicyArns")) {
    Aws::Utils::Array<JsonView> managedPolicyArnsJsonList = jsonValue.GetArray("ManagedPolicyArns");
    for (unsigned managedPolicyArnsIndex = 0; managedPolicyArnsIndex < managedPolicyArnsJsonList.GetLength(); ++managedPolicyArnsIndex) {
      m_managedPolicyArns.push_back(managedPolicyArnsJsonList[managedPolicyArnsIndex].AsString());
    }
    m_managedPolicyArnsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("PolicyDocument")) {
    m_policyDocument = jsonValue.GetString("PolicyDocument");
    m_policyDocumentHasBeenSet = true;
  }
  return *this;
}

JsonValue DelegationCapability::Jsonize() const {
  JsonValue payload;

  if (m_capabilityArnHasBeenSet) {
    payload.WithString("CapabilityArn", m_capabilityArn);
  }

  if (m_capabilityNameHasBeenSet) {
    payload.WithString("CapabilityName", m_capabilityName);
  }

  if (m_descriptionHasBeenSet) {
    payload.WithString("Description", m_description);
  }

  if (m_grantTypeHasBeenSet) {
    payload.WithString("GrantType", GrantTypeMapper::GetNameForGrantType(m_grantType));
  }

  if (m_roleNameHasBeenSet) {
    payload.WithString("RoleName", m_roleName);
  }

  if (m_parametersHasBeenSet) {
    Aws::Utils::Array<JsonValue> parametersJsonList(m_parameters.size());
    for (unsigned parametersIndex = 0; parametersIndex < parametersJsonList.GetLength(); ++parametersIndex) {
      parametersJsonList[parametersIndex].AsObject(m_parameters[parametersIndex].Jsonize());
    }
    payload.WithArray("Parameters", std::move(parametersJsonList));
  }

  if (m_managedPolicyArnsHasBeenSet) {
    Aws::Utils::Array<JsonValue> managedPolicyArnsJsonList(m_managedPolicyArns.size());
    for (unsigned managedPolicyArnsIndex = 0; managedPolicyArnsIndex < managedPolicyArnsJsonList.GetLength(); ++managedPolicyArnsIndex) {
      managedPolicyArnsJsonList[managedPolicyArnsIndex].AsString(m_managedPolicyArns[managedPolicyArnsIndex]);
    }
    payload.WithArray("ManagedPolicyArns", std::move(managedPolicyArnsJsonList));
  }

  if (m_policyDocumentHasBeenSet) {
    payload.WithString("PolicyDocument", m_policyDocument);
  }

  return payload;
}

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
