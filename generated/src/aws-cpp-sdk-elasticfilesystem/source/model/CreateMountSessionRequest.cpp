/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/elasticfilesystem/model/CreateMountSessionRequest.h>

#include <utility>

using namespace Aws::EFS::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String CreateMountSessionRequest::SerializePayload() const {
  JsonValue payload;

  if (m_preferredAvailabilityZoneIdHasBeenSet) {
    payload.WithString("PreferredAvailabilityZoneId", m_preferredAvailabilityZoneId);
  }

  if (m_networkOriginHasBeenSet) {
    payload.WithString("NetworkOrigin", NetworkOriginMapper::GetNameForNetworkOrigin(m_networkOrigin));
  }

  return payload.View().WriteReadable();
}
