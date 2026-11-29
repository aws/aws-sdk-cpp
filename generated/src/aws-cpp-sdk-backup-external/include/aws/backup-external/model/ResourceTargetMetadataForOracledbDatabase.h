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
 * <p>Contains metadata about an Oracle database.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/ResourceTargetMetadataForOracledbDatabase">AWS
 * API Reference</a></p>
 */
class ResourceTargetMetadataForOracledbDatabase {
 public:
  AWS_BACKUPEXTERNAL_API ResourceTargetMetadataForOracledbDatabase() = default;
  AWS_BACKUPEXTERNAL_API ResourceTargetMetadataForOracledbDatabase(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API ResourceTargetMetadataForOracledbDatabase& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API Aws::Utils::Json::JsonValue Jsonize() const;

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
  ResourceTargetMetadataForOracledbDatabase& WithDatabaseName(DatabaseNameT&& value) {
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
  ResourceTargetMetadataForOracledbDatabase& WithDatabaseIdentifier(DatabaseIdentifierT&& value) {
    SetDatabaseIdentifier(std::forward<DatabaseIdentifierT>(value));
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
  inline ResourceTargetMetadataForOracledbDatabase& WithLogicalSizeInBytes(long long value) {
    SetLogicalSizeInBytes(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The software version of the Oracle database.</p>
   */
  inline const Aws::String& GetSoftwareVersion() const { return m_softwareVersion; }
  inline bool SoftwareVersionHasBeenSet() const { return m_softwareVersionHasBeenSet; }
  template <typename SoftwareVersionT = Aws::String>
  void SetSoftwareVersion(SoftwareVersionT&& value) {
    m_softwareVersionHasBeenSet = true;
    m_softwareVersion = std::forward<SoftwareVersionT>(value);
  }
  template <typename SoftwareVersionT = Aws::String>
  ResourceTargetMetadataForOracledbDatabase& WithSoftwareVersion(SoftwareVersionT&& value) {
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
  inline ResourceTargetMetadataForOracledbDatabase& WithTransparentDataEncryptionEnabled(bool value) {
    SetTransparentDataEncryptionEnabled(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_databaseName;

  Aws::String m_databaseIdentifier;

  long long m_logicalSizeInBytes{0};

  Aws::String m_softwareVersion;

  bool m_transparentDataEncryptionEnabled{false};
  bool m_databaseNameHasBeenSet = false;
  bool m_databaseIdentifierHasBeenSet = false;
  bool m_logicalSizeInBytesHasBeenSet = false;
  bool m_softwareVersionHasBeenSet = false;
  bool m_transparentDataEncryptionEnabledHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
