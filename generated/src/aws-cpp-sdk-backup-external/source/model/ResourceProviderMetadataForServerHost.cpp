/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ResourceProviderMetadataForServerHost.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {

ResourceProviderMetadataForServerHost::ResourceProviderMetadataForServerHost(JsonView jsonValue) { *this = jsonValue; }

ResourceProviderMetadataForServerHost& ResourceProviderMetadataForServerHost::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("LogicalSizeInBytes")) {
    m_logicalSizeInBytes = jsonValue.GetInt64("LogicalSizeInBytes");
    m_logicalSizeInBytesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("OsName")) {
    m_osName = jsonValue.GetString("OsName");
    m_osNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("OsType")) {
    m_osType = jsonValue.GetString("OsType");
    m_osTypeHasBeenSet = true;
  }
  return *this;
}

JsonValue ResourceProviderMetadataForServerHost::Jsonize() const {
  JsonValue payload;

  if (m_logicalSizeInBytesHasBeenSet) {
    payload.WithInt64("LogicalSizeInBytes", m_logicalSizeInBytes);
  }

  if (m_osNameHasBeenSet) {
    payload.WithString("OsName", m_osName);
  }

  if (m_osTypeHasBeenSet) {
    payload.WithString("OsType", m_osType);
  }

  return payload;
}

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
