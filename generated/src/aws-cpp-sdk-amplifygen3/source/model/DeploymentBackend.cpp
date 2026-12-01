/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/DeploymentBackend.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

DeploymentBackend::DeploymentBackend(JsonView jsonValue) { *this = jsonValue; }

DeploymentBackend& DeploymentBackend::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("MigrationsDirectory")) {
    m_migrationsDirectory = jsonValue.GetString("MigrationsDirectory");
    m_migrationsDirectoryHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Auth")) {
    m_auth = jsonValue.GetString("Auth");
    m_authHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Database")) {
    m_database = jsonValue.GetObject("Database");
    m_databaseHasBeenSet = true;
  }
  return *this;
}

JsonValue DeploymentBackend::Jsonize() const {
  JsonValue payload;

  if (m_migrationsDirectoryHasBeenSet) {
    payload.WithString("MigrationsDirectory", m_migrationsDirectory);
  }

  if (m_authHasBeenSet) {
    payload.WithString("Auth", m_auth);
  }

  if (m_databaseHasBeenSet) {
    payload.WithObject("Database", m_database.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
