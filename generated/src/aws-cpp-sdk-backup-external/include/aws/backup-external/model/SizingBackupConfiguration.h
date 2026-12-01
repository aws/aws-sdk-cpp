/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/backup-external/model/SizingDatabaseBackupConfiguration.h>
#include <aws/backup-external/model/SizingNasBackupConfiguration.h>
#include <aws/backup-external/model/SizingStandardBackupConfiguration.h>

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
 * <p>The backup configuration for a workload used to calculate appliance sizing
 * recommendations.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/SizingBackupConfiguration">AWS
 * API Reference</a></p>
 */
class SizingBackupConfiguration {
 public:
  AWS_BACKUPEXTERNAL_API SizingBackupConfiguration() = default;
  AWS_BACKUPEXTERNAL_API SizingBackupConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API SizingBackupConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The backup configuration for a VMware virtual machine workload.</p>
   */
  inline const SizingStandardBackupConfiguration& GetVmwareVm() const { return m_vmwareVm; }
  inline bool VmwareVmHasBeenSet() const { return m_vmwareVmHasBeenSet; }
  template <typename VmwareVmT = SizingStandardBackupConfiguration>
  void SetVmwareVm(VmwareVmT&& value) {
    m_vmwareVmHasBeenSet = true;
    m_vmwareVm = std::forward<VmwareVmT>(value);
  }
  template <typename VmwareVmT = SizingStandardBackupConfiguration>
  SizingBackupConfiguration& WithVmwareVm(VmwareVmT&& value) {
    SetVmwareVm(std::forward<VmwareVmT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The backup configuration for a Microsoft SQL Server database workload.</p>
   */
  inline const SizingDatabaseBackupConfiguration& GetMssqlDatabase() const { return m_mssqlDatabase; }
  inline bool MssqlDatabaseHasBeenSet() const { return m_mssqlDatabaseHasBeenSet; }
  template <typename MssqlDatabaseT = SizingDatabaseBackupConfiguration>
  void SetMssqlDatabase(MssqlDatabaseT&& value) {
    m_mssqlDatabaseHasBeenSet = true;
    m_mssqlDatabase = std::forward<MssqlDatabaseT>(value);
  }
  template <typename MssqlDatabaseT = SizingDatabaseBackupConfiguration>
  SizingBackupConfiguration& WithMssqlDatabase(MssqlDatabaseT&& value) {
    SetMssqlDatabase(std::forward<MssqlDatabaseT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The backup configuration for an Oracle database workload.</p>
   */
  inline const SizingDatabaseBackupConfiguration& GetOracleDatabase() const { return m_oracleDatabase; }
  inline bool OracleDatabaseHasBeenSet() const { return m_oracleDatabaseHasBeenSet; }
  template <typename OracleDatabaseT = SizingDatabaseBackupConfiguration>
  void SetOracleDatabase(OracleDatabaseT&& value) {
    m_oracleDatabaseHasBeenSet = true;
    m_oracleDatabase = std::forward<OracleDatabaseT>(value);
  }
  template <typename OracleDatabaseT = SizingDatabaseBackupConfiguration>
  SizingBackupConfiguration& WithOracleDatabase(OracleDatabaseT&& value) {
    SetOracleDatabase(std::forward<OracleDatabaseT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The backup configuration for a network-attached storage (NAS) workload.</p>
   */
  inline const SizingNasBackupConfiguration& GetNas() const { return m_nas; }
  inline bool NasHasBeenSet() const { return m_nasHasBeenSet; }
  template <typename NasT = SizingNasBackupConfiguration>
  void SetNas(NasT&& value) {
    m_nasHasBeenSet = true;
    m_nas = std::forward<NasT>(value);
  }
  template <typename NasT = SizingNasBackupConfiguration>
  SizingBackupConfiguration& WithNas(NasT&& value) {
    SetNas(std::forward<NasT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The backup configuration for a physical server workload.</p>
   */
  inline const SizingStandardBackupConfiguration& GetPhysicalServer() const { return m_physicalServer; }
  inline bool PhysicalServerHasBeenSet() const { return m_physicalServerHasBeenSet; }
  template <typename PhysicalServerT = SizingStandardBackupConfiguration>
  void SetPhysicalServer(PhysicalServerT&& value) {
    m_physicalServerHasBeenSet = true;
    m_physicalServer = std::forward<PhysicalServerT>(value);
  }
  template <typename PhysicalServerT = SizingStandardBackupConfiguration>
  SizingBackupConfiguration& WithPhysicalServer(PhysicalServerT&& value) {
    SetPhysicalServer(std::forward<PhysicalServerT>(value));
    return *this;
  }
  ///@}
 private:
  SizingStandardBackupConfiguration m_vmwareVm;

  SizingDatabaseBackupConfiguration m_mssqlDatabase;

  SizingDatabaseBackupConfiguration m_oracleDatabase;

  SizingNasBackupConfiguration m_nas;

  SizingStandardBackupConfiguration m_physicalServer;
  bool m_vmwareVmHasBeenSet = false;
  bool m_mssqlDatabaseHasBeenSet = false;
  bool m_oracleDatabaseHasBeenSet = false;
  bool m_nasHasBeenSet = false;
  bool m_physicalServerHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
