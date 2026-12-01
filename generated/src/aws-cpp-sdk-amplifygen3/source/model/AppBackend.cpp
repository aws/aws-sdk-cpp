/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/AppBackend.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

AppBackend::AppBackend(JsonView jsonValue) { *this = jsonValue; }

AppBackend& AppBackend::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("MigrationsDirectory")) {
    m_migrationsDirectory = jsonValue.GetString("MigrationsDirectory");
    m_migrationsDirectoryHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = BackendStatusMapper::GetBackendStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DatabaseUsage")) {
    m_databaseUsage = jsonValue.GetObject("DatabaseUsage");
    m_databaseUsageHasBeenSet = true;
  }
  return *this;
}

JsonValue AppBackend::Jsonize() const {
  JsonValue payload;

  if (m_migrationsDirectoryHasBeenSet) {
    payload.WithString("MigrationsDirectory", m_migrationsDirectory);
  }

  if (m_statusHasBeenSet) {
    payload.WithString("Status", BackendStatusMapper::GetNameForBackendStatus(m_status));
  }

  if (m_databaseUsageHasBeenSet) {
    payload.WithObject("DatabaseUsage", m_databaseUsage.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
