/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/model/CapabilityDetail.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CODA {
namespace Model {

CapabilityDetail::CapabilityDetail(JsonView jsonValue) { *this = jsonValue; }

CapabilityDetail& CapabilityDetail::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("CapabilityArn")) {
    m_capabilityArn = jsonValue.GetString("CapabilityArn");
    m_capabilityArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("OwnerType")) {
    m_ownerType = OwnerTypeMapper::GetOwnerTypeForName(jsonValue.GetString("OwnerType"));
    m_ownerTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Name")) {
    m_name = jsonValue.GetString("Name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Description")) {
    m_description = jsonValue.GetString("Description");
    m_descriptionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Type")) {
    m_type = CapabilityTypeMapper::GetCapabilityTypeForName(jsonValue.GetString("Type"));
    m_typeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DefaultRoleName")) {
    m_defaultRoleName = jsonValue.GetString("DefaultRoleName");
    m_defaultRoleNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CreatedAt")) {
    m_createdAt = jsonValue.GetDouble("CreatedAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("UpdatedAt")) {
    m_updatedAt = jsonValue.GetDouble("UpdatedAt");
    m_updatedAtHasBeenSet = true;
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
  if (jsonValue.ValueExists("ParameterDefinitions")) {
    Aws::Utils::Array<JsonView> parameterDefinitionsJsonList = jsonValue.GetArray("ParameterDefinitions");
    for (unsigned parameterDefinitionsIndex = 0; parameterDefinitionsIndex < parameterDefinitionsJsonList.GetLength();
         ++parameterDefinitionsIndex) {
      m_parameterDefinitions.push_back(parameterDefinitionsJsonList[parameterDefinitionsIndex].AsObject());
    }
    m_parameterDefinitionsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Tags")) {
    Aws::Map<Aws::String, JsonView> tagsJsonMap = jsonValue.GetObject("Tags").GetAllObjects();
    for (auto& tagsItem : tagsJsonMap) {
      m_tags[tagsItem.first] = tagsItem.second.AsString();
    }
    m_tagsHasBeenSet = true;
  }
  return *this;
}

JsonValue CapabilityDetail::Jsonize() const {
  JsonValue payload;

  if (m_capabilityArnHasBeenSet) {
    payload.WithString("CapabilityArn", m_capabilityArn);
  }

  if (m_ownerTypeHasBeenSet) {
    payload.WithString("OwnerType", OwnerTypeMapper::GetNameForOwnerType(m_ownerType));
  }

  if (m_nameHasBeenSet) {
    payload.WithString("Name", m_name);
  }

  if (m_descriptionHasBeenSet) {
    payload.WithString("Description", m_description);
  }

  if (m_typeHasBeenSet) {
    payload.WithString("Type", CapabilityTypeMapper::GetNameForCapabilityType(m_type));
  }

  if (m_defaultRoleNameHasBeenSet) {
    payload.WithString("DefaultRoleName", m_defaultRoleName);
  }

  if (m_createdAtHasBeenSet) {
    payload.WithDouble("CreatedAt", m_createdAt.SecondsWithMSPrecision());
  }

  if (m_updatedAtHasBeenSet) {
    payload.WithDouble("UpdatedAt", m_updatedAt.SecondsWithMSPrecision());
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

  if (m_parameterDefinitionsHasBeenSet) {
    Aws::Utils::Array<JsonValue> parameterDefinitionsJsonList(m_parameterDefinitions.size());
    for (unsigned parameterDefinitionsIndex = 0; parameterDefinitionsIndex < parameterDefinitionsJsonList.GetLength();
         ++parameterDefinitionsIndex) {
      parameterDefinitionsJsonList[parameterDefinitionsIndex].AsObject(m_parameterDefinitions[parameterDefinitionsIndex].Jsonize());
    }
    payload.WithArray("ParameterDefinitions", std::move(parameterDefinitionsJsonList));
  }

  if (m_tagsHasBeenSet) {
    JsonValue tagsJsonMap;
    for (auto& tagsItem : m_tags) {
      tagsJsonMap.WithString(tagsItem.first, tagsItem.second);
    }
    payload.WithObject("Tags", std::move(tagsJsonMap));
  }

  return payload;
}

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
