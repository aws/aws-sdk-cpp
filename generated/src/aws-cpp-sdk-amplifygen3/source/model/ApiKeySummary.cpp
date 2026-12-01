/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/ApiKeySummary.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

ApiKeySummary::ApiKeySummary(JsonView jsonValue) { *this = jsonValue; }

ApiKeySummary& ApiKeySummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("ApiKeyId")) {
    m_apiKeyId = jsonValue.GetString("ApiKeyId");
    m_apiKeyIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = ApiKeyStatusMapper::GetApiKeyStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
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

JsonValue ApiKeySummary::Jsonize() const {
  JsonValue payload;

  if (m_apiKeyIdHasBeenSet) {
    payload.WithString("ApiKeyId", m_apiKeyId);
  }

  if (m_statusHasBeenSet) {
    payload.WithString("Status", ApiKeyStatusMapper::GetNameForApiKeyStatus(m_status));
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
