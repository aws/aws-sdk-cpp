/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/networkmanager/model/SseConnect.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace NetworkManager {
namespace Model {

SseConnect::SseConnect(JsonView jsonValue) { *this = jsonValue; }

SseConnect& SseConnect::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("SseConnectId")) {
    m_sseConnectId = jsonValue.GetString("SseConnectId");
    m_sseConnectIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SseConnectArn")) {
    m_sseConnectArn = jsonValue.GetString("SseConnectArn");
    m_sseConnectArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Description")) {
    m_description = jsonValue.GetString("Description");
    m_descriptionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SseRegions")) {
    Aws::Utils::Array<JsonView> sseRegionsJsonList = jsonValue.GetArray("SseRegions");
    for (unsigned sseRegionsIndex = 0; sseRegionsIndex < sseRegionsJsonList.GetLength(); ++sseRegionsIndex) {
      m_sseRegions.push_back(sseRegionsJsonList[sseRegionsIndex].AsObject());
    }
    m_sseRegionsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AttachmentRegions")) {
    Aws::Utils::Array<JsonView> attachmentRegionsJsonList = jsonValue.GetArray("AttachmentRegions");
    for (unsigned attachmentRegionsIndex = 0; attachmentRegionsIndex < attachmentRegionsJsonList.GetLength(); ++attachmentRegionsIndex) {
      m_attachmentRegions.push_back(attachmentRegionsJsonList[attachmentRegionsIndex].AsObject());
    }
    m_attachmentRegionsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SseVendor")) {
    m_sseVendor = jsonValue.GetString("SseVendor");
    m_sseVendorHasBeenSet = true;
  }
  if (jsonValue.ValueExists("State")) {
    m_state = SseConnectStateMapper::GetSseConnectStateForName(jsonValue.GetString("State"));
    m_stateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("PartnerLinkStatus")) {
    m_partnerLinkStatus =
        SseConnectPartnerLinkStatusMapper::GetSseConnectPartnerLinkStatusForName(jsonValue.GetString("PartnerLinkStatus"));
    m_partnerLinkStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CreatedAt")) {
    m_createdAt = jsonValue.GetDouble("CreatedAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("UpdatedAt")) {
    m_updatedAt = jsonValue.GetDouble("UpdatedAt");
    m_updatedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Tags")) {
    Aws::Utils::Array<JsonView> tagsJsonList = jsonValue.GetArray("Tags");
    for (unsigned tagsIndex = 0; tagsIndex < tagsJsonList.GetLength(); ++tagsIndex) {
      m_tags.push_back(tagsJsonList[tagsIndex].AsObject());
    }
    m_tagsHasBeenSet = true;
  }
  return *this;
}

JsonValue SseConnect::Jsonize() const {
  JsonValue payload;

  if (m_sseConnectIdHasBeenSet) {
    payload.WithString("SseConnectId", m_sseConnectId);
  }

  if (m_sseConnectArnHasBeenSet) {
    payload.WithString("SseConnectArn", m_sseConnectArn);
  }

  if (m_descriptionHasBeenSet) {
    payload.WithString("Description", m_description);
  }

  if (m_sseRegionsHasBeenSet) {
    Aws::Utils::Array<JsonValue> sseRegionsJsonList(m_sseRegions.size());
    for (unsigned sseRegionsIndex = 0; sseRegionsIndex < sseRegionsJsonList.GetLength(); ++sseRegionsIndex) {
      sseRegionsJsonList[sseRegionsIndex].AsObject(m_sseRegions[sseRegionsIndex].Jsonize());
    }
    payload.WithArray("SseRegions", std::move(sseRegionsJsonList));
  }

  if (m_attachmentRegionsHasBeenSet) {
    Aws::Utils::Array<JsonValue> attachmentRegionsJsonList(m_attachmentRegions.size());
    for (unsigned attachmentRegionsIndex = 0; attachmentRegionsIndex < attachmentRegionsJsonList.GetLength(); ++attachmentRegionsIndex) {
      attachmentRegionsJsonList[attachmentRegionsIndex].AsObject(m_attachmentRegions[attachmentRegionsIndex].Jsonize());
    }
    payload.WithArray("AttachmentRegions", std::move(attachmentRegionsJsonList));
  }

  if (m_sseVendorHasBeenSet) {
    payload.WithString("SseVendor", m_sseVendor);
  }

  if (m_stateHasBeenSet) {
    payload.WithString("State", SseConnectStateMapper::GetNameForSseConnectState(m_state));
  }

  if (m_partnerLinkStatusHasBeenSet) {
    payload.WithString("PartnerLinkStatus", SseConnectPartnerLinkStatusMapper::GetNameForSseConnectPartnerLinkStatus(m_partnerLinkStatus));
  }

  if (m_createdAtHasBeenSet) {
    payload.WithDouble("CreatedAt", m_createdAt.SecondsWithMSPrecision());
  }

  if (m_updatedAtHasBeenSet) {
    payload.WithDouble("UpdatedAt", m_updatedAt.SecondsWithMSPrecision());
  }

  if (m_tagsHasBeenSet) {
    Aws::Utils::Array<JsonValue> tagsJsonList(m_tags.size());
    for (unsigned tagsIndex = 0; tagsIndex < tagsJsonList.GetLength(); ++tagsIndex) {
      tagsJsonList[tagsIndex].AsObject(m_tags[tagsIndex].Jsonize());
    }
    payload.WithArray("Tags", std::move(tagsJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
