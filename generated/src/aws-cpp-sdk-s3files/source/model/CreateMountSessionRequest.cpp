/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/s3files/model/CreateMountSessionRequest.h>

#include <utility>

using namespace Aws::S3Files::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String CreateMountSessionRequest::SerializePayload() const {
  JsonValue payload;

  if (m_preferredAvailabilityZoneIdHasBeenSet) {
    payload.WithString("preferredAvailabilityZoneId", m_preferredAvailabilityZoneId);
  }

  if (m_networkOriginHasBeenSet) {
    payload.WithString("networkOrigin", NetworkOriginMapper::GetNameForNetworkOrigin(m_networkOrigin));
  }

  return payload.View().WriteReadable();
}
