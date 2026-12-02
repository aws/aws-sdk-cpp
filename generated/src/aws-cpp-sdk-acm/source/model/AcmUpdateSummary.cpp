/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/AcmUpdateSummary.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

AcmUpdateSummary::AcmUpdateSummary(JsonView jsonValue) { *this = jsonValue; }

AcmUpdateSummary& AcmUpdateSummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Status")) {
    m_status = AcmUpdateStatusMapper::GetAcmUpdateStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Type")) {
    m_type = AcmUpdateTypeMapper::GetAcmUpdateTypeForName(jsonValue.GetString("Type"));
    m_typeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RequestedAt")) {
    m_requestedAt = jsonValue.GetDouble("RequestedAt");
    m_requestedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("UpdatedAt")) {
    m_updatedAt = jsonValue.GetDouble("UpdatedAt");
    m_updatedAtHasBeenSet = true;
  }
  return *this;
}

JsonValue AcmUpdateSummary::Jsonize() const {
  JsonValue payload;

  if (m_statusHasBeenSet) {
    payload.WithString("Status", AcmUpdateStatusMapper::GetNameForAcmUpdateStatus(m_status));
  }

  if (m_typeHasBeenSet) {
    payload.WithString("Type", AcmUpdateTypeMapper::GetNameForAcmUpdateType(m_type));
  }

  if (m_requestedAtHasBeenSet) {
    payload.WithDouble("RequestedAt", m_requestedAt.SecondsWithMSPrecision());
  }

  if (m_updatedAtHasBeenSet) {
    payload.WithDouble("UpdatedAt", m_updatedAt.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
