/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/rds/RDS_EXPORTS.h>
#include <aws/rds/model/BranchScalingConfiguration.h>
#include <aws/rds/model/BranchStatus.h>
#include <aws/rds/model/Tag.h>
#include <aws/rds/model/VpcSecurityGroupMembership.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Xml {
class XmlNode;
}  // namespace Xml
}  // namespace Utils
namespace RDS {
namespace Model {

/**
 * <p>Contains the details of a branch of an Aurora PostgreSQL DB cluster.</p>
 * <p>This data type is used as a response element in the
 * <code>CreateBranch</code>, <code>DeleteBranch</code>, and
 * <code>DescribeBranches</code> actions.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/rds-2014-10-31/Branch">AWS API
 * Reference</a></p>
 */
class Branch {
 public:
  AWS_RDS_API Branch() = default;
  AWS_RDS_API Branch(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_RDS_API Branch& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_RDS_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_RDS_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the branch.</p>
   */
  inline const Aws::String& GetBranchArn() const { return m_branchArn; }
  inline bool BranchArnHasBeenSet() const { return m_branchArnHasBeenSet; }
  template <typename BranchArnT = Aws::String>
  void SetBranchArn(BranchArnT&& value) {
    m_branchArnHasBeenSet = true;
    m_branchArn = std::forward<BranchArnT>(value);
  }
  template <typename BranchArnT = Aws::String>
  Branch& WithBranchArn(BranchArnT&& value) {
    SetBranchArn(std::forward<BranchArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when the branch was created, in Universal Coordinated Time
   * (UTC).</p>
   */
  inline const Aws::Utils::DateTime& GetBranchCreateTime() const { return m_branchCreateTime; }
  inline bool BranchCreateTimeHasBeenSet() const { return m_branchCreateTimeHasBeenSet; }
  template <typename BranchCreateTimeT = Aws::Utils::DateTime>
  void SetBranchCreateTime(BranchCreateTimeT&& value) {
    m_branchCreateTimeHasBeenSet = true;
    m_branchCreateTime = std::forward<BranchCreateTimeT>(value);
  }
  template <typename BranchCreateTimeT = Aws::Utils::DateTime>
  Branch& WithBranchCreateTime(BranchCreateTimeT&& value) {
    SetBranchCreateTime(std::forward<BranchCreateTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when the branch expires, in Universal Coordinated Time (UTC). Amazon
   * RDS deletes the branch at this time.</p>
   */
  inline const Aws::Utils::DateTime& GetBranchExpiryTime() const { return m_branchExpiryTime; }
  inline bool BranchExpiryTimeHasBeenSet() const { return m_branchExpiryTimeHasBeenSet; }
  template <typename BranchExpiryTimeT = Aws::Utils::DateTime>
  void SetBranchExpiryTime(BranchExpiryTimeT&& value) {
    m_branchExpiryTimeHasBeenSet = true;
    m_branchExpiryTime = std::forward<BranchExpiryTimeT>(value);
  }
  template <typename BranchExpiryTimeT = Aws::Utils::DateTime>
  Branch& WithBranchExpiryTime(BranchExpiryTimeT&& value) {
    SetBranchExpiryTime(std::forward<BranchExpiryTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the branch.</p>
   */
  inline const Aws::String& GetBranchName() const { return m_branchName; }
  inline bool BranchNameHasBeenSet() const { return m_branchNameHasBeenSet; }
  template <typename BranchNameT = Aws::String>
  void SetBranchName(BranchNameT&& value) {
    m_branchNameHasBeenSet = true;
    m_branchName = std::forward<BranchNameT>(value);
  }
  template <typename BranchNameT = Aws::String>
  Branch& WithBranchName(BranchNameT&& value) {
    SetBranchName(std::forward<BranchNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Web Services Region-unique, immutable identifier of the
   * branch.</p>
   */
  inline const Aws::String& GetBranchResourceId() const { return m_branchResourceId; }
  inline bool BranchResourceIdHasBeenSet() const { return m_branchResourceIdHasBeenSet; }
  template <typename BranchResourceIdT = Aws::String>
  void SetBranchResourceId(BranchResourceIdT&& value) {
    m_branchResourceIdHasBeenSet = true;
    m_branchResourceId = std::forward<BranchResourceIdT>(value);
  }
  template <typename BranchResourceIdT = Aws::String>
  Branch& WithBranchResourceId(BranchResourceIdT&& value) {
    SetBranchResourceId(std::forward<BranchResourceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the DB cluster parameter group of the branch.</p>
   */
  inline const Aws::String& GetDBClusterParameterGroup() const { return m_dBClusterParameterGroup; }
  inline bool DBClusterParameterGroupHasBeenSet() const { return m_dBClusterParameterGroupHasBeenSet; }
  template <typename DBClusterParameterGroupT = Aws::String>
  void SetDBClusterParameterGroup(DBClusterParameterGroupT&& value) {
    m_dBClusterParameterGroupHasBeenSet = true;
    m_dBClusterParameterGroup = std::forward<DBClusterParameterGroupT>(value);
  }
  template <typename DBClusterParameterGroupT = Aws::String>
  Branch& WithDBClusterParameterGroup(DBClusterParameterGroupT&& value) {
    SetDBClusterParameterGroup(std::forward<DBClusterParameterGroupT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the DB subnet group of the branch.</p>
   */
  inline const Aws::String& GetDBSubnetGroup() const { return m_dBSubnetGroup; }
  inline bool DBSubnetGroupHasBeenSet() const { return m_dBSubnetGroupHasBeenSet; }
  template <typename DBSubnetGroupT = Aws::String>
  void SetDBSubnetGroup(DBSubnetGroupT&& value) {
    m_dBSubnetGroupHasBeenSet = true;
    m_dBSubnetGroup = std::forward<DBSubnetGroupT>(value);
  }
  template <typename DBSubnetGroupT = Aws::String>
  Branch& WithDBSubnetGroup(DBSubnetGroupT&& value) {
    SetDBSubnetGroup(std::forward<DBSubnetGroupT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The DNS address of the branch. Connect to the branch at this address.</p>
   */
  inline const Aws::String& GetEndpoint() const { return m_endpoint; }
  inline bool EndpointHasBeenSet() const { return m_endpointHasBeenSet; }
  template <typename EndpointT = Aws::String>
  void SetEndpoint(EndpointT&& value) {
    m_endpointHasBeenSet = true;
    m_endpoint = std::forward<EndpointT>(value);
  }
  template <typename EndpointT = Aws::String>
  Branch& WithEndpoint(EndpointT&& value) {
    SetEndpoint(std::forward<EndpointT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The database engine of the branch.</p>
   */
  inline const Aws::String& GetEngine() const { return m_engine; }
  inline bool EngineHasBeenSet() const { return m_engineHasBeenSet; }
  template <typename EngineT = Aws::String>
  void SetEngine(EngineT&& value) {
    m_engineHasBeenSet = true;
    m_engine = std::forward<EngineT>(value);
  }
  template <typename EngineT = Aws::String>
  Branch& WithEngine(EngineT&& value) {
    SetEngine(std::forward<EngineT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version of the database engine of the branch.</p>
   */
  inline const Aws::String& GetEngineVersion() const { return m_engineVersion; }
  inline bool EngineVersionHasBeenSet() const { return m_engineVersionHasBeenSet; }
  template <typename EngineVersionT = Aws::String>
  void SetEngineVersion(EngineVersionT&& value) {
    m_engineVersionHasBeenSet = true;
    m_engineVersion = std::forward<EngineVersionT>(value);
  }
  template <typename EngineVersionT = Aws::String>
  Branch& WithEngineVersion(EngineVersionT&& value) {
    SetEngineVersion(std::forward<EngineVersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Indicates whether you can use the RDS Data API through the HTTP endpoint of
   * the branch.</p>
   */
  inline bool GetHttpEndpointEnabled() const { return m_httpEndpointEnabled; }
  inline bool HttpEndpointEnabledHasBeenSet() const { return m_httpEndpointEnabledHasBeenSet; }
  inline void SetHttpEndpointEnabled(bool value) {
    m_httpEndpointEnabledHasBeenSet = true;
    m_httpEndpointEnabled = value;
  }
  inline Branch& WithHttpEndpointEnabled(bool value) {
    SetHttpEndpointEnabled(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Indicates whether mapping of Amazon Web Services Identity and Access
   * Management (IAM) accounts to database accounts is enabled for the branch.</p>
   */
  inline bool GetIAMDatabaseAuthenticationEnabled() const { return m_iAMDatabaseAuthenticationEnabled; }
  inline bool IAMDatabaseAuthenticationEnabledHasBeenSet() const { return m_iAMDatabaseAuthenticationEnabledHasBeenSet; }
  inline void SetIAMDatabaseAuthenticationEnabled(bool value) {
    m_iAMDatabaseAuthenticationEnabledHasBeenSet = true;
    m_iAMDatabaseAuthenticationEnabled = value;
  }
  inline Branch& WithIAMDatabaseAuthenticationEnabled(bool value) {
    SetIAMDatabaseAuthenticationEnabled(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Indicates whether the branch has internet-based connectivity enabled through
   * an internet access gateway. With an internet access gateway, you connect to the
   * branch over the internet without a VPC.</p>
   */
  inline bool GetInternetAccessGatewayEnabled() const { return m_internetAccessGatewayEnabled; }
  inline bool InternetAccessGatewayEnabledHasBeenSet() const { return m_internetAccessGatewayEnabledHasBeenSet; }
  inline void SetInternetAccessGatewayEnabled(bool value) {
    m_internetAccessGatewayEnabledHasBeenSet = true;
    m_internetAccessGatewayEnabled = value;
  }
  inline Branch& WithInternetAccessGatewayEnabled(bool value) {
    SetInternetAccessGatewayEnabled(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The port that the branch listens on.</p>
   */
  inline int GetPort() const { return m_port; }
  inline bool PortHasBeenSet() const { return m_portHasBeenSet; }
  inline void SetPort(int value) {
    m_portHasBeenSet = true;
    m_port = value;
  }
  inline Branch& WithPort(int value) {
    SetPort(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the root DB cluster of the branch.</p>
   */
  inline const Aws::String& GetRootArn() const { return m_rootArn; }
  inline bool RootArnHasBeenSet() const { return m_rootArnHasBeenSet; }
  template <typename RootArnT = Aws::String>
  void SetRootArn(RootArnT&& value) {
    m_rootArnHasBeenSet = true;
    m_rootArn = std::forward<RootArnT>(value);
  }
  template <typename RootArnT = Aws::String>
  Branch& WithRootArn(RootArnT&& value) {
    SetRootArn(std::forward<RootArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The capacity settings of the branch.</p>
   */
  inline const BranchScalingConfiguration& GetScalingConfiguration() const { return m_scalingConfiguration; }
  inline bool ScalingConfigurationHasBeenSet() const { return m_scalingConfigurationHasBeenSet; }
  template <typename ScalingConfigurationT = BranchScalingConfiguration>
  void SetScalingConfiguration(ScalingConfigurationT&& value) {
    m_scalingConfigurationHasBeenSet = true;
    m_scalingConfiguration = std::forward<ScalingConfigurationT>(value);
  }
  template <typename ScalingConfigurationT = BranchScalingConfiguration>
  Branch& WithScalingConfiguration(ScalingConfigurationT&& value) {
    SetScalingConfiguration(std::forward<ScalingConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the source of the branch: the root DB
   * cluster, or the branch that the branch was created from.</p>
   */
  inline const Aws::String& GetSourceArn() const { return m_sourceArn; }
  inline bool SourceArnHasBeenSet() const { return m_sourceArnHasBeenSet; }
  template <typename SourceArnT = Aws::String>
  void SetSourceArn(SourceArnT&& value) {
    m_sourceArnHasBeenSet = true;
    m_sourceArn = std::forward<SourceArnT>(value);
  }
  template <typename SourceArnT = Aws::String>
  Branch& WithSourceArn(SourceArnT&& value) {
    SetSourceArn(std::forward<SourceArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the branch.</p> <p>The branch status can be one of the
   * following values:</p> <dl> <dt>creating</dt> <dd> <p>The branch is being
   * created.</p> </dd> <dt>available</dt> <dd> <p>The branch is ready for use.</p>
   * </dd> <dt>deleting</dt> <dd> <p>The branch is being deleted.</p> </dd>
   * <dt>failed</dt> <dd> <p>The branch couldn't be created.</p> </dd>
   * <dt>insufficient-capacity</dt> <dd> <p>The branch couldn't be created because
   * there wasn't enough capacity. Delete the branch and try again later.</p> </dd>
   * <dt>incompatible-network</dt> <dd> <p>The branch couldn't be created because of
   * the network configuration of the source DB cluster.</p> </dd> </dl>
   */
  inline BranchStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(BranchStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline Branch& WithStatus(BranchStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags assigned to the branch.</p>
   */
  inline const Aws::Vector<Tag>& GetTagList() const { return m_tagList; }
  inline bool TagListHasBeenSet() const { return m_tagListHasBeenSet; }
  template <typename TagListT = Aws::Vector<Tag>>
  void SetTagList(TagListT&& value) {
    m_tagListHasBeenSet = true;
    m_tagList = std::forward<TagListT>(value);
  }
  template <typename TagListT = Aws::Vector<Tag>>
  Branch& WithTagList(TagListT&& value) {
    SetTagList(std::forward<TagListT>(value));
    return *this;
  }
  template <typename TagListT = Tag>
  Branch& AddTagList(TagListT&& value) {
    m_tagListHasBeenSet = true;
    m_tagList.emplace_back(std::forward<TagListT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time to live (TTL) of the branch, in seconds after the branch was
   * created.</p>
   */
  inline long long GetTtlSeconds() const { return m_ttlSeconds; }
  inline bool TtlSecondsHasBeenSet() const { return m_ttlSecondsHasBeenSet; }
  inline void SetTtlSeconds(long long value) {
    m_ttlSecondsHasBeenSet = true;
    m_ttlSeconds = value;
  }
  inline Branch& WithTtlSeconds(long long value) {
    SetTtlSeconds(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The VPC security groups of the branch.</p>
   */
  inline const Aws::Vector<VpcSecurityGroupMembership>& GetVpcSecurityGroups() const { return m_vpcSecurityGroups; }
  inline bool VpcSecurityGroupsHasBeenSet() const { return m_vpcSecurityGroupsHasBeenSet; }
  template <typename VpcSecurityGroupsT = Aws::Vector<VpcSecurityGroupMembership>>
  void SetVpcSecurityGroups(VpcSecurityGroupsT&& value) {
    m_vpcSecurityGroupsHasBeenSet = true;
    m_vpcSecurityGroups = std::forward<VpcSecurityGroupsT>(value);
  }
  template <typename VpcSecurityGroupsT = Aws::Vector<VpcSecurityGroupMembership>>
  Branch& WithVpcSecurityGroups(VpcSecurityGroupsT&& value) {
    SetVpcSecurityGroups(std::forward<VpcSecurityGroupsT>(value));
    return *this;
  }
  template <typename VpcSecurityGroupsT = VpcSecurityGroupMembership>
  Branch& AddVpcSecurityGroups(VpcSecurityGroupsT&& value) {
    m_vpcSecurityGroupsHasBeenSet = true;
    m_vpcSecurityGroups.emplace_back(std::forward<VpcSecurityGroupsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_branchArn;

  Aws::Utils::DateTime m_branchCreateTime{};

  Aws::Utils::DateTime m_branchExpiryTime{};

  Aws::String m_branchName;

  Aws::String m_branchResourceId;

  Aws::String m_dBClusterParameterGroup;

  Aws::String m_dBSubnetGroup;

  Aws::String m_endpoint;

  Aws::String m_engine;

  Aws::String m_engineVersion;

  bool m_httpEndpointEnabled{false};

  bool m_iAMDatabaseAuthenticationEnabled{false};

  bool m_internetAccessGatewayEnabled{false};

  int m_port{0};

  Aws::String m_rootArn;

  BranchScalingConfiguration m_scalingConfiguration;

  Aws::String m_sourceArn;

  BranchStatus m_status{BranchStatus::NOT_SET};

  Aws::Vector<Tag> m_tagList;

  long long m_ttlSeconds{0};

  Aws::Vector<VpcSecurityGroupMembership> m_vpcSecurityGroups;
  bool m_branchArnHasBeenSet = false;
  bool m_branchCreateTimeHasBeenSet = false;
  bool m_branchExpiryTimeHasBeenSet = false;
  bool m_branchNameHasBeenSet = false;
  bool m_branchResourceIdHasBeenSet = false;
  bool m_dBClusterParameterGroupHasBeenSet = false;
  bool m_dBSubnetGroupHasBeenSet = false;
  bool m_endpointHasBeenSet = false;
  bool m_engineHasBeenSet = false;
  bool m_engineVersionHasBeenSet = false;
  bool m_httpEndpointEnabledHasBeenSet = false;
  bool m_iAMDatabaseAuthenticationEnabledHasBeenSet = false;
  bool m_internetAccessGatewayEnabledHasBeenSet = false;
  bool m_portHasBeenSet = false;
  bool m_rootArnHasBeenSet = false;
  bool m_scalingConfigurationHasBeenSet = false;
  bool m_sourceArnHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_tagListHasBeenSet = false;
  bool m_ttlSecondsHasBeenSet = false;
  bool m_vpcSecurityGroupsHasBeenSet = false;
};

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
