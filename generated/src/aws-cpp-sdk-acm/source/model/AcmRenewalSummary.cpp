/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/AcmRenewalSummary.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

AcmRenewalSummary::AcmRenewalSummary(JsonView jsonValue) { *this = jsonValue; }

AcmRenewalSummary& AcmRenewalSummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("RenewalStatus")) {
    m_renewalStatus = AcmRenewalStatusMapper::GetAcmRenewalStatusForName(jsonValue.GetString("RenewalStatus"));
    m_renewalStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RenewalStatusReason")) {
    m_renewalStatusReason = AcmFailureReasonMapper::GetAcmFailureReasonForName(jsonValue.GetString("RenewalStatusReason"));
    m_renewalStatusReasonHasBeenSet = true;
  }
  if (jsonValue.ValueExists("UpdatedAt")) {
    m_updatedAt = jsonValue.GetDouble("UpdatedAt");
    m_updatedAtHasBeenSet = true;
  }
  return *this;
}

JsonValue AcmRenewalSummary::Jsonize() const {
  JsonValue payload;

  if (m_renewalStatusHasBeenSet) {
    payload.WithString("RenewalStatus", AcmRenewalStatusMapper::GetNameForAcmRenewalStatus(m_renewalStatus));
  }

  if (m_renewalStatusReasonHasBeenSet) {
    payload.WithString("RenewalStatusReason", AcmFailureReasonMapper::GetNameForAcmFailureReason(m_renewalStatusReason));
  }

  if (m_updatedAtHasBeenSet) {
    payload.WithDouble("UpdatedAt", m_updatedAt.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
