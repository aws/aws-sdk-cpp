/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/elasticmapreduce/model/SystemTablesConfigurationSummary.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace EMR {
namespace Model {

SystemTablesConfigurationSummary::SystemTablesConfigurationSummary(JsonView jsonValue) { *this = jsonValue; }

SystemTablesConfigurationSummary& SystemTablesConfigurationSummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Platform")) {
    m_platform = SystemTablesPlatformMapper::GetSystemTablesPlatformForName(jsonValue.GetString("Platform"));
    m_platformHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SystemTables")) {
    m_systemTables = jsonValue.GetObject("SystemTables");
    m_systemTablesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EncryptionConfiguration")) {
    m_encryptionConfiguration = jsonValue.GetObject("EncryptionConfiguration");
    m_encryptionConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Tables")) {
    Aws::Utils::Array<JsonView> tablesJsonList = jsonValue.GetArray("Tables");
    for (unsigned tablesIndex = 0; tablesIndex < tablesJsonList.GetLength(); ++tablesIndex) {
      m_tables.push_back(tablesJsonList[tablesIndex].AsObject());
    }
    m_tablesHasBeenSet = true;
  }
  return *this;
}

JsonValue SystemTablesConfigurationSummary::Jsonize() const {
  JsonValue payload;

  if (m_platformHasBeenSet) {
    payload.WithString("Platform", SystemTablesPlatformMapper::GetNameForSystemTablesPlatform(m_platform));
  }

  if (m_systemTablesHasBeenSet) {
    payload.WithObject("SystemTables", m_systemTables.Jsonize());
  }

  if (m_encryptionConfigurationHasBeenSet) {
    payload.WithObject("EncryptionConfiguration", m_encryptionConfiguration.Jsonize());
  }

  if (m_tablesHasBeenSet) {
    Aws::Utils::Array<JsonValue> tablesJsonList(m_tables.size());
    for (unsigned tablesIndex = 0; tablesIndex < tablesJsonList.GetLength(); ++tablesIndex) {
      tablesJsonList[tablesIndex].AsObject(m_tables[tablesIndex].Jsonize());
    }
    payload.WithArray("Tables", std::move(tablesJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace EMR
}  // namespace Aws
