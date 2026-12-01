/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/credentialbroker-control/model/CredentialProviderPoolSummary.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {

CredentialProviderPoolSummary::CredentialProviderPoolSummary(JsonView jsonValue) { *this = jsonValue; }

CredentialProviderPoolSummary& CredentialProviderPoolSummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("credentialProviderPoolArn")) {
    m_credentialProviderPoolArn = jsonValue.GetString("credentialProviderPoolArn");
    m_credentialProviderPoolArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("credentialProviderPoolId")) {
    m_credentialProviderPoolId = jsonValue.GetString("credentialProviderPoolId");
    m_credentialProviderPoolIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("name")) {
    m_name = jsonValue.GetString("name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("status")) {
    m_status = StatusMapper::GetStatusForName(jsonValue.GetString("status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("createdAt")) {
    m_createdAt = jsonValue.GetDouble("createdAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("updatedAt")) {
    m_updatedAt = jsonValue.GetDouble("updatedAt");
    m_updatedAtHasBeenSet = true;
  }
  return *this;
}

JsonValue CredentialProviderPoolSummary::Jsonize() const {
  JsonValue payload;

  if (m_credentialProviderPoolArnHasBeenSet) {
    payload.WithString("credentialProviderPoolArn", m_credentialProviderPoolArn);
  }

  if (m_credentialProviderPoolIdHasBeenSet) {
    payload.WithString("credentialProviderPoolId", m_credentialProviderPoolId);
  }

  if (m_nameHasBeenSet) {
    payload.WithString("name", m_name);
  }

  if (m_statusHasBeenSet) {
    payload.WithString("status", StatusMapper::GetNameForStatus(m_status));
  }

  if (m_createdAtHasBeenSet) {
    payload.WithDouble("createdAt", m_createdAt.SecondsWithMSPrecision());
  }

  if (m_updatedAtHasBeenSet) {
    payload.WithDouble("updatedAt", m_updatedAt.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
