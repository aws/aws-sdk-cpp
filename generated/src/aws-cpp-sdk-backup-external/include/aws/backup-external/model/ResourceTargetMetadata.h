/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/backup-external/model/ResourceTargetMetadataForMssqlDatabase.h>
#include <aws/backup-external/model/ResourceTargetMetadataForNasFilesystem.h>
#include <aws/backup-external/model/ResourceTargetMetadataForOracledbDatabase.h>
#include <aws/backup-external/model/ResourceTargetMetadataForServerFilesystem.h>
#include <aws/backup-external/model/ResourceTargetMetadataForVmwareVm.h>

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
 * <p>Contains metadata about a resource target, according to its
 * type.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/ResourceTargetMetadata">AWS
 * API Reference</a></p>
 */
class ResourceTargetMetadata {
 public:
  AWS_BACKUPEXTERNAL_API ResourceTargetMetadata() = default;
  AWS_BACKUPEXTERNAL_API ResourceTargetMetadata(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API ResourceTargetMetadata& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The metadata for a Microsoft SQL Server database.</p>
   */
  inline const ResourceTargetMetadataForMssqlDatabase& GetMssqlDatabase() const { return m_mssqlDatabase; }
  inline bool MssqlDatabaseHasBeenSet() const { return m_mssqlDatabaseHasBeenSet; }
  template <typename MssqlDatabaseT = ResourceTargetMetadataForMssqlDatabase>
  void SetMssqlDatabase(MssqlDatabaseT&& value) {
    m_mssqlDatabaseHasBeenSet = true;
    m_mssqlDatabase = std::forward<MssqlDatabaseT>(value);
  }
  template <typename MssqlDatabaseT = ResourceTargetMetadataForMssqlDatabase>
  ResourceTargetMetadata& WithMssqlDatabase(MssqlDatabaseT&& value) {
    SetMssqlDatabase(std::forward<MssqlDatabaseT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The metadata for a network-attached storage (NAS) filesystem.</p>
   */
  inline const ResourceTargetMetadataForNasFilesystem& GetNasFilesystem() const { return m_nasFilesystem; }
  inline bool NasFilesystemHasBeenSet() const { return m_nasFilesystemHasBeenSet; }
  template <typename NasFilesystemT = ResourceTargetMetadataForNasFilesystem>
  void SetNasFilesystem(NasFilesystemT&& value) {
    m_nasFilesystemHasBeenSet = true;
    m_nasFilesystem = std::forward<NasFilesystemT>(value);
  }
  template <typename NasFilesystemT = ResourceTargetMetadataForNasFilesystem>
  ResourceTargetMetadata& WithNasFilesystem(NasFilesystemT&& value) {
    SetNasFilesystem(std::forward<NasFilesystemT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The metadata for an Oracle database.</p>
   */
  inline const ResourceTargetMetadataForOracledbDatabase& GetOracledbDatabase() const { return m_oracledbDatabase; }
  inline bool OracledbDatabaseHasBeenSet() const { return m_oracledbDatabaseHasBeenSet; }
  template <typename OracledbDatabaseT = ResourceTargetMetadataForOracledbDatabase>
  void SetOracledbDatabase(OracledbDatabaseT&& value) {
    m_oracledbDatabaseHasBeenSet = true;
    m_oracledbDatabase = std::forward<OracledbDatabaseT>(value);
  }
  template <typename OracledbDatabaseT = ResourceTargetMetadataForOracledbDatabase>
  ResourceTargetMetadata& WithOracledbDatabase(OracledbDatabaseT&& value) {
    SetOracledbDatabase(std::forward<OracledbDatabaseT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The metadata for a server filesystem.</p>
   */
  inline const ResourceTargetMetadataForServerFilesystem& GetServerFilesystem() const { return m_serverFilesystem; }
  inline bool ServerFilesystemHasBeenSet() const { return m_serverFilesystemHasBeenSet; }
  template <typename ServerFilesystemT = ResourceTargetMetadataForServerFilesystem>
  void SetServerFilesystem(ServerFilesystemT&& value) {
    m_serverFilesystemHasBeenSet = true;
    m_serverFilesystem = std::forward<ServerFilesystemT>(value);
  }
  template <typename ServerFilesystemT = ResourceTargetMetadataForServerFilesystem>
  ResourceTargetMetadata& WithServerFilesystem(ServerFilesystemT&& value) {
    SetServerFilesystem(std::forward<ServerFilesystemT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The metadata for a VMware virtual machine.</p>
   */
  inline const ResourceTargetMetadataForVmwareVm& GetVmwareVm() const { return m_vmwareVm; }
  inline bool VmwareVmHasBeenSet() const { return m_vmwareVmHasBeenSet; }
  template <typename VmwareVmT = ResourceTargetMetadataForVmwareVm>
  void SetVmwareVm(VmwareVmT&& value) {
    m_vmwareVmHasBeenSet = true;
    m_vmwareVm = std::forward<VmwareVmT>(value);
  }
  template <typename VmwareVmT = ResourceTargetMetadataForVmwareVm>
  ResourceTargetMetadata& WithVmwareVm(VmwareVmT&& value) {
    SetVmwareVm(std::forward<VmwareVmT>(value));
    return *this;
  }
  ///@}
 private:
  ResourceTargetMetadataForMssqlDatabase m_mssqlDatabase;

  ResourceTargetMetadataForNasFilesystem m_nasFilesystem;

  ResourceTargetMetadataForOracledbDatabase m_oracledbDatabase;

  ResourceTargetMetadataForServerFilesystem m_serverFilesystem;

  ResourceTargetMetadataForVmwareVm m_vmwareVm;
  bool m_mssqlDatabaseHasBeenSet = false;
  bool m_nasFilesystemHasBeenSet = false;
  bool m_oracledbDatabaseHasBeenSet = false;
  bool m_serverFilesystemHasBeenSet = false;
  bool m_vmwareVmHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
