/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/backup-external/model/DiskStatus.h>
#include <aws/backup-external/model/DiskType.h>
#include <aws/core/utils/DateTime.h>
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
 * <p>Contains information about a disk attached to an appliance
 * node.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/ListDisksDiskSummary">AWS
 * API Reference</a></p>
 */
class ListDisksDiskSummary {
 public:
  AWS_BACKUPEXTERNAL_API ListDisksDiskSummary() = default;
  AWS_BACKUPEXTERNAL_API ListDisksDiskSummary(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API ListDisksDiskSummary& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The identifier of the disk attached to the appliance node.</p>
   */
  inline const Aws::String& GetDiskIdentifier() const { return m_diskIdentifier; }
  inline bool DiskIdentifierHasBeenSet() const { return m_diskIdentifierHasBeenSet; }
  template <typename DiskIdentifierT = Aws::String>
  void SetDiskIdentifier(DiskIdentifierT&& value) {
    m_diskIdentifierHasBeenSet = true;
    m_diskIdentifier = std::forward<DiskIdentifierT>(value);
  }
  template <typename DiskIdentifierT = Aws::String>
  ListDisksDiskSummary& WithDiskIdentifier(DiskIdentifierT&& value) {
    SetDiskIdentifier(std::forward<DiskIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The device path of the disk on the appliance node.</p>
   */
  inline const Aws::String& GetDevicePath() const { return m_devicePath; }
  inline bool DevicePathHasBeenSet() const { return m_devicePathHasBeenSet; }
  template <typename DevicePathT = Aws::String>
  void SetDevicePath(DevicePathT&& value) {
    m_devicePathHasBeenSet = true;
    m_devicePath = std::forward<DevicePathT>(value);
  }
  template <typename DevicePathT = Aws::String>
  ListDisksDiskSummary& WithDevicePath(DevicePathT&& value) {
    SetDevicePath(std::forward<DevicePathT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The size of the disk, in bytes.</p>
   */
  inline long long GetSizeInBytes() const { return m_sizeInBytes; }
  inline bool SizeInBytesHasBeenSet() const { return m_sizeInBytesHasBeenSet; }
  inline void SetSizeInBytes(long long value) {
    m_sizeInBytesHasBeenSet = true;
    m_sizeInBytes = value;
  }
  inline ListDisksDiskSummary& WithSizeInBytes(long long value) {
    SetSizeInBytes(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The association status of the disk.</p>
   */
  inline DiskStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(DiskStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline ListDisksDiskSummary& WithStatus(DiskStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the disk was associated with the appliance node.</p>
   */
  inline const Aws::Utils::DateTime& GetAssociatedAt() const { return m_associatedAt; }
  inline bool AssociatedAtHasBeenSet() const { return m_associatedAtHasBeenSet; }
  template <typename AssociatedAtT = Aws::Utils::DateTime>
  void SetAssociatedAt(AssociatedAtT&& value) {
    m_associatedAtHasBeenSet = true;
    m_associatedAt = std::forward<AssociatedAtT>(value);
  }
  template <typename AssociatedAtT = Aws::Utils::DateTime>
  ListDisksDiskSummary& WithAssociatedAt(AssociatedAtT&& value) {
    SetAssociatedAt(std::forward<AssociatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of storage provided by the disk.</p>
   */
  inline DiskType GetDiskType() const { return m_diskType; }
  inline bool DiskTypeHasBeenSet() const { return m_diskTypeHasBeenSet; }
  inline void SetDiskType(DiskType value) {
    m_diskTypeHasBeenSet = true;
    m_diskType = value;
  }
  inline ListDisksDiskSummary& WithDiskType(DiskType value) {
    SetDiskType(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_diskIdentifier;

  Aws::String m_devicePath;

  long long m_sizeInBytes{0};

  DiskStatus m_status{DiskStatus::NOT_SET};

  Aws::Utils::DateTime m_associatedAt{};

  DiskType m_diskType{DiskType::NOT_SET};
  bool m_diskIdentifierHasBeenSet = false;
  bool m_devicePathHasBeenSet = false;
  bool m_sizeInBytesHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_associatedAtHasBeenSet = false;
  bool m_diskTypeHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
