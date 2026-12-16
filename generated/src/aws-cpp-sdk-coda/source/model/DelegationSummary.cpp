/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/model/DelegationSummary.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CODA {
namespace Model {

DelegationSummary::DelegationSummary(JsonView jsonValue) { *this = jsonValue; }

DelegationSummary& DelegationSummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("DelegationArn")) {
    m_delegationArn = jsonValue.GetString("DelegationArn");
    m_delegationArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("PackageArn")) {
    m_packageArn = jsonValue.GetString("PackageArn");
    m_packageArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TargetAccountId")) {
    m_targetAccountId = jsonValue.GetString("TargetAccountId");
    m_targetAccountIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = DelegationStatusMapper::GetDelegationStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("StatusReason")) {
    m_statusReason = jsonValue.GetString("StatusReason");
    m_statusReasonHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Description")) {
    m_description = jsonValue.GetString("Description");
    m_descriptionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ExpiresAt")) {
    m_expiresAt = jsonValue.GetDouble("ExpiresAt");
    m_expiresAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AcceptedAt")) {
    m_acceptedAt = jsonValue.GetDouble("AcceptedAt");
    m_acceptedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RevokedAt")) {
    m_revokedAt = jsonValue.GetDouble("RevokedAt");
    m_revokedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CreatedAt")) {
    m_createdAt = jsonValue.GetDouble("CreatedAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("UpdatedAt")) {
    m_updatedAt = jsonValue.GetDouble("UpdatedAt");
    m_updatedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RenewalStatus")) {
    m_renewalStatus = RenewalStatusMapper::GetRenewalStatusForName(jsonValue.GetString("RenewalStatus"));
    m_renewalStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TargetName")) {
    m_targetName = jsonValue.GetString("TargetName");
    m_targetNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Tags")) {
    Aws::Map<Aws::String, JsonView> tagsJsonMap = jsonValue.GetObject("Tags").GetAllObjects();
    for (auto& tagsItem : tagsJsonMap) {
      m_tags[tagsItem.first] = tagsItem.second.AsString();
    }
    m_tagsHasBeenSet = true;
  }
  return *this;
}

JsonValue DelegationSummary::Jsonize() const {
  JsonValue payload;

  if (m_delegationArnHasBeenSet) {
    payload.WithString("DelegationArn", m_delegationArn);
  }

  if (m_packageArnHasBeenSet) {
    payload.WithString("PackageArn", m_packageArn);
  }

  if (m_targetAccountIdHasBeenSet) {
    payload.WithString("TargetAccountId", m_targetAccountId);
  }

  if (m_statusHasBeenSet) {
    payload.WithString("Status", DelegationStatusMapper::GetNameForDelegationStatus(m_status));
  }

  if (m_statusReasonHasBeenSet) {
    payload.WithString("StatusReason", m_statusReason);
  }

  if (m_descriptionHasBeenSet) {
    payload.WithString("Description", m_description);
  }

  if (m_expiresAtHasBeenSet) {
    payload.WithDouble("ExpiresAt", m_expiresAt.SecondsWithMSPrecision());
  }

  if (m_acceptedAtHasBeenSet) {
    payload.WithDouble("AcceptedAt", m_acceptedAt.SecondsWithMSPrecision());
  }

  if (m_revokedAtHasBeenSet) {
    payload.WithDouble("RevokedAt", m_revokedAt.SecondsWithMSPrecision());
  }

  if (m_createdAtHasBeenSet) {
    payload.WithDouble("CreatedAt", m_createdAt.SecondsWithMSPrecision());
  }

  if (m_updatedAtHasBeenSet) {
    payload.WithDouble("UpdatedAt", m_updatedAt.SecondsWithMSPrecision());
  }

  if (m_renewalStatusHasBeenSet) {
    payload.WithString("RenewalStatus", RenewalStatusMapper::GetNameForRenewalStatus(m_renewalStatus));
  }

  if (m_targetNameHasBeenSet) {
    payload.WithString("TargetName", m_targetName);
  }

  if (m_tagsHasBeenSet) {
    JsonValue tagsJsonMap;
    for (auto& tagsItem : m_tags) {
      tagsJsonMap.WithString(tagsItem.first, tagsItem.second);
    }
    payload.WithObject("Tags", std::move(tagsJsonMap));
  }

  return payload;
}

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
