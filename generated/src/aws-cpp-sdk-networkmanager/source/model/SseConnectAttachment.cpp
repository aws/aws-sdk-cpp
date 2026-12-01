/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/networkmanager/model/SseConnectAttachment.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace NetworkManager {
namespace Model {

SseConnectAttachment::SseConnectAttachment(JsonView jsonValue) { *this = jsonValue; }

SseConnectAttachment& SseConnectAttachment::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Attachment")) {
    m_attachment = jsonValue.GetObject("Attachment");
    m_attachmentHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SseConnectArn")) {
    m_sseConnectArn = jsonValue.GetString("SseConnectArn");
    m_sseConnectArnHasBeenSet = true;
  }
  return *this;
}

JsonValue SseConnectAttachment::Jsonize() const {
  JsonValue payload;

  if (m_attachmentHasBeenSet) {
    payload.WithObject("Attachment", m_attachment.Jsonize());
  }

  if (m_sseConnectArnHasBeenSet) {
    payload.WithString("SseConnectArn", m_sseConnectArn);
  }

  return payload;
}

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
