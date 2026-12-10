/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/endusermessaging/model/AgreementAcceptance.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace EndUserMessaging {
namespace Model {

AgreementAcceptance::AgreementAcceptance(JsonView jsonValue) { *this = jsonValue; }

AgreementAcceptance& AgreementAcceptance::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("acceptanceId")) {
    m_acceptanceId = jsonValue.GetString("acceptanceId");
    m_acceptanceIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("acceptanceArn")) {
    m_acceptanceArn = jsonValue.GetString("acceptanceArn");
    m_acceptanceArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("accountId")) {
    m_accountId = jsonValue.GetString("accountId");
    m_accountIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("homeRegion")) {
    m_homeRegion = jsonValue.GetString("homeRegion");
    m_homeRegionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("acceptanceStatus")) {
    m_acceptanceStatus = AcceptanceStatusMapper::GetAcceptanceStatusForName(jsonValue.GetString("acceptanceStatus"));
    m_acceptanceStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("agreementName")) {
    m_agreementName = jsonValue.GetString("agreementName");
    m_agreementNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("acceptedAgreementVersion")) {
    m_acceptedAgreementVersion = jsonValue.GetString("acceptedAgreementVersion");
    m_acceptedAgreementVersionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("agreement")) {
    m_agreement = jsonValue.GetObject("agreement");
    m_agreementHasBeenSet = true;
  }
  if (jsonValue.ValueExists("createdAt")) {
    m_createdAt = jsonValue.GetDouble("createdAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("updatedAt")) {
    m_updatedAt = jsonValue.GetDouble("updatedAt");
    m_updatedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("tags")) {
    Aws::Utils::Array<JsonView> tagsJsonList = jsonValue.GetArray("tags");
    for (unsigned tagsIndex = 0; tagsIndex < tagsJsonList.GetLength(); ++tagsIndex) {
      m_tags.push_back(tagsJsonList[tagsIndex].AsObject());
    }
    m_tagsHasBeenSet = true;
  }
  return *this;
}

JsonValue AgreementAcceptance::Jsonize() const {
  JsonValue payload;

  if (m_acceptanceIdHasBeenSet) {
    payload.WithString("acceptanceId", m_acceptanceId);
  }

  if (m_acceptanceArnHasBeenSet) {
    payload.WithString("acceptanceArn", m_acceptanceArn);
  }

  if (m_accountIdHasBeenSet) {
    payload.WithString("accountId", m_accountId);
  }

  if (m_homeRegionHasBeenSet) {
    payload.WithString("homeRegion", m_homeRegion);
  }

  if (m_acceptanceStatusHasBeenSet) {
    payload.WithString("acceptanceStatus", AcceptanceStatusMapper::GetNameForAcceptanceStatus(m_acceptanceStatus));
  }

  if (m_agreementNameHasBeenSet) {
    payload.WithString("agreementName", m_agreementName);
  }

  if (m_acceptedAgreementVersionHasBeenSet) {
    payload.WithString("acceptedAgreementVersion", m_acceptedAgreementVersion);
  }

  if (m_agreementHasBeenSet) {
    payload.WithObject("agreement", m_agreement.Jsonize());
  }

  if (m_createdAtHasBeenSet) {
    payload.WithDouble("createdAt", m_createdAt.SecondsWithMSPrecision());
  }

  if (m_updatedAtHasBeenSet) {
    payload.WithDouble("updatedAt", m_updatedAt.SecondsWithMSPrecision());
  }

  if (m_tagsHasBeenSet) {
    Aws::Utils::Array<JsonValue> tagsJsonList(m_tags.size());
    for (unsigned tagsIndex = 0; tagsIndex < tagsJsonList.GetLength(); ++tagsIndex) {
      tagsJsonList[tagsIndex].AsObject(m_tags[tagsIndex].Jsonize());
    }
    payload.WithArray("tags", std::move(tagsJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace EndUserMessaging
}  // namespace Aws
