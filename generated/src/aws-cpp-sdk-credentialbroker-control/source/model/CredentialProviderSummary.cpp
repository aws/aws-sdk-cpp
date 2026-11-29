/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/credentialbroker-control/model/CredentialProviderSummary.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {

CredentialProviderSummary::CredentialProviderSummary(JsonView jsonValue) { *this = jsonValue; }

CredentialProviderSummary& CredentialProviderSummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("credentialProviderArn")) {
    m_credentialProviderArn = jsonValue.GetString("credentialProviderArn");
    m_credentialProviderArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("credentialProviderId")) {
    m_credentialProviderId = jsonValue.GetString("credentialProviderId");
    m_credentialProviderIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("credentialProviderPoolId")) {
    m_credentialProviderPoolId = jsonValue.GetString("credentialProviderPoolId");
    m_credentialProviderPoolIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("name")) {
    m_name = jsonValue.GetString("name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("providerType")) {
    m_providerType = ProviderTypeMapper::GetProviderTypeForName(jsonValue.GetString("providerType"));
    m_providerTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("status")) {
    m_status = ProviderStatusMapper::GetProviderStatusForName(jsonValue.GetString("status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("statusReason")) {
    m_statusReason = jsonValue.GetString("statusReason");
    m_statusReasonHasBeenSet = true;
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

JsonValue CredentialProviderSummary::Jsonize() const {
  JsonValue payload;

  if (m_credentialProviderArnHasBeenSet) {
    payload.WithString("credentialProviderArn", m_credentialProviderArn);
  }

  if (m_credentialProviderIdHasBeenSet) {
    payload.WithString("credentialProviderId", m_credentialProviderId);
  }

  if (m_credentialProviderPoolIdHasBeenSet) {
    payload.WithString("credentialProviderPoolId", m_credentialProviderPoolId);
  }

  if (m_nameHasBeenSet) {
    payload.WithString("name", m_name);
  }

  if (m_providerTypeHasBeenSet) {
    payload.WithString("providerType", ProviderTypeMapper::GetNameForProviderType(m_providerType));
  }

  if (m_statusHasBeenSet) {
    payload.WithString("status", ProviderStatusMapper::GetNameForProviderStatus(m_status));
  }

  if (m_statusReasonHasBeenSet) {
    payload.WithString("statusReason", m_statusReason);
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
