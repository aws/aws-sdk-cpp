/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ListDisksDiskSummary.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {

ListDisksDiskSummary::ListDisksDiskSummary(JsonView jsonValue) { *this = jsonValue; }

ListDisksDiskSummary& ListDisksDiskSummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("DiskIdentifier")) {
    m_diskIdentifier = jsonValue.GetString("DiskIdentifier");
    m_diskIdentifierHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DevicePath")) {
    m_devicePath = jsonValue.GetString("DevicePath");
    m_devicePathHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SizeInBytes")) {
    m_sizeInBytes = jsonValue.GetInt64("SizeInBytes");
    m_sizeInBytesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = DiskStatusMapper::GetDiskStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AssociatedAt")) {
    m_associatedAt = jsonValue.GetDouble("AssociatedAt");
    m_associatedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DiskType")) {
    m_diskType = DiskTypeMapper::GetDiskTypeForName(jsonValue.GetString("DiskType"));
    m_diskTypeHasBeenSet = true;
  }
  return *this;
}

JsonValue ListDisksDiskSummary::Jsonize() const {
  JsonValue payload;

  if (m_diskIdentifierHasBeenSet) {
    payload.WithString("DiskIdentifier", m_diskIdentifier);
  }

  if (m_devicePathHasBeenSet) {
    payload.WithString("DevicePath", m_devicePath);
  }

  if (m_sizeInBytesHasBeenSet) {
    payload.WithInt64("SizeInBytes", m_sizeInBytes);
  }

  if (m_statusHasBeenSet) {
    payload.WithString("Status", DiskStatusMapper::GetNameForDiskStatus(m_status));
  }

  if (m_associatedAtHasBeenSet) {
    payload.WithDouble("AssociatedAt", m_associatedAt.SecondsWithMSPrecision());
  }

  if (m_diskTypeHasBeenSet) {
    payload.WithString("DiskType", DiskTypeMapper::GetNameForDiskType(m_diskType));
  }

  return payload;
}

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
