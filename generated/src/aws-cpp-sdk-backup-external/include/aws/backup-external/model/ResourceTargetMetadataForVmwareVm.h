/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace BackupExternal {
namespace Model {

/**
 * <p>Contains metadata about a VMware virtual machine.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/ResourceTargetMetadataForVmwareVm">AWS
 * API Reference</a></p>
 */
class ResourceTargetMetadataForVmwareVm {
 public:
  AWS_BACKUPEXTERNAL_API ResourceTargetMetadataForVmwareVm() = default;
  AWS_BACKUPEXTERNAL_API ResourceTargetMetadataForVmwareVm(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API ResourceTargetMetadataForVmwareVm& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The type of guest operating system on the virtual machine.</p>
   */
  inline const Aws::String& GetGuestOsType() const { return m_guestOsType; }
  inline bool GuestOsTypeHasBeenSet() const { return m_guestOsTypeHasBeenSet; }
  template <typename GuestOsTypeT = Aws::String>
  void SetGuestOsType(GuestOsTypeT&& value) {
    m_guestOsTypeHasBeenSet = true;
    m_guestOsType = std::forward<GuestOsTypeT>(value);
  }
  template <typename GuestOsTypeT = Aws::String>
  ResourceTargetMetadataForVmwareVm& WithGuestOsType(GuestOsTypeT&& value) {
    SetGuestOsType(std::forward<GuestOsTypeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IP address of the virtual machine.</p>
   */
  inline const Aws::String& GetIpAddress() const { return m_ipAddress; }
  inline bool IpAddressHasBeenSet() const { return m_ipAddressHasBeenSet; }
  template <typename IpAddressT = Aws::String>
  void SetIpAddress(IpAddressT&& value) {
    m_ipAddressHasBeenSet = true;
    m_ipAddress = std::forward<IpAddressT>(value);
  }
  template <typename IpAddressT = Aws::String>
  ResourceTargetMetadataForVmwareVm& WithIpAddress(IpAddressT&& value) {
    SetIpAddress(std::forward<IpAddressT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The logical size of the virtual machine, in bytes.</p>
   */
  inline long long GetLogicalSizeInBytes() const { return m_logicalSizeInBytes; }
  inline bool LogicalSizeInBytesHasBeenSet() const { return m_logicalSizeInBytesHasBeenSet; }
  inline void SetLogicalSizeInBytes(long long value) {
    m_logicalSizeInBytesHasBeenSet = true;
    m_logicalSizeInBytes = value;
  }
  inline ResourceTargetMetadataForVmwareVm& WithLogicalSizeInBytes(long long value) {
    SetLogicalSizeInBytes(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The path of the resource pool that contains the virtual machine.</p>
   */
  inline const Aws::String& GetResourcePoolPath() const { return m_resourcePoolPath; }
  inline bool ResourcePoolPathHasBeenSet() const { return m_resourcePoolPathHasBeenSet; }
  template <typename ResourcePoolPathT = Aws::String>
  void SetResourcePoolPath(ResourcePoolPathT&& value) {
    m_resourcePoolPathHasBeenSet = true;
    m_resourcePoolPath = std::forward<ResourcePoolPathT>(value);
  }
  template <typename ResourcePoolPathT = Aws::String>
  ResourceTargetMetadataForVmwareVm& WithResourcePoolPath(ResourcePoolPathT&& value) {
    SetResourcePoolPath(std::forward<ResourcePoolPathT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The virtual hardware version of the virtual machine.</p>
   */
  inline const Aws::String& GetVirtualHardwareVersion() const { return m_virtualHardwareVersion; }
  inline bool VirtualHardwareVersionHasBeenSet() const { return m_virtualHardwareVersionHasBeenSet; }
  template <typename VirtualHardwareVersionT = Aws::String>
  void SetVirtualHardwareVersion(VirtualHardwareVersionT&& value) {
    m_virtualHardwareVersionHasBeenSet = true;
    m_virtualHardwareVersion = std::forward<VirtualHardwareVersionT>(value);
  }
  template <typename VirtualHardwareVersionT = Aws::String>
  ResourceTargetMetadataForVmwareVm& WithVirtualHardwareVersion(VirtualHardwareVersionT&& value) {
    SetVirtualHardwareVersion(std::forward<VirtualHardwareVersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The path of the folder that contains the virtual machine.</p>
   */
  inline const Aws::String& GetVmFolderPath() const { return m_vmFolderPath; }
  inline bool VmFolderPathHasBeenSet() const { return m_vmFolderPathHasBeenSet; }
  template <typename VmFolderPathT = Aws::String>
  void SetVmFolderPath(VmFolderPathT&& value) {
    m_vmFolderPathHasBeenSet = true;
    m_vmFolderPath = std::forward<VmFolderPathT>(value);
  }
  template <typename VmFolderPathT = Aws::String>
  ResourceTargetMetadataForVmwareVm& WithVmFolderPath(VmFolderPathT&& value) {
    SetVmFolderPath(std::forward<VmFolderPathT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the virtual machine.</p>
   */
  inline const Aws::String& GetVmName() const { return m_vmName; }
  inline bool VmNameHasBeenSet() const { return m_vmNameHasBeenSet; }
  template <typename VmNameT = Aws::String>
  void SetVmName(VmNameT&& value) {
    m_vmNameHasBeenSet = true;
    m_vmName = std::forward<VmNameT>(value);
  }
  template <typename VmNameT = Aws::String>
  ResourceTargetMetadataForVmwareVm& WithVmName(VmNameT&& value) {
    SetVmName(std::forward<VmNameT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetVmMoId() const { return m_vmMoId; }
  inline bool VmMoIdHasBeenSet() const { return m_vmMoIdHasBeenSet; }
  template <typename VmMoIdT = Aws::String>
  void SetVmMoId(VmMoIdT&& value) {
    m_vmMoIdHasBeenSet = true;
    m_vmMoId = std::forward<VmMoIdT>(value);
  }
  template <typename VmMoIdT = Aws::String>
  ResourceTargetMetadataForVmwareVm& WithVmMoId(VmMoIdT&& value) {
    SetVmMoId(std::forward<VmMoIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of VMware Tools on the virtual machine.</p>
   */
  inline const Aws::String& GetVmwareToolsStatus() const { return m_vmwareToolsStatus; }
  inline bool VmwareToolsStatusHasBeenSet() const { return m_vmwareToolsStatusHasBeenSet; }
  template <typename VmwareToolsStatusT = Aws::String>
  void SetVmwareToolsStatus(VmwareToolsStatusT&& value) {
    m_vmwareToolsStatusHasBeenSet = true;
    m_vmwareToolsStatus = std::forward<VmwareToolsStatusT>(value);
  }
  template <typename VmwareToolsStatusT = Aws::String>
  ResourceTargetMetadataForVmwareVm& WithVmwareToolsStatus(VmwareToolsStatusT&& value) {
    SetVmwareToolsStatus(std::forward<VmwareToolsStatusT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_guestOsType;

  Aws::String m_ipAddress;

  long long m_logicalSizeInBytes{0};

  Aws::String m_resourcePoolPath;

  Aws::String m_virtualHardwareVersion;

  Aws::String m_vmFolderPath;

  Aws::String m_vmName;

  Aws::String m_vmMoId;

  Aws::String m_vmwareToolsStatus;
  bool m_guestOsTypeHasBeenSet = false;
  bool m_ipAddressHasBeenSet = false;
  bool m_logicalSizeInBytesHasBeenSet = false;
  bool m_resourcePoolPathHasBeenSet = false;
  bool m_virtualHardwareVersionHasBeenSet = false;
  bool m_vmFolderPathHasBeenSet = false;
  bool m_vmNameHasBeenSet = false;
  bool m_vmMoIdHasBeenSet = false;
  bool m_vmwareToolsStatusHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
