/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/StartResourceProviderMigrationRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::BackupExternal::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String StartResourceProviderMigrationRequest::SerializePayload() const {
  JsonValue payload;

  if (m_destinationApplianceArnHasBeenSet) {
    payload.WithString("DestinationApplianceArn", m_destinationApplianceArn);
  }

  return payload.View().WriteReadable();
}
