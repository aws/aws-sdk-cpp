/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/backup-external/model/ResourceProviderConfigurationForMssqlServer.h>
#include <aws/backup-external/model/ResourceProviderConfigurationForNasShare.h>
#include <aws/backup-external/model/ResourceProviderConfigurationForOracledbCluster.h>
#include <aws/backup-external/model/ResourceProviderConfigurationForOracledbServer.h>
#include <aws/backup-external/model/ResourceProviderConfigurationForServerHost.h>
#include <aws/backup-external/model/ResourceProviderConfigurationForVmwareEsxi.h>
#include <aws/backup-external/model/ResourceProviderConfigurationForVmwareVcenter.h>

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
 * <p>The configuration for a resource provider, according to its
 * type.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/ResourceProviderConfiguration">AWS
 * API Reference</a></p>
 */
class ResourceProviderConfiguration {
 public:
  AWS_BACKUPEXTERNAL_API ResourceProviderConfiguration() = default;
  AWS_BACKUPEXTERNAL_API ResourceProviderConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API ResourceProviderConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The configuration for a Microsoft SQL Server.</p>
   */
  inline const ResourceProviderConfigurationForMssqlServer& GetMssqlServer() const { return m_mssqlServer; }
  inline bool MssqlServerHasBeenSet() const { return m_mssqlServerHasBeenSet; }
  template <typename MssqlServerT = ResourceProviderConfigurationForMssqlServer>
  void SetMssqlServer(MssqlServerT&& value) {
    m_mssqlServerHasBeenSet = true;
    m_mssqlServer = std::forward<MssqlServerT>(value);
  }
  template <typename MssqlServerT = ResourceProviderConfigurationForMssqlServer>
  ResourceProviderConfiguration& WithMssqlServer(MssqlServerT&& value) {
    SetMssqlServer(std::forward<MssqlServerT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The configuration for a network-attached storage (NAS) share.</p>
   */
  inline const ResourceProviderConfigurationForNasShare& GetNasShare() const { return m_nasShare; }
  inline bool NasShareHasBeenSet() const { return m_nasShareHasBeenSet; }
  template <typename NasShareT = ResourceProviderConfigurationForNasShare>
  void SetNasShare(NasShareT&& value) {
    m_nasShareHasBeenSet = true;
    m_nasShare = std::forward<NasShareT>(value);
  }
  template <typename NasShareT = ResourceProviderConfigurationForNasShare>
  ResourceProviderConfiguration& WithNasShare(NasShareT&& value) {
    SetNasShare(std::forward<NasShareT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The configuration for an Oracle database server.</p>
   */
  inline const ResourceProviderConfigurationForOracledbServer& GetOracledbServer() const { return m_oracledbServer; }
  inline bool OracledbServerHasBeenSet() const { return m_oracledbServerHasBeenSet; }
  template <typename OracledbServerT = ResourceProviderConfigurationForOracledbServer>
  void SetOracledbServer(OracledbServerT&& value) {
    m_oracledbServerHasBeenSet = true;
    m_oracledbServer = std::forward<OracledbServerT>(value);
  }
  template <typename OracledbServerT = ResourceProviderConfigurationForOracledbServer>
  ResourceProviderConfiguration& WithOracledbServer(OracledbServerT&& value) {
    SetOracledbServer(std::forward<OracledbServerT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The configuration for an Oracle database cluster.</p>
   */
  inline const ResourceProviderConfigurationForOracledbCluster& GetOracledbCluster() const { return m_oracledbCluster; }
  inline bool OracledbClusterHasBeenSet() const { return m_oracledbClusterHasBeenSet; }
  template <typename OracledbClusterT = ResourceProviderConfigurationForOracledbCluster>
  void SetOracledbCluster(OracledbClusterT&& value) {
    m_oracledbClusterHasBeenSet = true;
    m_oracledbCluster = std::forward<OracledbClusterT>(value);
  }
  template <typename OracledbClusterT = ResourceProviderConfigurationForOracledbCluster>
  ResourceProviderConfiguration& WithOracledbCluster(OracledbClusterT&& value) {
    SetOracledbCluster(std::forward<OracledbClusterT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The configuration for a server host.</p>
   */
  inline const ResourceProviderConfigurationForServerHost& GetServerHost() const { return m_serverHost; }
  inline bool ServerHostHasBeenSet() const { return m_serverHostHasBeenSet; }
  template <typename ServerHostT = ResourceProviderConfigurationForServerHost>
  void SetServerHost(ServerHostT&& value) {
    m_serverHostHasBeenSet = true;
    m_serverHost = std::forward<ServerHostT>(value);
  }
  template <typename ServerHostT = ResourceProviderConfigurationForServerHost>
  ResourceProviderConfiguration& WithServerHost(ServerHostT&& value) {
    SetServerHost(std::forward<ServerHostT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The configuration for a VMware ESXi host.</p>
   */
  inline const ResourceProviderConfigurationForVmwareEsxi& GetVmwareEsxi() const { return m_vmwareEsxi; }
  inline bool VmwareEsxiHasBeenSet() const { return m_vmwareEsxiHasBeenSet; }
  template <typename VmwareEsxiT = ResourceProviderConfigurationForVmwareEsxi>
  void SetVmwareEsxi(VmwareEsxiT&& value) {
    m_vmwareEsxiHasBeenSet = true;
    m_vmwareEsxi = std::forward<VmwareEsxiT>(value);
  }
  template <typename VmwareEsxiT = ResourceProviderConfigurationForVmwareEsxi>
  ResourceProviderConfiguration& WithVmwareEsxi(VmwareEsxiT&& value) {
    SetVmwareEsxi(std::forward<VmwareEsxiT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The configuration for a VMware vCenter Server.</p>
   */
  inline const ResourceProviderConfigurationForVmwareVcenter& GetVmwareVcenter() const { return m_vmwareVcenter; }
  inline bool VmwareVcenterHasBeenSet() const { return m_vmwareVcenterHasBeenSet; }
  template <typename VmwareVcenterT = ResourceProviderConfigurationForVmwareVcenter>
  void SetVmwareVcenter(VmwareVcenterT&& value) {
    m_vmwareVcenterHasBeenSet = true;
    m_vmwareVcenter = std::forward<VmwareVcenterT>(value);
  }
  template <typename VmwareVcenterT = ResourceProviderConfigurationForVmwareVcenter>
  ResourceProviderConfiguration& WithVmwareVcenter(VmwareVcenterT&& value) {
    SetVmwareVcenter(std::forward<VmwareVcenterT>(value));
    return *this;
  }
  ///@}
 private:
  ResourceProviderConfigurationForMssqlServer m_mssqlServer;

  ResourceProviderConfigurationForNasShare m_nasShare;

  ResourceProviderConfigurationForOracledbServer m_oracledbServer;

  ResourceProviderConfigurationForOracledbCluster m_oracledbCluster;

  ResourceProviderConfigurationForServerHost m_serverHost;

  ResourceProviderConfigurationForVmwareEsxi m_vmwareEsxi;

  ResourceProviderConfigurationForVmwareVcenter m_vmwareVcenter;
  bool m_mssqlServerHasBeenSet = false;
  bool m_nasShareHasBeenSet = false;
  bool m_oracledbServerHasBeenSet = false;
  bool m_oracledbClusterHasBeenSet = false;
  bool m_serverHostHasBeenSet = false;
  bool m_vmwareEsxiHasBeenSet = false;
  bool m_vmwareVcenterHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
