/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/BranchBackend.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

BranchBackend::BranchBackend(JsonView jsonValue) { *this = jsonValue; }

BranchBackend& BranchBackend::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Url")) {
    m_url = jsonValue.GetString("Url");
    m_urlHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = BranchStatusMapper::GetBranchStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DatabaseConfig")) {
    m_databaseConfig = jsonValue.GetObject("DatabaseConfig");
    m_databaseConfigHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Auth")) {
    m_auth = jsonValue.GetString("Auth");
    m_authHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DatabaseUsage")) {
    m_databaseUsage = jsonValue.GetObject("DatabaseUsage");
    m_databaseUsageHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DatabaseConnection")) {
    m_databaseConnection = jsonValue.GetObject("DatabaseConnection");
    m_databaseConnectionHasBeenSet = true;
  }
  return *this;
}

JsonValue BranchBackend::Jsonize() const {
  JsonValue payload;

  if (m_urlHasBeenSet) {
    payload.WithString("Url", m_url);
  }

  if (m_statusHasBeenSet) {
    payload.WithString("Status", BranchStatusMapper::GetNameForBranchStatus(m_status));
  }

  if (m_databaseConfigHasBeenSet) {
    payload.WithObject("DatabaseConfig", m_databaseConfig.Jsonize());
  }

  if (m_authHasBeenSet) {
    payload.WithString("Auth", m_auth);
  }

  if (m_databaseUsageHasBeenSet) {
    payload.WithObject("DatabaseUsage", m_databaseUsage.Jsonize());
  }

  if (m_databaseConnectionHasBeenSet) {
    payload.WithObject("DatabaseConnection", m_databaseConnection.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
