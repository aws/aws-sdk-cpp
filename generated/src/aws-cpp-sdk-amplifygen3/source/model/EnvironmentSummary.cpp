/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/EnvironmentSummary.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

EnvironmentSummary::EnvironmentSummary(JsonView jsonValue) { *this = jsonValue; }

EnvironmentSummary& EnvironmentSummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("AppName")) {
    m_appName = jsonValue.GetString("AppName");
    m_appNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EnvironmentName")) {
    m_environmentName = jsonValue.GetString("EnvironmentName");
    m_environmentNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EnvironmentArn")) {
    m_environmentArn = jsonValue.GetString("EnvironmentArn");
    m_environmentArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Type")) {
    m_type = EnvironmentTypeMapper::GetEnvironmentTypeForName(jsonValue.GetString("Type"));
    m_typeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SourceConfig")) {
    m_sourceConfig = jsonValue.GetObject("SourceConfig");
    m_sourceConfigHasBeenSet = true;
  }
  if (jsonValue.ValueExists("WafLogConfigs")) {
    Aws::Utils::Array<JsonView> wafLogConfigsJsonList = jsonValue.GetArray("WafLogConfigs");
    for (unsigned wafLogConfigsIndex = 0; wafLogConfigsIndex < wafLogConfigsJsonList.GetLength(); ++wafLogConfigsIndex) {
      m_wafLogConfigs.push_back(wafLogConfigsJsonList[wafLogConfigsIndex].AsObject());
    }
    m_wafLogConfigsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Web")) {
    m_web = jsonValue.GetObject("Web");
    m_webHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Backend")) {
    m_backend = jsonValue.GetObject("Backend");
    m_backendHasBeenSet = true;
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

JsonValue EnvironmentSummary::Jsonize() const {
  JsonValue payload;

  if (m_appNameHasBeenSet) {
    payload.WithString("AppName", m_appName);
  }

  if (m_environmentNameHasBeenSet) {
    payload.WithString("EnvironmentName", m_environmentName);
  }

  if (m_environmentArnHasBeenSet) {
    payload.WithString("EnvironmentArn", m_environmentArn);
  }

  if (m_typeHasBeenSet) {
    payload.WithString("Type", EnvironmentTypeMapper::GetNameForEnvironmentType(m_type));
  }

  if (m_sourceConfigHasBeenSet) {
    payload.WithObject("SourceConfig", m_sourceConfig.Jsonize());
  }

  if (m_wafLogConfigsHasBeenSet) {
    Aws::Utils::Array<JsonValue> wafLogConfigsJsonList(m_wafLogConfigs.size());
    for (unsigned wafLogConfigsIndex = 0; wafLogConfigsIndex < wafLogConfigsJsonList.GetLength(); ++wafLogConfigsIndex) {
      wafLogConfigsJsonList[wafLogConfigsIndex].AsObject(m_wafLogConfigs[wafLogConfigsIndex].Jsonize());
    }
    payload.WithArray("WafLogConfigs", std::move(wafLogConfigsJsonList));
  }

  if (m_webHasBeenSet) {
    payload.WithObject("Web", m_web.Jsonize());
  }

  if (m_backendHasBeenSet) {
    payload.WithObject("Backend", m_backend.Jsonize());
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
