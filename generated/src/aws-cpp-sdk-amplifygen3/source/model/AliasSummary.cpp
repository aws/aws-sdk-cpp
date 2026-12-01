/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/AliasSummary.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

AliasSummary::AliasSummary(JsonView jsonValue) { *this = jsonValue; }

AliasSummary& AliasSummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("AliasName")) {
    m_aliasName = jsonValue.GetString("AliasName");
    m_aliasNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AliasArn")) {
    m_aliasArn = jsonValue.GetString("AliasArn");
    m_aliasArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Type")) {
    m_type = AliasTypeMapper::GetAliasTypeForName(jsonValue.GetString("Type"));
    m_typeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Url")) {
    m_url = jsonValue.GetString("Url");
    m_urlHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RoutingConfig")) {
    Aws::Utils::Array<JsonView> routingConfigJsonList = jsonValue.GetArray("RoutingConfig");
    for (unsigned routingConfigIndex = 0; routingConfigIndex < routingConfigJsonList.GetLength(); ++routingConfigIndex) {
      m_routingConfig.push_back(routingConfigJsonList[routingConfigIndex].AsObject());
    }
    m_routingConfigHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CreatedAt")) {
    m_createdAt = jsonValue.GetDouble("CreatedAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("UpdatedAt")) {
    m_updatedAt = jsonValue.GetDouble("UpdatedAt");
    m_updatedAtHasBeenSet = true;
  }
  return *this;
}

JsonValue AliasSummary::Jsonize() const {
  JsonValue payload;

  if (m_aliasNameHasBeenSet) {
    payload.WithString("AliasName", m_aliasName);
  }

  if (m_aliasArnHasBeenSet) {
    payload.WithString("AliasArn", m_aliasArn);
  }

  if (m_typeHasBeenSet) {
    payload.WithString("Type", AliasTypeMapper::GetNameForAliasType(m_type));
  }

  if (m_urlHasBeenSet) {
    payload.WithString("Url", m_url);
  }

  if (m_routingConfigHasBeenSet) {
    Aws::Utils::Array<JsonValue> routingConfigJsonList(m_routingConfig.size());
    for (unsigned routingConfigIndex = 0; routingConfigIndex < routingConfigJsonList.GetLength(); ++routingConfigIndex) {
      routingConfigJsonList[routingConfigIndex].AsObject(m_routingConfig[routingConfigIndex].Jsonize());
    }
    payload.WithArray("RoutingConfig", std::move(routingConfigJsonList));
  }

  if (m_createdAtHasBeenSet) {
    payload.WithDouble("CreatedAt", m_createdAt.SecondsWithMSPrecision());
  }

  if (m_updatedAtHasBeenSet) {
    payload.WithDouble("UpdatedAt", m_updatedAt.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
