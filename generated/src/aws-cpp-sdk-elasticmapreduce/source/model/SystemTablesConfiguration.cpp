/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/elasticmapreduce/model/SystemTablesConfiguration.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace EMR {
namespace Model {

SystemTablesConfiguration::SystemTablesConfiguration(JsonView jsonValue) { *this = jsonValue; }

SystemTablesConfiguration& SystemTablesConfiguration::operator=(JsonView jsonValue) {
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
  return *this;
}

JsonValue SystemTablesConfiguration::Jsonize() const {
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

  return payload;
}

}  // namespace Model
}  // namespace EMR
}  // namespace Aws
