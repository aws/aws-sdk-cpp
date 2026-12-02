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
 * <p>Contains metadata about an Oracle database server.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/ResourceProviderMetadataForOracledbServer">AWS
 * API Reference</a></p>
 */
class ResourceProviderMetadataForOracledbServer {
 public:
  AWS_BACKUPEXTERNAL_API ResourceProviderMetadataForOracledbServer() = default;
  AWS_BACKUPEXTERNAL_API ResourceProviderMetadataForOracledbServer(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API ResourceProviderMetadataForOracledbServer& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The number of databases on the resource provider.</p>
   */
  inline int GetDatabaseCount() const { return m_databaseCount; }
  inline bool DatabaseCountHasBeenSet() const { return m_databaseCountHasBeenSet; }
  inline void SetDatabaseCount(int value) {
    m_databaseCountHasBeenSet = true;
    m_databaseCount = value;
  }
  inline ResourceProviderMetadataForOracledbServer& WithDatabaseCount(int value) {
    SetDatabaseCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the operating system on the resource provider.</p>
   */
  inline const Aws::String& GetOsName() const { return m_osName; }
  inline bool OsNameHasBeenSet() const { return m_osNameHasBeenSet; }
  template <typename OsNameT = Aws::String>
  void SetOsName(OsNameT&& value) {
    m_osNameHasBeenSet = true;
    m_osName = std::forward<OsNameT>(value);
  }
  template <typename OsNameT = Aws::String>
  ResourceProviderMetadataForOracledbServer& WithOsName(OsNameT&& value) {
    SetOsName(std::forward<OsNameT>(value));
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
  ResourceProviderMetadataForOracledbServer& WithSoftwareVersion(SoftwareVersionT&& value) {
    SetSoftwareVersion(std::forward<SoftwareVersionT>(value));
    return *this;
  }
  ///@}
 private:
  int m_databaseCount{0};

  Aws::String m_osName;

  Aws::String m_softwareVersion;
  bool m_databaseCountHasBeenSet = false;
  bool m_osNameHasBeenSet = false;
  bool m_softwareVersionHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
