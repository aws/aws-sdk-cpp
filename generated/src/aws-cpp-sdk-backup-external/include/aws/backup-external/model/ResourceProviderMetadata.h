/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/backup-external/model/ResourceProviderMetadataForMssqlServer.h>
#include <aws/backup-external/model/ResourceProviderMetadataForNasShare.h>
#include <aws/backup-external/model/ResourceProviderMetadataForOracledbCluster.h>
#include <aws/backup-external/model/ResourceProviderMetadataForOracledbServer.h>
#include <aws/backup-external/model/ResourceProviderMetadataForServerHost.h>
#include <aws/backup-external/model/ResourceProviderMetadataForVmwareEsxi.h>
#include <aws/backup-external/model/ResourceProviderMetadataForVmwareVcenter.h>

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
 * <p>Contains metadata about a resource provider, according to its
 * type.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/ResourceProviderMetadata">AWS
 * API Reference</a></p>
 */
class ResourceProviderMetadata {
 public:
  AWS_BACKUPEXTERNAL_API ResourceProviderMetadata() = default;
  AWS_BACKUPEXTERNAL_API ResourceProviderMetadata(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API ResourceProviderMetadata& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The metadata for a Microsoft SQL Server.</p>
   */
  inline const ResourceProviderMetadataForMssqlServer& GetMssqlServer() const { return m_mssqlServer; }
  inline bool MssqlServerHasBeenSet() const { return m_mssqlServerHasBeenSet; }
  template <typename MssqlServerT = ResourceProviderMetadataForMssqlServer>
  void SetMssqlServer(MssqlServerT&& value) {
    m_mssqlServerHasBeenSet = true;
    m_mssqlServer = std::forward<MssqlServerT>(value);
  }
  template <typename MssqlServerT = ResourceProviderMetadataForMssqlServer>
  ResourceProviderMetadata& WithMssqlServer(MssqlServerT&& value) {
    SetMssqlServer(std::forward<MssqlServerT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The metadata for a network-attached storage (NAS) share.</p>
   */
  inline const ResourceProviderMetadataForNasShare& GetNasShare() const { return m_nasShare; }
  inline bool NasShareHasBeenSet() const { return m_nasShareHasBeenSet; }
  template <typename NasShareT = ResourceProviderMetadataForNasShare>
  void SetNasShare(NasShareT&& value) {
    m_nasShareHasBeenSet = true;
    m_nasShare = std::forward<NasShareT>(value);
  }
  template <typename NasShareT = ResourceProviderMetadataForNasShare>
  ResourceProviderMetadata& WithNasShare(NasShareT&& value) {
    SetNasShare(std::forward<NasShareT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The metadata for an Oracle database server.</p>
   */
  inline const ResourceProviderMetadataForOracledbServer& GetOracledbServer() const { return m_oracledbServer; }
  inline bool OracledbServerHasBeenSet() const { return m_oracledbServerHasBeenSet; }
  template <typename OracledbServerT = ResourceProviderMetadataForOracledbServer>
  void SetOracledbServer(OracledbServerT&& value) {
    m_oracledbServerHasBeenSet = true;
    m_oracledbServer = std::forward<OracledbServerT>(value);
  }
  template <typename OracledbServerT = ResourceProviderMetadataForOracledbServer>
  ResourceProviderMetadata& WithOracledbServer(OracledbServerT&& value) {
    SetOracledbServer(std::forward<OracledbServerT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The metadata for an Oracle database cluster.</p>
   */
  inline const ResourceProviderMetadataForOracledbCluster& GetOracledbCluster() const { return m_oracledbCluster; }
  inline bool OracledbClusterHasBeenSet() const { return m_oracledbClusterHasBeenSet; }
  template <typename OracledbClusterT = ResourceProviderMetadataForOracledbCluster>
  void SetOracledbCluster(OracledbClusterT&& value) {
    m_oracledbClusterHasBeenSet = true;
    m_oracledbCluster = std::forward<OracledbClusterT>(value);
  }
  template <typename OracledbClusterT = ResourceProviderMetadataForOracledbCluster>
  ResourceProviderMetadata& WithOracledbCluster(OracledbClusterT&& value) {
    SetOracledbCluster(std::forward<OracledbClusterT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The metadata for a server host.</p>
   */
  inline const ResourceProviderMetadataForServerHost& GetServerHost() const { return m_serverHost; }
  inline bool ServerHostHasBeenSet() const { return m_serverHostHasBeenSet; }
  template <typename ServerHostT = ResourceProviderMetadataForServerHost>
  void SetServerHost(ServerHostT&& value) {
    m_serverHostHasBeenSet = true;
    m_serverHost = std::forward<ServerHostT>(value);
  }
  template <typename ServerHostT = ResourceProviderMetadataForServerHost>
  ResourceProviderMetadata& WithServerHost(ServerHostT&& value) {
    SetServerHost(std::forward<ServerHostT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The metadata for a VMware ESXi host.</p>
   */
  inline const ResourceProviderMetadataForVmwareEsxi& GetVmwareEsxi() const { return m_vmwareEsxi; }
  inline bool VmwareEsxiHasBeenSet() const { return m_vmwareEsxiHasBeenSet; }
  template <typename VmwareEsxiT = ResourceProviderMetadataForVmwareEsxi>
  void SetVmwareEsxi(VmwareEsxiT&& value) {
    m_vmwareEsxiHasBeenSet = true;
    m_vmwareEsxi = std::forward<VmwareEsxiT>(value);
  }
  template <typename VmwareEsxiT = ResourceProviderMetadataForVmwareEsxi>
  ResourceProviderMetadata& WithVmwareEsxi(VmwareEsxiT&& value) {
    SetVmwareEsxi(std::forward<VmwareEsxiT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The metadata for a VMware vCenter Server.</p>
   */
  inline const ResourceProviderMetadataForVmwareVcenter& GetVmwareVcenter() const { return m_vmwareVcenter; }
  inline bool VmwareVcenterHasBeenSet() const { return m_vmwareVcenterHasBeenSet; }
  template <typename VmwareVcenterT = ResourceProviderMetadataForVmwareVcenter>
  void SetVmwareVcenter(VmwareVcenterT&& value) {
    m_vmwareVcenterHasBeenSet = true;
    m_vmwareVcenter = std::forward<VmwareVcenterT>(value);
  }
  template <typename VmwareVcenterT = ResourceProviderMetadataForVmwareVcenter>
  ResourceProviderMetadata& WithVmwareVcenter(VmwareVcenterT&& value) {
    SetVmwareVcenter(std::forward<VmwareVcenterT>(value));
    return *this;
  }
  ///@}
 private:
  ResourceProviderMetadataForMssqlServer m_mssqlServer;

  ResourceProviderMetadataForNasShare m_nasShare;

  ResourceProviderMetadataForOracledbServer m_oracledbServer;

  ResourceProviderMetadataForOracledbCluster m_oracledbCluster;

  ResourceProviderMetadataForServerHost m_serverHost;

  ResourceProviderMetadataForVmwareEsxi m_vmwareEsxi;

  ResourceProviderMetadataForVmwareVcenter m_vmwareVcenter;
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
