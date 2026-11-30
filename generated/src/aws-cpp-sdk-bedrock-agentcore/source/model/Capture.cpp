/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore/model/Capture.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCore {
namespace Model {

Capture::Capture(JsonView jsonValue) { *this = jsonValue; }

Capture& Capture::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("captureId")) {
    m_captureId = jsonValue.GetString("captureId");
    m_captureIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("captureAmount")) {
    m_captureAmount = jsonValue.GetObject("captureAmount");
    m_captureAmountHasBeenSet = true;
  }
  if (jsonValue.ValueExists("status")) {
    m_status = CaptureStatusMapper::GetCaptureStatusForName(jsonValue.GetString("status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("partnerCaptureReference")) {
    m_partnerCaptureReference = jsonValue.GetString("partnerCaptureReference");
    m_partnerCaptureReferenceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("createdAt")) {
    m_createdAt = jsonValue.GetString("createdAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("updatedAt")) {
    m_updatedAt = jsonValue.GetString("updatedAt");
    m_updatedAtHasBeenSet = true;
  }
  return *this;
}

JsonValue Capture::Jsonize() const {
  JsonValue payload;

  if (m_captureIdHasBeenSet) {
    payload.WithString("captureId", m_captureId);
  }

  if (m_captureAmountHasBeenSet) {
    payload.WithObject("captureAmount", m_captureAmount.Jsonize());
  }

  if (m_statusHasBeenSet) {
    payload.WithString("status", CaptureStatusMapper::GetNameForCaptureStatus(m_status));
  }

  if (m_partnerCaptureReferenceHasBeenSet) {
    payload.WithString("partnerCaptureReference", m_partnerCaptureReference);
  }

  if (m_createdAtHasBeenSet) {
    payload.WithString("createdAt", m_createdAt.ToGmtString(Aws::Utils::DateFormat::ISO_8601));
  }

  if (m_updatedAtHasBeenSet) {
    payload.WithString("updatedAt", m_updatedAt.ToGmtString(Aws::Utils::DateFormat::ISO_8601));
  }

  return payload;
}

}  // namespace Model
}  // namespace BedrockAgentCore
}  // namespace Aws
