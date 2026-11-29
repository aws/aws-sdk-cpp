/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/backup-external/model/MssqlDatabaseRecoveryModel.h>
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
 * <p>Contains metadata about a Microsoft SQL Server database.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/ResourceTargetMetadataForMssqlDatabase">AWS
 * API Reference</a></p>
 */
class ResourceTargetMetadataForMssqlDatabase {
 public:
  AWS_BACKUPEXTERNAL_API ResourceTargetMetadataForMssqlDatabase() = default;
  AWS_BACKUPEXTERNAL_API ResourceTargetMetadataForMssqlDatabase(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API ResourceTargetMetadataForMssqlDatabase& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The compatibility level of the Microsoft SQL Server database.</p>
   */
  inline const Aws::String& GetCompatibilityLevel() const { return m_compatibilityLevel; }
  inline bool CompatibilityLevelHasBeenSet() const { return m_compatibilityLevelHasBeenSet; }
  template <typename CompatibilityLevelT = Aws::String>
  void SetCompatibilityLevel(CompatibilityLevelT&& value) {
    m_compatibilityLevelHasBeenSet = true;
    m_compatibilityLevel = std::forward<CompatibilityLevelT>(value);
  }
  template <typename CompatibilityLevelT = Aws::String>
  ResourceTargetMetadataForMssqlDatabase& WithCompatibilityLevel(CompatibilityLevelT&& value) {
    SetCompatibilityLevel(std::forward<CompatibilityLevelT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the database.</p>
   */
  inline const Aws::String& GetDatabaseName() const { return m_databaseName; }
  inline bool DatabaseNameHasBeenSet() const { return m_databaseNameHasBeenSet; }
  template <typename DatabaseNameT = Aws::String>
  void SetDatabaseName(DatabaseNameT&& value) {
    m_databaseNameHasBeenSet = true;
    m_databaseName = std::forward<DatabaseNameT>(value);
  }
  template <typename DatabaseNameT = Aws::String>
  ResourceTargetMetadataForMssqlDatabase& WithDatabaseName(DatabaseNameT&& value) {
    SetDatabaseName(std::forward<DatabaseNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the database.</p>
   */
  inline const Aws::String& GetDatabaseIdentifier() const { return m_databaseIdentifier; }
  inline bool DatabaseIdentifierHasBeenSet() const { return m_databaseIdentifierHasBeenSet; }
  template <typename DatabaseIdentifierT = Aws::String>
  void SetDatabaseIdentifier(DatabaseIdentifierT&& value) {
    m_databaseIdentifierHasBeenSet = true;
    m_databaseIdentifier = std::forward<DatabaseIdentifierT>(value);
  }
  template <typename DatabaseIdentifierT = Aws::String>
  ResourceTargetMetadataForMssqlDatabase& WithDatabaseIdentifier(DatabaseIdentifierT&& value) {
    SetDatabaseIdentifier(std::forward<DatabaseIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The FILESTREAM status of the Microsoft SQL Server database.</p>
   */
  inline const Aws::String& GetFilestreamStatus() const { return m_filestreamStatus; }
  inline bool FilestreamStatusHasBeenSet() const { return m_filestreamStatusHasBeenSet; }
  template <typename FilestreamStatusT = Aws::String>
  void SetFilestreamStatus(FilestreamStatusT&& value) {
    m_filestreamStatusHasBeenSet = true;
    m_filestreamStatus = std::forward<FilestreamStatusT>(value);
  }
  template <typename FilestreamStatusT = Aws::String>
  ResourceTargetMetadataForMssqlDatabase& WithFilestreamStatus(FilestreamStatusT&& value) {
    SetFilestreamStatus(std::forward<FilestreamStatusT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the Microsoft SQL Server instance that contains the database.</p>
   */
  inline const Aws::String& GetInstanceName() const { return m_instanceName; }
  inline bool InstanceNameHasBeenSet() const { return m_instanceNameHasBeenSet; }
  template <typename InstanceNameT = Aws::String>
  void SetInstanceName(InstanceNameT&& value) {
    m_instanceNameHasBeenSet = true;
    m_instanceName = std::forward<InstanceNameT>(value);
  }
  template <typename InstanceNameT = Aws::String>
  ResourceTargetMetadataForMssqlDatabase& WithInstanceName(InstanceNameT&& value) {
    SetInstanceName(std::forward<InstanceNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether the database is a system database.</p>
   */
  inline bool GetIsSystemDb() const { return m_isSystemDb; }
  inline bool IsSystemDbHasBeenSet() const { return m_isSystemDbHasBeenSet; }
  inline void SetIsSystemDb(bool value) {
    m_isSystemDbHasBeenSet = true;
    m_isSystemDb = value;
  }
  inline ResourceTargetMetadataForMssqlDatabase& WithIsSystemDb(bool value) {
    SetIsSystemDb(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The logical size of the database, in bytes.</p>
   */
  inline long long GetLogicalSizeInBytes() const { return m_logicalSizeInBytes; }
  inline bool LogicalSizeInBytesHasBeenSet() const { return m_logicalSizeInBytesHasBeenSet; }
  inline void SetLogicalSizeInBytes(long long value) {
    m_logicalSizeInBytesHasBeenSet = true;
    m_logicalSizeInBytes = value;
  }
  inline ResourceTargetMetadataForMssqlDatabase& WithLogicalSizeInBytes(long long value) {
    SetLogicalSizeInBytes(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The recovery model of the Microsoft SQL Server database.</p>
   */
  inline MssqlDatabaseRecoveryModel GetRecoveryModel() const { return m_recoveryModel; }
  inline bool RecoveryModelHasBeenSet() const { return m_recoveryModelHasBeenSet; }
  inline void SetRecoveryModel(MssqlDatabaseRecoveryModel value) {
    m_recoveryModelHasBeenSet = true;
    m_recoveryModel = value;
  }
  inline ResourceTargetMetadataForMssqlDatabase& WithRecoveryModel(MssqlDatabaseRecoveryModel value) {
    SetRecoveryModel(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The software version of Microsoft SQL Server.</p>
   */
  inline const Aws::String& GetSoftwareVersion() const { return m_softwareVersion; }
  inline bool SoftwareVersionHasBeenSet() const { return m_softwareVersionHasBeenSet; }
  template <typename SoftwareVersionT = Aws::String>
  void SetSoftwareVersion(SoftwareVersionT&& value) {
    m_softwareVersionHasBeenSet = true;
    m_softwareVersion = std::forward<SoftwareVersionT>(value);
  }
  template <typename SoftwareVersionT = Aws::String>
  ResourceTargetMetadataForMssqlDatabase& WithSoftwareVersion(SoftwareVersionT&& value) {
    SetSoftwareVersion(std::forward<SoftwareVersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether transparent data encryption is enabled for the
   * database.</p>
   */
  inline bool GetTransparentDataEncryptionEnabled() const { return m_transparentDataEncryptionEnabled; }
  inline bool TransparentDataEncryptionEnabledHasBeenSet() const { return m_transparentDataEncryptionEnabledHasBeenSet; }
  inline void SetTransparentDataEncryptionEnabled(bool value) {
    m_transparentDataEncryptionEnabledHasBeenSet = true;
    m_transparentDataEncryptionEnabled = value;
  }
  inline ResourceTargetMetadataForMssqlDatabase& WithTransparentDataEncryptionEnabled(bool value) {
    SetTransparentDataEncryptionEnabled(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_compatibilityLevel;

  Aws::String m_databaseName;

  Aws::String m_databaseIdentifier;

  Aws::String m_filestreamStatus;

  Aws::String m_instanceName;

  bool m_isSystemDb{false};

  long long m_logicalSizeInBytes{0};

  MssqlDatabaseRecoveryModel m_recoveryModel{MssqlDatabaseRecoveryModel::NOT_SET};

  Aws::String m_softwareVersion;

  bool m_transparentDataEncryptionEnabled{false};
  bool m_compatibilityLevelHasBeenSet = false;
  bool m_databaseNameHasBeenSet = false;
  bool m_databaseIdentifierHasBeenSet = false;
  bool m_filestreamStatusHasBeenSet = false;
  bool m_instanceNameHasBeenSet = false;
  bool m_isSystemDbHasBeenSet = false;
  bool m_logicalSizeInBytesHasBeenSet = false;
  bool m_recoveryModelHasBeenSet = false;
  bool m_softwareVersionHasBeenSet = false;
  bool m_transparentDataEncryptionEnabledHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
