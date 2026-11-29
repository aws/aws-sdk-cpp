/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/AssociateDiskRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::BackupExternal::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String AssociateDiskRequest::SerializePayload() const {
  JsonValue payload;

  if (m_diskIdentifierHasBeenSet) {
    payload.WithString("DiskIdentifier", m_diskIdentifier);
  }

  if (m_diskTypeHasBeenSet) {
    payload.WithString("DiskType", DiskTypeMapper::GetNameForDiskType(m_diskType));
  }

  return payload.View().WriteReadable();
}
