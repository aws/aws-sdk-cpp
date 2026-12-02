/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ResourceTargetMetadataForVmwareVm.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {

ResourceTargetMetadataForVmwareVm::ResourceTargetMetadataForVmwareVm(JsonView jsonValue) { *this = jsonValue; }

ResourceTargetMetadataForVmwareVm& ResourceTargetMetadataForVmwareVm::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("GuestOsType")) {
    m_guestOsType = jsonValue.GetString("GuestOsType");
    m_guestOsTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("IpAddress")) {
    m_ipAddress = jsonValue.GetString("IpAddress");
    m_ipAddressHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LogicalSizeInBytes")) {
    m_logicalSizeInBytes = jsonValue.GetInt64("LogicalSizeInBytes");
    m_logicalSizeInBytesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ResourcePoolPath")) {
    m_resourcePoolPath = jsonValue.GetString("ResourcePoolPath");
    m_resourcePoolPathHasBeenSet = true;
  }
  if (jsonValue.ValueExists("VirtualHardwareVersion")) {
    m_virtualHardwareVersion = jsonValue.GetString("VirtualHardwareVersion");
    m_virtualHardwareVersionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("VmFolderPath")) {
    m_vmFolderPath = jsonValue.GetString("VmFolderPath");
    m_vmFolderPathHasBeenSet = true;
  }
  if (jsonValue.ValueExists("VmName")) {
    m_vmName = jsonValue.GetString("VmName");
    m_vmNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("VmMoId")) {
    m_vmMoId = jsonValue.GetString("VmMoId");
    m_vmMoIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("VmwareToolsStatus")) {
    m_vmwareToolsStatus = jsonValue.GetString("VmwareToolsStatus");
    m_vmwareToolsStatusHasBeenSet = true;
  }
  return *this;
}

JsonValue ResourceTargetMetadataForVmwareVm::Jsonize() const {
  JsonValue payload;

  if (m_guestOsTypeHasBeenSet) {
    payload.WithString("GuestOsType", m_guestOsType);
  }

  if (m_ipAddressHasBeenSet) {
    payload.WithString("IpAddress", m_ipAddress);
  }

  if (m_logicalSizeInBytesHasBeenSet) {
    payload.WithInt64("LogicalSizeInBytes", m_logicalSizeInBytes);
  }

  if (m_resourcePoolPathHasBeenSet) {
    payload.WithString("ResourcePoolPath", m_resourcePoolPath);
  }

  if (m_virtualHardwareVersionHasBeenSet) {
    payload.WithString("VirtualHardwareVersion", m_virtualHardwareVersion);
  }

  if (m_vmFolderPathHasBeenSet) {
    payload.WithString("VmFolderPath", m_vmFolderPath);
  }

  if (m_vmNameHasBeenSet) {
    payload.WithString("VmName", m_vmName);
  }

  if (m_vmMoIdHasBeenSet) {
    payload.WithString("VmMoId", m_vmMoId);
  }

  if (m_vmwareToolsStatusHasBeenSet) {
    payload.WithString("VmwareToolsStatus", m_vmwareToolsStatus);
  }

  return payload;
}

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
