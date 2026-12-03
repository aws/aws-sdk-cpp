/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/drs/Drs_EXPORTS.h>
#include <aws/drs/model/DataReplicationInfo.h>
#include <aws/drs/model/LastLaunchResult.h>
#include <aws/drs/model/LifeCycle.h>
#include <aws/drs/model/MultiAzEnabledType.h>
#include <aws/drs/model/ReplicationDirection.h>
#include <aws/drs/model/SourceCloudProperties.h>
#include <aws/drs/model/SourceProperties.h>
#include <aws/drs/model/StagingArea.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace drs {
namespace Model {

class SourceServer {
 public:
  AWS_DRS_API SourceServer() = default;
  AWS_DRS_API SourceServer(Aws::Utils::Json::JsonView jsonValue);
  AWS_DRS_API SourceServer& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_DRS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ID of the Source Server.</p>
   */
  inline const Aws::String& GetSourceServerID() const { return m_sourceServerID; }
  inline bool SourceServerIDHasBeenSet() const { return m_sourceServerIDHasBeenSet; }
  template <typename SourceServerIDT = Aws::String>
  void SetSourceServerID(SourceServerIDT&& value) {
    m_sourceServerIDHasBeenSet = true;
    m_sourceServerID = std::forward<SourceServerIDT>(value);
  }
  template <typename SourceServerIDT = Aws::String>
  SourceServer& WithSourceServerID(SourceServerIDT&& value) {
    SetSourceServerID(std::forward<SourceServerIDT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the Source Server.</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  inline bool ArnHasBeenSet() const { return m_arnHasBeenSet; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  SourceServer& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags associated with the Source Server.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  SourceServer& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsKeyT = Aws::String, typename TagsValueT = Aws::String>
  SourceServer& AddTags(TagsKeyT&& key, TagsValueT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace(std::forward<TagsKeyT>(key), std::forward<TagsValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the Recovery Instance associated with this Source Server.</p>
   */
  inline const Aws::String& GetRecoveryInstanceId() const { return m_recoveryInstanceId; }
  inline bool RecoveryInstanceIdHasBeenSet() const { return m_recoveryInstanceIdHasBeenSet; }
  template <typename RecoveryInstanceIdT = Aws::String>
  void SetRecoveryInstanceId(RecoveryInstanceIdT&& value) {
    m_recoveryInstanceIdHasBeenSet = true;
    m_recoveryInstanceId = std::forward<RecoveryInstanceIdT>(value);
  }
  template <typename RecoveryInstanceIdT = Aws::String>
  SourceServer& WithRecoveryInstanceId(RecoveryInstanceIdT&& value) {
    SetRecoveryInstanceId(std::forward<RecoveryInstanceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the last recovery launch of this Source Server.</p>
   */
  inline LastLaunchResult GetLastLaunchResult() const { return m_lastLaunchResult; }
  inline bool LastLaunchResultHasBeenSet() const { return m_lastLaunchResultHasBeenSet; }
  inline void SetLastLaunchResult(LastLaunchResult value) {
    m_lastLaunchResultHasBeenSet = true;
    m_lastLaunchResult = value;
  }
  inline SourceServer& WithLastLaunchResult(LastLaunchResult value) {
    SetLastLaunchResult(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Data Replication Info of the Source Server.</p>
   */
  inline const DataReplicationInfo& GetDataReplicationInfo() const { return m_dataReplicationInfo; }
  inline bool DataReplicationInfoHasBeenSet() const { return m_dataReplicationInfoHasBeenSet; }
  template <typename DataReplicationInfoT = DataReplicationInfo>
  void SetDataReplicationInfo(DataReplicationInfoT&& value) {
    m_dataReplicationInfoHasBeenSet = true;
    m_dataReplicationInfo = std::forward<DataReplicationInfoT>(value);
  }
  template <typename DataReplicationInfoT = DataReplicationInfo>
  SourceServer& WithDataReplicationInfo(DataReplicationInfoT&& value) {
    SetDataReplicationInfo(std::forward<DataReplicationInfoT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The lifecycle information of this Source Server.</p>
   */
  inline const LifeCycle& GetLifeCycle() const { return m_lifeCycle; }
  inline bool LifeCycleHasBeenSet() const { return m_lifeCycleHasBeenSet; }
  template <typename LifeCycleT = LifeCycle>
  void SetLifeCycle(LifeCycleT&& value) {
    m_lifeCycleHasBeenSet = true;
    m_lifeCycle = std::forward<LifeCycleT>(value);
  }
  template <typename LifeCycleT = LifeCycle>
  SourceServer& WithLifeCycle(LifeCycleT&& value) {
    SetLifeCycle(std::forward<LifeCycleT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The source properties of the Source Server.</p>
   */
  inline const SourceProperties& GetSourceProperties() const { return m_sourceProperties; }
  inline bool SourcePropertiesHasBeenSet() const { return m_sourcePropertiesHasBeenSet; }
  template <typename SourcePropertiesT = SourceProperties>
  void SetSourceProperties(SourcePropertiesT&& value) {
    m_sourcePropertiesHasBeenSet = true;
    m_sourceProperties = std::forward<SourcePropertiesT>(value);
  }
  template <typename SourcePropertiesT = SourceProperties>
  SourceServer& WithSourceProperties(SourcePropertiesT&& value) {
    SetSourceProperties(std::forward<SourcePropertiesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The staging area of the source server.</p>
   */
  inline const StagingArea& GetStagingArea() const { return m_stagingArea; }
  inline bool StagingAreaHasBeenSet() const { return m_stagingAreaHasBeenSet; }
  template <typename StagingAreaT = StagingArea>
  void SetStagingArea(StagingAreaT&& value) {
    m_stagingAreaHasBeenSet = true;
    m_stagingArea = std::forward<StagingAreaT>(value);
  }
  template <typename StagingAreaT = StagingArea>
  SourceServer& WithStagingArea(StagingAreaT&& value) {
    SetStagingArea(std::forward<StagingAreaT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Source cloud properties of the Source Server.</p>
   */
  inline const SourceCloudProperties& GetSourceCloudProperties() const { return m_sourceCloudProperties; }
  inline bool SourceCloudPropertiesHasBeenSet() const { return m_sourceCloudPropertiesHasBeenSet; }
  template <typename SourceCloudPropertiesT = SourceCloudProperties>
  void SetSourceCloudProperties(SourceCloudPropertiesT&& value) {
    m_sourceCloudPropertiesHasBeenSet = true;
    m_sourceCloudProperties = std::forward<SourceCloudPropertiesT>(value);
  }
  template <typename SourceCloudPropertiesT = SourceCloudProperties>
  SourceServer& WithSourceCloudProperties(SourceCloudPropertiesT&& value) {
    SetSourceCloudProperties(std::forward<SourceCloudPropertiesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Replication direction of the Source Server.</p>
   */
  inline ReplicationDirection GetReplicationDirection() const { return m_replicationDirection; }
  inline bool ReplicationDirectionHasBeenSet() const { return m_replicationDirectionHasBeenSet; }
  inline void SetReplicationDirection(ReplicationDirection value) {
    m_replicationDirectionHasBeenSet = true;
    m_replicationDirection = value;
  }
  inline SourceServer& WithReplicationDirection(ReplicationDirection value) {
    SetReplicationDirection(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>For EC2-originated Source Servers which have been failed over and then failed
   * back, this value will mean the ARN of the Source Server on the opposite
   * replication direction.</p>
   */
  inline const Aws::String& GetReversedDirectionSourceServerArn() const { return m_reversedDirectionSourceServerArn; }
  inline bool ReversedDirectionSourceServerArnHasBeenSet() const { return m_reversedDirectionSourceServerArnHasBeenSet; }
  template <typename ReversedDirectionSourceServerArnT = Aws::String>
  void SetReversedDirectionSourceServerArn(ReversedDirectionSourceServerArnT&& value) {
    m_reversedDirectionSourceServerArnHasBeenSet = true;
    m_reversedDirectionSourceServerArn = std::forward<ReversedDirectionSourceServerArnT>(value);
  }
  template <typename ReversedDirectionSourceServerArnT = Aws::String>
  SourceServer& WithReversedDirectionSourceServerArn(ReversedDirectionSourceServerArnT&& value) {
    SetReversedDirectionSourceServerArn(std::forward<ReversedDirectionSourceServerArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>ID of the Source Network which is protecting this Source Server's
   * network.</p>
   */
  inline const Aws::String& GetSourceNetworkID() const { return m_sourceNetworkID; }
  inline bool SourceNetworkIDHasBeenSet() const { return m_sourceNetworkIDHasBeenSet; }
  template <typename SourceNetworkIDT = Aws::String>
  void SetSourceNetworkID(SourceNetworkIDT&& value) {
    m_sourceNetworkIDHasBeenSet = true;
    m_sourceNetworkID = std::forward<SourceNetworkIDT>(value);
  }
  template <typename SourceNetworkIDT = Aws::String>
  SourceServer& WithSourceNetworkID(SourceNetworkIDT&& value) {
    SetSourceNetworkID(std::forward<SourceNetworkIDT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version of the DRS agent installed on the source server</p>
   */
  inline const Aws::String& GetAgentVersion() const { return m_agentVersion; }
  inline bool AgentVersionHasBeenSet() const { return m_agentVersionHasBeenSet; }
  template <typename AgentVersionT = Aws::String>
  void SetAgentVersion(AgentVersionT&& value) {
    m_agentVersionHasBeenSet = true;
    m_agentVersion = std::forward<AgentVersionT>(value);
  }
  template <typename AgentVersionT = Aws::String>
  SourceServer& WithAgentVersion(AgentVersionT&& value) {
    SetAgentVersion(std::forward<AgentVersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether Multi-AZ is enabled for the source server.</p>
   */
  inline MultiAzEnabledType GetMultiAzEnabledType() const { return m_multiAzEnabledType; }
  inline bool MultiAzEnabledTypeHasBeenSet() const { return m_multiAzEnabledTypeHasBeenSet; }
  inline void SetMultiAzEnabledType(MultiAzEnabledType value) {
    m_multiAzEnabledTypeHasBeenSet = true;
    m_multiAzEnabledType = value;
  }
  inline SourceServer& WithMultiAzEnabledType(MultiAzEnabledType value) {
    SetMultiAzEnabledType(value);
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetRequestId() const { return m_requestId; }
  inline bool RequestIdHasBeenSet() const { return m_requestIdHasBeenSet; }
  template <typename RequestIdT = Aws::String>
  void SetRequestId(RequestIdT&& value) {
    m_requestIdHasBeenSet = true;
    m_requestId = std::forward<RequestIdT>(value);
  }
  template <typename RequestIdT = Aws::String>
  SourceServer& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_sourceServerID;

  Aws::String m_arn;

  Aws::Map<Aws::String, Aws::String> m_tags;

  Aws::String m_recoveryInstanceId;

  LastLaunchResult m_lastLaunchResult{LastLaunchResult::NOT_SET};

  DataReplicationInfo m_dataReplicationInfo;

  LifeCycle m_lifeCycle;

  SourceProperties m_sourceProperties;

  StagingArea m_stagingArea;

  SourceCloudProperties m_sourceCloudProperties;

  ReplicationDirection m_replicationDirection{ReplicationDirection::NOT_SET};

  Aws::String m_reversedDirectionSourceServerArn;

  Aws::String m_sourceNetworkID;

  Aws::String m_agentVersion;

  MultiAzEnabledType m_multiAzEnabledType{MultiAzEnabledType::NOT_SET};

  Aws::String m_requestId;
  bool m_sourceServerIDHasBeenSet = false;
  bool m_arnHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
  bool m_recoveryInstanceIdHasBeenSet = false;
  bool m_lastLaunchResultHasBeenSet = false;
  bool m_dataReplicationInfoHasBeenSet = false;
  bool m_lifeCycleHasBeenSet = false;
  bool m_sourcePropertiesHasBeenSet = false;
  bool m_stagingAreaHasBeenSet = false;
  bool m_sourceCloudPropertiesHasBeenSet = false;
  bool m_replicationDirectionHasBeenSet = false;
  bool m_reversedDirectionSourceServerArnHasBeenSet = false;
  bool m_sourceNetworkIDHasBeenSet = false;
  bool m_agentVersionHasBeenSet = false;
  bool m_multiAzEnabledTypeHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace drs
}  // namespace Aws
