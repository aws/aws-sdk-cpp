/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/backup-external/model/ResourceTargetConfigurationForMssqlDatabase.h>
#include <aws/backup-external/model/ResourceTargetConfigurationForNasFilesystem.h>
#include <aws/backup-external/model/ResourceTargetConfigurationForOracledbDatabase.h>
#include <aws/backup-external/model/ResourceTargetConfigurationForServerFilesystem.h>
#include <aws/backup-external/model/ResourceTargetConfigurationForVmwareVm.h>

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
 * <p>The default backup configurations for resource targets associated with a
 * resource provider, by target type.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/ResourceTargetConfigurations">AWS
 * API Reference</a></p>
 */
class ResourceTargetConfigurations {
 public:
  AWS_BACKUPEXTERNAL_API ResourceTargetConfigurations() = default;
  AWS_BACKUPEXTERNAL_API ResourceTargetConfigurations(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API ResourceTargetConfigurations& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The default backup configuration for a Microsoft SQL Server database.</p>
   */
  inline const ResourceTargetConfigurationForMssqlDatabase& GetMssqlDatabase() const { return m_mssqlDatabase; }
  inline bool MssqlDatabaseHasBeenSet() const { return m_mssqlDatabaseHasBeenSet; }
  template <typename MssqlDatabaseT = ResourceTargetConfigurationForMssqlDatabase>
  void SetMssqlDatabase(MssqlDatabaseT&& value) {
    m_mssqlDatabaseHasBeenSet = true;
    m_mssqlDatabase = std::forward<MssqlDatabaseT>(value);
  }
  template <typename MssqlDatabaseT = ResourceTargetConfigurationForMssqlDatabase>
  ResourceTargetConfigurations& WithMssqlDatabase(MssqlDatabaseT&& value) {
    SetMssqlDatabase(std::forward<MssqlDatabaseT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The default backup configuration for a network-attached storage (NAS)
   * filesystem.</p>
   */
  inline const ResourceTargetConfigurationForNasFilesystem& GetNasFilesystem() const { return m_nasFilesystem; }
  inline bool NasFilesystemHasBeenSet() const { return m_nasFilesystemHasBeenSet; }
  template <typename NasFilesystemT = ResourceTargetConfigurationForNasFilesystem>
  void SetNasFilesystem(NasFilesystemT&& value) {
    m_nasFilesystemHasBeenSet = true;
    m_nasFilesystem = std::forward<NasFilesystemT>(value);
  }
  template <typename NasFilesystemT = ResourceTargetConfigurationForNasFilesystem>
  ResourceTargetConfigurations& WithNasFilesystem(NasFilesystemT&& value) {
    SetNasFilesystem(std::forward<NasFilesystemT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The default backup configuration for an Oracle database.</p>
   */
  inline const ResourceTargetConfigurationForOracledbDatabase& GetOracledbDatabase() const { return m_oracledbDatabase; }
  inline bool OracledbDatabaseHasBeenSet() const { return m_oracledbDatabaseHasBeenSet; }
  template <typename OracledbDatabaseT = ResourceTargetConfigurationForOracledbDatabase>
  void SetOracledbDatabase(OracledbDatabaseT&& value) {
    m_oracledbDatabaseHasBeenSet = true;
    m_oracledbDatabase = std::forward<OracledbDatabaseT>(value);
  }
  template <typename OracledbDatabaseT = ResourceTargetConfigurationForOracledbDatabase>
  ResourceTargetConfigurations& WithOracledbDatabase(OracledbDatabaseT&& value) {
    SetOracledbDatabase(std::forward<OracledbDatabaseT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The default backup configuration for a server filesystem.</p>
   */
  inline const ResourceTargetConfigurationForServerFilesystem& GetServerFilesystem() const { return m_serverFilesystem; }
  inline bool ServerFilesystemHasBeenSet() const { return m_serverFilesystemHasBeenSet; }
  template <typename ServerFilesystemT = ResourceTargetConfigurationForServerFilesystem>
  void SetServerFilesystem(ServerFilesystemT&& value) {
    m_serverFilesystemHasBeenSet = true;
    m_serverFilesystem = std::forward<ServerFilesystemT>(value);
  }
  template <typename ServerFilesystemT = ResourceTargetConfigurationForServerFilesystem>
  ResourceTargetConfigurations& WithServerFilesystem(ServerFilesystemT&& value) {
    SetServerFilesystem(std::forward<ServerFilesystemT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The default backup configuration for a VMware virtual machine.</p>
   */
  inline const ResourceTargetConfigurationForVmwareVm& GetVmwareVm() const { return m_vmwareVm; }
  inline bool VmwareVmHasBeenSet() const { return m_vmwareVmHasBeenSet; }
  template <typename VmwareVmT = ResourceTargetConfigurationForVmwareVm>
  void SetVmwareVm(VmwareVmT&& value) {
    m_vmwareVmHasBeenSet = true;
    m_vmwareVm = std::forward<VmwareVmT>(value);
  }
  template <typename VmwareVmT = ResourceTargetConfigurationForVmwareVm>
  ResourceTargetConfigurations& WithVmwareVm(VmwareVmT&& value) {
    SetVmwareVm(std::forward<VmwareVmT>(value));
    return *this;
  }
  ///@}
 private:
  ResourceTargetConfigurationForMssqlDatabase m_mssqlDatabase;

  ResourceTargetConfigurationForNasFilesystem m_nasFilesystem;

  ResourceTargetConfigurationForOracledbDatabase m_oracledbDatabase;

  ResourceTargetConfigurationForServerFilesystem m_serverFilesystem;

  ResourceTargetConfigurationForVmwareVm m_vmwareVm;
  bool m_mssqlDatabaseHasBeenSet = false;
  bool m_nasFilesystemHasBeenSet = false;
  bool m_oracledbDatabaseHasBeenSet = false;
  bool m_serverFilesystemHasBeenSet = false;
  bool m_vmwareVmHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
