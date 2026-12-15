/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/model/CapabilityGrantDetail.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CODA {
namespace Model {

CapabilityGrantDetail::CapabilityGrantDetail(JsonView jsonValue) { *this = jsonValue; }

CapabilityGrantDetail& CapabilityGrantDetail::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("CapabilityGrantArn")) {
    m_capabilityGrantArn = jsonValue.GetString("CapabilityGrantArn");
    m_capabilityGrantArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DelegationArn")) {
    m_delegationArn = jsonValue.GetString("DelegationArn");
    m_delegationArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CapabilityArn")) {
    m_capabilityArn = jsonValue.GetString("CapabilityArn");
    m_capabilityArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LinkedAccountArn")) {
    m_linkedAccountArn = jsonValue.GetString("LinkedAccountArn");
    m_linkedAccountArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Type")) {
    m_type = GrantTypeMapper::GetGrantTypeForName(jsonValue.GetString("Type"));
    m_typeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = GrantStatusMapper::GetGrantStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ExpiresAt")) {
    m_expiresAt = jsonValue.GetDouble("ExpiresAt");
    m_expiresAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CreatedAt")) {
    m_createdAt = jsonValue.GetDouble("CreatedAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("UpdatedAt")) {
    m_updatedAt = jsonValue.GetDouble("UpdatedAt");
    m_updatedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RoleArn")) {
    m_roleArn = jsonValue.GetString("RoleArn");
    m_roleArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Parameters")) {
    Aws::Utils::Array<JsonView> parametersJsonList = jsonValue.GetArray("Parameters");
    for (unsigned parametersIndex = 0; parametersIndex < parametersJsonList.GetLength(); ++parametersIndex) {
      m_parameters.push_back(parametersJsonList[parametersIndex].AsObject());
    }
    m_parametersHasBeenSet = true;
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

JsonValue CapabilityGrantDetail::Jsonize() const {
  JsonValue payload;

  if (m_capabilityGrantArnHasBeenSet) {
    payload.WithString("CapabilityGrantArn", m_capabilityGrantArn);
  }

  if (m_delegationArnHasBeenSet) {
    payload.WithString("DelegationArn", m_delegationArn);
  }

  if (m_capabilityArnHasBeenSet) {
    payload.WithString("CapabilityArn", m_capabilityArn);
  }

  if (m_linkedAccountArnHasBeenSet) {
    payload.WithString("LinkedAccountArn", m_linkedAccountArn);
  }

  if (m_typeHasBeenSet) {
    payload.WithString("Type", GrantTypeMapper::GetNameForGrantType(m_type));
  }

  if (m_statusHasBeenSet) {
    payload.WithString("Status", GrantStatusMapper::GetNameForGrantStatus(m_status));
  }

  if (m_expiresAtHasBeenSet) {
    payload.WithDouble("ExpiresAt", m_expiresAt.SecondsWithMSPrecision());
  }

  if (m_createdAtHasBeenSet) {
    payload.WithDouble("CreatedAt", m_createdAt.SecondsWithMSPrecision());
  }

  if (m_updatedAtHasBeenSet) {
    payload.WithDouble("UpdatedAt", m_updatedAt.SecondsWithMSPrecision());
  }

  if (m_roleArnHasBeenSet) {
    payload.WithString("RoleArn", m_roleArn);
  }

  if (m_parametersHasBeenSet) {
    Aws::Utils::Array<JsonValue> parametersJsonList(m_parameters.size());
    for (unsigned parametersIndex = 0; parametersIndex < parametersJsonList.GetLength(); ++parametersIndex) {
      parametersJsonList[parametersIndex].AsObject(m_parameters[parametersIndex].Jsonize());
    }
    payload.WithArray("Parameters", std::move(parametersJsonList));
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
