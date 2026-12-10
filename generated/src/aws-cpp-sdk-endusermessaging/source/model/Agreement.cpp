/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/endusermessaging/model/Agreement.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace EndUserMessaging {
namespace Model {

Agreement::Agreement(JsonView jsonValue) { *this = jsonValue; }

Agreement& Agreement::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("agreementName")) {
    m_agreementName = jsonValue.GetString("agreementName");
    m_agreementNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("agreementVersion")) {
    m_agreementVersion = jsonValue.GetString("agreementVersion");
    m_agreementVersionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("agreementUrl")) {
    m_agreementUrl = jsonValue.GetString("agreementUrl");
    m_agreementUrlHasBeenSet = true;
  }
  if (jsonValue.ValueExists("agreementStatus")) {
    m_agreementStatus = AgreementStatusMapper::GetAgreementStatusForName(jsonValue.GetString("agreementStatus"));
    m_agreementStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("archivedAt")) {
    m_archivedAt = jsonValue.GetDouble("archivedAt");
    m_archivedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("effectiveAt")) {
    m_effectiveAt = jsonValue.GetDouble("effectiveAt");
    m_effectiveAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("expiresAt")) {
    m_expiresAt = jsonValue.GetDouble("expiresAt");
    m_expiresAtHasBeenSet = true;
  }
  return *this;
}

JsonValue Agreement::Jsonize() const {
  JsonValue payload;

  if (m_agreementNameHasBeenSet) {
    payload.WithString("agreementName", m_agreementName);
  }

  if (m_agreementVersionHasBeenSet) {
    payload.WithString("agreementVersion", m_agreementVersion);
  }

  if (m_agreementUrlHasBeenSet) {
    payload.WithString("agreementUrl", m_agreementUrl);
  }

  if (m_agreementStatusHasBeenSet) {
    payload.WithString("agreementStatus", AgreementStatusMapper::GetNameForAgreementStatus(m_agreementStatus));
  }

  if (m_archivedAtHasBeenSet) {
    payload.WithDouble("archivedAt", m_archivedAt.SecondsWithMSPrecision());
  }

  if (m_effectiveAtHasBeenSet) {
    payload.WithDouble("effectiveAt", m_effectiveAt.SecondsWithMSPrecision());
  }

  if (m_expiresAtHasBeenSet) {
    payload.WithDouble("expiresAt", m_expiresAt.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace EndUserMessaging
}  // namespace Aws
