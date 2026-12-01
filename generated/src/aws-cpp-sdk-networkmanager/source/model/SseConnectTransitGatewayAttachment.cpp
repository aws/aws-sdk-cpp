/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/networkmanager/model/SseConnectTransitGatewayAttachment.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace NetworkManager {
namespace Model {

SseConnectTransitGatewayAttachment::SseConnectTransitGatewayAttachment(JsonView jsonValue) { *this = jsonValue; }

SseConnectTransitGatewayAttachment& SseConnectTransitGatewayAttachment::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("SseConnectTransitGatewayAttachmentId")) {
    m_sseConnectTransitGatewayAttachmentId = jsonValue.GetString("SseConnectTransitGatewayAttachmentId");
    m_sseConnectTransitGatewayAttachmentIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SseConnectTransitGatewayAttachmentArn")) {
    m_sseConnectTransitGatewayAttachmentArn = jsonValue.GetString("SseConnectTransitGatewayAttachmentArn");
    m_sseConnectTransitGatewayAttachmentArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SseConnectId")) {
    m_sseConnectId = jsonValue.GetString("SseConnectId");
    m_sseConnectIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("OwnerAccountId")) {
    m_ownerAccountId = jsonValue.GetString("OwnerAccountId");
    m_ownerAccountIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TransitGatewayArn")) {
    m_transitGatewayArn = jsonValue.GetString("TransitGatewayArn");
    m_transitGatewayArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TransitGatewayAttachmentId")) {
    m_transitGatewayAttachmentId = jsonValue.GetString("TransitGatewayAttachmentId");
    m_transitGatewayAttachmentIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("State")) {
    m_state =
        SseConnectTransitGatewayAttachmentStateMapper::GetSseConnectTransitGatewayAttachmentStateForName(jsonValue.GetString("State"));
    m_stateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("StateReason")) {
    m_stateReason = jsonValue.GetObject("StateReason");
    m_stateReasonHasBeenSet = true;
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

JsonValue SseConnectTransitGatewayAttachment::Jsonize() const {
  JsonValue payload;

  if (m_sseConnectTransitGatewayAttachmentIdHasBeenSet) {
    payload.WithString("SseConnectTransitGatewayAttachmentId", m_sseConnectTransitGatewayAttachmentId);
  }

  if (m_sseConnectTransitGatewayAttachmentArnHasBeenSet) {
    payload.WithString("SseConnectTransitGatewayAttachmentArn", m_sseConnectTransitGatewayAttachmentArn);
  }

  if (m_sseConnectIdHasBeenSet) {
    payload.WithString("SseConnectId", m_sseConnectId);
  }

  if (m_ownerAccountIdHasBeenSet) {
    payload.WithString("OwnerAccountId", m_ownerAccountId);
  }

  if (m_transitGatewayArnHasBeenSet) {
    payload.WithString("TransitGatewayArn", m_transitGatewayArn);
  }

  if (m_transitGatewayAttachmentIdHasBeenSet) {
    payload.WithString("TransitGatewayAttachmentId", m_transitGatewayAttachmentId);
  }

  if (m_stateHasBeenSet) {
    payload.WithString("State", SseConnectTransitGatewayAttachmentStateMapper::GetNameForSseConnectTransitGatewayAttachmentState(m_state));
  }

  if (m_stateReasonHasBeenSet) {
    payload.WithObject("StateReason", m_stateReason.Jsonize());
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
