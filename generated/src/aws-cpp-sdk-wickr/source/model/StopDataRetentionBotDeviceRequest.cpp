/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/wickr/model/StopDataRetentionBotDeviceRequest.h>

#include <utility>

using namespace Aws::Wickr::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String StopDataRetentionBotDeviceRequest::SerializePayload() const {
  JsonValue payload;

  if (m_dataRetentionTypeHasBeenSet) {
    payload.WithString("dataRetentionType", m_dataRetentionType);
  }

  return payload.View().WriteReadable();
}
