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
 * <p>Contains metadata about a Microsoft SQL Server.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/ResourceProviderMetadataForMssqlServer">AWS
 * API Reference</a></p>
 */
class ResourceProviderMetadataForMssqlServer {
 public:
  AWS_BACKUPEXTERNAL_API ResourceProviderMetadataForMssqlServer() = default;
  AWS_BACKUPEXTERNAL_API ResourceProviderMetadataForMssqlServer(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API ResourceProviderMetadataForMssqlServer& operator=(Aws::Utils::Json::JsonView jsonValue);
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
  inline ResourceProviderMetadataForMssqlServer& WithDatabaseCount(int value) {
    SetDatabaseCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of Microsoft SQL Server instances on the resource provider.</p>
   */
  inline int GetInstanceCount() const { return m_instanceCount; }
  inline bool InstanceCountHasBeenSet() const { return m_instanceCountHasBeenSet; }
  inline void SetInstanceCount(int value) {
    m_instanceCountHasBeenSet = true;
    m_instanceCount = value;
  }
  inline ResourceProviderMetadataForMssqlServer& WithInstanceCount(int value) {
    SetInstanceCount(value);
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
  ResourceProviderMetadataForMssqlServer& WithOsName(OsNameT&& value) {
    SetOsName(std::forward<OsNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of operating system on the resource provider.</p>
   */
  inline const Aws::String& GetOsType() const { return m_osType; }
  inline bool OsTypeHasBeenSet() const { return m_osTypeHasBeenSet; }
  template <typename OsTypeT = Aws::String>
  void SetOsType(OsTypeT&& value) {
    m_osTypeHasBeenSet = true;
    m_osType = std::forward<OsTypeT>(value);
  }
  template <typename OsTypeT = Aws::String>
  ResourceProviderMetadataForMssqlServer& WithOsType(OsTypeT&& value) {
    SetOsType(std::forward<OsTypeT>(value));
    return *this;
  }
  ///@}
 private:
  int m_databaseCount{0};

  int m_instanceCount{0};

  Aws::String m_osName;

  Aws::String m_osType;
  bool m_databaseCountHasBeenSet = false;
  bool m_instanceCountHasBeenSet = false;
  bool m_osNameHasBeenSet = false;
  bool m_osTypeHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
