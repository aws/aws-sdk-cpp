/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/Document.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/omics/Omics_EXPORTS.h>
#include <aws/omics/model/Accelerators.h>
#include <aws/omics/model/CacheBehavior.h>
#include <aws/omics/model/ConfigurationDetails.h>
#include <aws/omics/model/NetworkingMode.h>
#include <aws/omics/model/RunLogLevel.h>
#include <aws/omics/model/RunLogLocation.h>
#include <aws/omics/model/RunOutputUriPrefixMode.h>
#include <aws/omics/model/RunRetentionMode.h>
#include <aws/omics/model/RunStatus.h>
#include <aws/omics/model/ScratchStorageMode.h>
#include <aws/omics/model/StorageType.h>
#include <aws/omics/model/VpcConfigResponse.h>
#include <aws/omics/model/WorkflowType.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace Omics {
namespace Model {
class GetRunResult {
 public:
  AWS_OMICS_API GetRunResult() = default;
  AWS_OMICS_API GetRunResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_OMICS_API GetRunResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The run's ARN.</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  GetRunResult& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The run's ID.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  GetRunResult& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The run cache associated with the run.</p>
   */
  inline const Aws::String& GetCacheId() const { return m_cacheId; }
  template <typename CacheIdT = Aws::String>
  void SetCacheId(CacheIdT&& value) {
    m_cacheIdHasBeenSet = true;
    m_cacheId = std::forward<CacheIdT>(value);
  }
  template <typename CacheIdT = Aws::String>
  GetRunResult& WithCacheId(CacheIdT&& value) {
    SetCacheId(std::forward<CacheIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The run cache behavior for the run.</p>
   */
  inline CacheBehavior GetCacheBehavior() const { return m_cacheBehavior; }
  inline void SetCacheBehavior(CacheBehavior value) {
    m_cacheBehaviorHasBeenSet = true;
    m_cacheBehavior = value;
  }
  inline GetRunResult& WithCacheBehavior(CacheBehavior value) {
    SetCacheBehavior(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The actual Nextflow engine version that Amazon Web Services HealthOmics used
   * for the run. The other workflow definition languages don't provide a value for
   * this field.</p>
   */
  inline const Aws::String& GetEngineVersion() const { return m_engineVersion; }
  template <typename EngineVersionT = Aws::String>
  void SetEngineVersion(EngineVersionT&& value) {
    m_engineVersionHasBeenSet = true;
    m_engineVersion = std::forward<EngineVersionT>(value);
  }
  template <typename EngineVersionT = Aws::String>
  GetRunResult& WithEngineVersion(EngineVersionT&& value) {
    SetEngineVersion(std::forward<EngineVersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The run's status.</p>
   */
  inline RunStatus GetStatus() const { return m_status; }
  inline void SetStatus(RunStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline GetRunResult& WithStatus(RunStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The run's workflow ID.</p>
   */
  inline const Aws::String& GetWorkflowId() const { return m_workflowId; }
  template <typename WorkflowIdT = Aws::String>
  void SetWorkflowId(WorkflowIdT&& value) {
    m_workflowIdHasBeenSet = true;
    m_workflowId = std::forward<WorkflowIdT>(value);
  }
  template <typename WorkflowIdT = Aws::String>
  GetRunResult& WithWorkflowId(WorkflowIdT&& value) {
    SetWorkflowId(std::forward<WorkflowIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The run's workflow type.</p>
   */
  inline WorkflowType GetWorkflowType() const { return m_workflowType; }
  inline void SetWorkflowType(WorkflowType value) {
    m_workflowTypeHasBeenSet = true;
    m_workflowType = value;
  }
  inline GetRunResult& WithWorkflowType(WorkflowType value) {
    SetWorkflowType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The run's ID.</p>
   */
  inline const Aws::String& GetRunId() const { return m_runId; }
  template <typename RunIdT = Aws::String>
  void SetRunId(RunIdT&& value) {
    m_runIdHasBeenSet = true;
    m_runId = std::forward<RunIdT>(value);
  }
  template <typename RunIdT = Aws::String>
  GetRunResult& WithRunId(RunIdT&& value) {
    SetRunId(std::forward<RunIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The run's service role ARN.</p>
   */
  inline const Aws::String& GetRoleArn() const { return m_roleArn; }
  template <typename RoleArnT = Aws::String>
  void SetRoleArn(RoleArnT&& value) {
    m_roleArnHasBeenSet = true;
    m_roleArn = std::forward<RoleArnT>(value);
  }
  template <typename RoleArnT = Aws::String>
  GetRunResult& WithRoleArn(RoleArnT&& value) {
    SetRoleArn(std::forward<RoleArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The run's name.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  GetRunResult& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The run's group ID.</p>
   */
  inline const Aws::String& GetRunGroupId() const { return m_runGroupId; }
  template <typename RunGroupIdT = Aws::String>
  void SetRunGroupId(RunGroupIdT&& value) {
    m_runGroupIdHasBeenSet = true;
    m_runGroupId = std::forward<RunGroupIdT>(value);
  }
  template <typename RunGroupIdT = Aws::String>
  GetRunResult& WithRunGroupId(RunGroupIdT&& value) {
    SetRunGroupId(std::forward<RunGroupIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The run's batch ID.</p>
   */
  inline const Aws::String& GetBatchId() const { return m_batchId; }
  template <typename BatchIdT = Aws::String>
  void SetBatchId(BatchIdT&& value) {
    m_batchIdHasBeenSet = true;
    m_batchId = std::forward<BatchIdT>(value);
  }
  template <typename BatchIdT = Aws::String>
  GetRunResult& WithBatchId(BatchIdT&& value) {
    SetBatchId(std::forward<BatchIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The run's priority.</p>
   */
  inline int GetPriority() const { return m_priority; }
  inline void SetPriority(int value) {
    m_priorityHasBeenSet = true;
    m_priority = value;
  }
  inline GetRunResult& WithPriority(int value) {
    SetPriority(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The run's definition.</p>
   */
  inline const Aws::String& GetDefinition() const { return m_definition; }
  template <typename DefinitionT = Aws::String>
  void SetDefinition(DefinitionT&& value) {
    m_definitionHasBeenSet = true;
    m_definition = std::forward<DefinitionT>(value);
  }
  template <typename DefinitionT = Aws::String>
  GetRunResult& WithDefinition(DefinitionT&& value) {
    SetDefinition(std::forward<DefinitionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The run's digest.</p>
   */
  inline const Aws::String& GetDigest() const { return m_digest; }
  template <typename DigestT = Aws::String>
  void SetDigest(DigestT&& value) {
    m_digestHasBeenSet = true;
    m_digest = std::forward<DigestT>(value);
  }
  template <typename DigestT = Aws::String>
  GetRunResult& WithDigest(DigestT&& value) {
    SetDigest(std::forward<DigestT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The run's parameters.</p>
   */
  inline Aws::Utils::DocumentView GetParameters() const { return m_parameters; }
  template <typename ParametersT = Aws::Utils::Document>
  void SetParameters(ParametersT&& value) {
    m_parametersHasBeenSet = true;
    m_parameters = std::forward<ParametersT>(value);
  }
  template <typename ParametersT = Aws::Utils::Document>
  GetRunResult& WithParameters(ParametersT&& value) {
    SetParameters(std::forward<ParametersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The run's storage capacity in gibibytes. For dynamic storage, after the run
   * has completed, this value is the maximum amount of storage used during the
   * run.</p>
   */
  inline int GetStorageCapacity() const { return m_storageCapacity; }
  inline void SetStorageCapacity(int value) {
    m_storageCapacityHasBeenSet = true;
    m_storageCapacity = value;
  }
  inline GetRunResult& WithStorageCapacity(int value) {
    SetStorageCapacity(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The run's output URI.</p>
   */
  inline const Aws::String& GetOutputUri() const { return m_outputUri; }
  template <typename OutputUriT = Aws::String>
  void SetOutputUri(OutputUriT&& value) {
    m_outputUriHasBeenSet = true;
    m_outputUri = std::forward<OutputUriT>(value);
  }
  template <typename OutputUriT = Aws::String>
  GetRunResult& WithOutputUri(OutputUriT&& value) {
    SetOutputUri(std::forward<OutputUriT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The run's log level.</p>
   */
  inline RunLogLevel GetLogLevel() const { return m_logLevel; }
  inline void SetLogLevel(RunLogLevel value) {
    m_logLevelHasBeenSet = true;
    m_logLevel = value;
  }
  inline GetRunResult& WithLogLevel(RunLogLevel value) {
    SetLogLevel(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The run's resource digests.</p> <p>For a run that you started with
   * <code>parametersUri</code>, <code>GetRun</code> returns either
   * <code>resourceDigests</code> or <code>resourceDigestsUri</code>, never both. If
   * the digest file of the run is 1,000,000 bytes or smaller and Amazon Web Services
   * HealthOmics can read it, <code>GetRun</code> returns all of its digests in
   * <code>resourceDigests</code>. If the file is larger, or Amazon Web Services
   * HealthOmics can't read it, <code>GetRun</code> returns
   * <code>resourceDigestsUri</code> and omits <code>resourceDigests</code>.</p>
   * <p>While Amazon Web Services HealthOmics validates the parameters, or if Amazon
   * Web Services HealthOmics has no digest file for the run,
   * <code>resourceDigests</code> contains only the digests of container images and
   * of the <code>engineConfig</code> file. For more information, see
   * <code>resourceDigestsUri</code>.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetResourceDigests() const { return m_resourceDigests; }
  template <typename ResourceDigestsT = Aws::Map<Aws::String, Aws::String>>
  void SetResourceDigests(ResourceDigestsT&& value) {
    m_resourceDigestsHasBeenSet = true;
    m_resourceDigests = std::forward<ResourceDigestsT>(value);
  }
  template <typename ResourceDigestsT = Aws::Map<Aws::String, Aws::String>>
  GetRunResult& WithResourceDigests(ResourceDigestsT&& value) {
    SetResourceDigests(std::forward<ResourceDigestsT>(value));
    return *this;
  }
  template <typename ResourceDigestsKeyT = Aws::String, typename ResourceDigestsValueT = Aws::String>
  GetRunResult& AddResourceDigests(ResourceDigestsKeyT&& key, ResourceDigestsValueT&& value) {
    m_resourceDigestsHasBeenSet = true;
    m_resourceDigests.emplace(std::forward<ResourceDigestsKeyT>(key), std::forward<ResourceDigestsValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Who started the run.</p>
   */
  inline const Aws::String& GetStartedBy() const { return m_startedBy; }
  template <typename StartedByT = Aws::String>
  void SetStartedBy(StartedByT&& value) {
    m_startedByHasBeenSet = true;
    m_startedBy = std::forward<StartedByT>(value);
  }
  template <typename StartedByT = Aws::String>
  GetRunResult& WithStartedBy(StartedByT&& value) {
    SetStartedBy(std::forward<StartedByT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When the run was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreationTime() const { return m_creationTime; }
  template <typename CreationTimeT = Aws::Utils::DateTime>
  void SetCreationTime(CreationTimeT&& value) {
    m_creationTimeHasBeenSet = true;
    m_creationTime = std::forward<CreationTimeT>(value);
  }
  template <typename CreationTimeT = Aws::Utils::DateTime>
  GetRunResult& WithCreationTime(CreationTimeT&& value) {
    SetCreationTime(std::forward<CreationTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When the run started.</p>
   */
  inline const Aws::Utils::DateTime& GetStartTime() const { return m_startTime; }
  template <typename StartTimeT = Aws::Utils::DateTime>
  void SetStartTime(StartTimeT&& value) {
    m_startTimeHasBeenSet = true;
    m_startTime = std::forward<StartTimeT>(value);
  }
  template <typename StartTimeT = Aws::Utils::DateTime>
  GetRunResult& WithStartTime(StartTimeT&& value) {
    SetStartTime(std::forward<StartTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The run's stop time.</p>
   */
  inline const Aws::Utils::DateTime& GetStopTime() const { return m_stopTime; }
  template <typename StopTimeT = Aws::Utils::DateTime>
  void SetStopTime(StopTimeT&& value) {
    m_stopTimeHasBeenSet = true;
    m_stopTime = std::forward<StopTimeT>(value);
  }
  template <typename StopTimeT = Aws::Utils::DateTime>
  GetRunResult& WithStopTime(StopTimeT&& value) {
    SetStopTime(std::forward<StopTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The run's status message.</p>
   */
  inline const Aws::String& GetStatusMessage() const { return m_statusMessage; }
  template <typename StatusMessageT = Aws::String>
  void SetStatusMessage(StatusMessageT&& value) {
    m_statusMessageHasBeenSet = true;
    m_statusMessage = std::forward<StatusMessageT>(value);
  }
  template <typename StatusMessageT = Aws::String>
  GetRunResult& WithStatusMessage(StatusMessageT&& value) {
    SetStatusMessage(std::forward<StatusMessageT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The run's tags.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetTags() const { return m_tags; }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  GetRunResult& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsKeyT = Aws::String, typename TagsValueT = Aws::String>
  GetRunResult& AddTags(TagsKeyT&& key, TagsValueT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace(std::forward<TagsKeyT>(key), std::forward<TagsValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The computational accelerator used to run the workflow.</p>
   */
  inline Accelerators GetAccelerators() const { return m_accelerators; }
  inline void SetAccelerators(Accelerators value) {
    m_acceleratorsHasBeenSet = true;
    m_accelerators = value;
  }
  inline GetRunResult& WithAccelerators(Accelerators value) {
    SetAccelerators(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The run's retention mode.</p>
   */
  inline RunRetentionMode GetRetentionMode() const { return m_retentionMode; }
  inline void SetRetentionMode(RunRetentionMode value) {
    m_retentionModeHasBeenSet = true;
    m_retentionMode = value;
  }
  inline GetRunResult& WithRetentionMode(RunRetentionMode value) {
    SetRetentionMode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason a run has failed.</p>
   */
  inline const Aws::String& GetFailureReason() const { return m_failureReason; }
  template <typename FailureReasonT = Aws::String>
  void SetFailureReason(FailureReasonT&& value) {
    m_failureReasonHasBeenSet = true;
    m_failureReason = std::forward<FailureReasonT>(value);
  }
  template <typename FailureReasonT = Aws::String>
  GetRunResult& WithFailureReason(FailureReasonT&& value) {
    SetFailureReason(std::forward<FailureReasonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The location of the run log.</p>
   */
  inline const RunLogLocation& GetLogLocation() const { return m_logLocation; }
  template <typename LogLocationT = RunLogLocation>
  void SetLogLocation(LogLocationT&& value) {
    m_logLocationHasBeenSet = true;
    m_logLocation = std::forward<LogLocationT>(value);
  }
  template <typename LogLocationT = RunLogLocation>
  GetRunResult& WithLogLocation(LogLocationT&& value) {
    SetLogLocation(std::forward<LogLocationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The universally unique identifier for a run.</p>
   */
  inline const Aws::String& GetUuid() const { return m_uuid; }
  template <typename UuidT = Aws::String>
  void SetUuid(UuidT&& value) {
    m_uuidHasBeenSet = true;
    m_uuid = std::forward<UuidT>(value);
  }
  template <typename UuidT = Aws::String>
  GetRunResult& WithUuid(UuidT&& value) {
    SetUuid(std::forward<UuidT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The destination for workflow outputs.</p>
   */
  inline const Aws::String& GetRunOutputUri() const { return m_runOutputUri; }
  template <typename RunOutputUriT = Aws::String>
  void SetRunOutputUri(RunOutputUriT&& value) {
    m_runOutputUriHasBeenSet = true;
    m_runOutputUri = std::forward<RunOutputUriT>(value);
  }
  template <typename RunOutputUriT = Aws::String>
  GetRunResult& WithRunOutputUri(RunOutputUriT&& value) {
    SetRunOutputUri(std::forward<RunOutputUriT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The run's storage type.</p>
   */
  inline StorageType GetStorageType() const { return m_storageType; }
  inline void SetStorageType(StorageType value) {
    m_storageTypeHasBeenSet = true;
    m_storageType = value;
  }
  inline GetRunResult& WithStorageType(StorageType value) {
    SetStorageType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the workflow owner.</p>
   */
  inline const Aws::String& GetWorkflowOwnerId() const { return m_workflowOwnerId; }
  template <typename WorkflowOwnerIdT = Aws::String>
  void SetWorkflowOwnerId(WorkflowOwnerIdT&& value) {
    m_workflowOwnerIdHasBeenSet = true;
    m_workflowOwnerId = std::forward<WorkflowOwnerIdT>(value);
  }
  template <typename WorkflowOwnerIdT = Aws::String>
  GetRunResult& WithWorkflowOwnerId(WorkflowOwnerIdT&& value) {
    SetWorkflowOwnerId(std::forward<WorkflowOwnerIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The workflow version name.</p>
   */
  inline const Aws::String& GetWorkflowVersionName() const { return m_workflowVersionName; }
  template <typename WorkflowVersionNameT = Aws::String>
  void SetWorkflowVersionName(WorkflowVersionNameT&& value) {
    m_workflowVersionNameHasBeenSet = true;
    m_workflowVersionName = std::forward<WorkflowVersionNameT>(value);
  }
  template <typename WorkflowVersionNameT = Aws::String>
  GetRunResult& WithWorkflowVersionName(WorkflowVersionNameT&& value) {
    SetWorkflowVersionName(std::forward<WorkflowVersionNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The universally unique identifier (UUID) value for the workflow.</p>
   */
  inline const Aws::String& GetWorkflowUuid() const { return m_workflowUuid; }
  template <typename WorkflowUuidT = Aws::String>
  void SetWorkflowUuid(WorkflowUuidT&& value) {
    m_workflowUuidHasBeenSet = true;
    m_workflowUuid = std::forward<WorkflowUuidT>(value);
  }
  template <typename WorkflowUuidT = Aws::String>
  GetRunResult& WithWorkflowUuid(WorkflowUuidT&& value) {
    SetWorkflowUuid(std::forward<WorkflowUuidT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Configuration for run networking behavior. If absent, this will default to
   * RESTRICTED.</p>
   */
  inline NetworkingMode GetNetworkingMode() const { return m_networkingMode; }
  inline void SetNetworkingMode(NetworkingMode value) {
    m_networkingModeHasBeenSet = true;
    m_networkingMode = value;
  }
  inline GetRunResult& WithNetworkingMode(NetworkingMode value) {
    SetNetworkingMode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Optional configuration for enabling scratch ephemeral storage mounted at
   * /tmp. If absent, this will default to SHARED. This configuration is applicable
   * only for CPU tasks. For tasks using GPUs, scratch storage is always LOCAL.</p>
   */
  inline ScratchStorageMode GetScratchStorageMode() const { return m_scratchStorageMode; }
  inline void SetScratchStorageMode(ScratchStorageMode value) {
    m_scratchStorageModeHasBeenSet = true;
    m_scratchStorageMode = value;
  }
  inline GetRunResult& WithScratchStorageMode(ScratchStorageMode value) {
    SetScratchStorageMode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Configuration details for the workflow run.</p>
   */
  inline const ConfigurationDetails& GetConfiguration() const { return m_configuration; }
  template <typename ConfigurationT = ConfigurationDetails>
  void SetConfiguration(ConfigurationT&& value) {
    m_configurationHasBeenSet = true;
    m_configuration = std::forward<ConfigurationT>(value);
  }
  template <typename ConfigurationT = ConfigurationDetails>
  GetRunResult& WithConfiguration(ConfigurationT&& value) {
    SetConfiguration(std::forward<ConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>VPC configuration for the workflow run.</p>
   */
  inline const VpcConfigResponse& GetVpcConfig() const { return m_vpcConfig; }
  template <typename VpcConfigT = VpcConfigResponse>
  void SetVpcConfig(VpcConfigT&& value) {
    m_vpcConfigHasBeenSet = true;
    m_vpcConfig = std::forward<VpcConfigT>(value);
  }
  template <typename VpcConfigT = VpcConfigResponse>
  GetRunResult& WithVpcConfig(VpcConfigT&& value) {
    SetVpcConfig(std::forward<VpcConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The engine-specific settings for the workflow run.</p>
   */
  inline Aws::Utils::DocumentView GetEngineSettings() const { return m_engineSettings; }
  template <typename EngineSettingsT = Aws::Utils::Document>
  void SetEngineSettings(EngineSettingsT&& value) {
    m_engineSettingsHasBeenSet = true;
    m_engineSettings = std::forward<EngineSettingsT>(value);
  }
  template <typename EngineSettingsT = Aws::Utils::Document>
  GetRunResult& WithEngineSettings(EngineSettingsT&& value) {
    SetEngineSettings(std::forward<EngineSettingsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Inline policy json for scoping down permissions via a session policy on the
   * IAM role.</p>
   */
  inline const Aws::String& GetSessionPolicy() const { return m_sessionPolicy; }
  template <typename SessionPolicyT = Aws::String>
  void SetSessionPolicy(SessionPolicyT&& value) {
    m_sessionPolicyHasBeenSet = true;
    m_sessionPolicy = std::forward<SessionPolicyT>(value);
  }
  template <typename SessionPolicyT = Aws::String>
  GetRunResult& WithSessionPolicy(SessionPolicyT&& value) {
    SetSessionPolicy(std::forward<SessionPolicyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The service returns the value that the <code>StartRun</code> request
   * specified for <code>outputUriPrefixMode</code>. The service returns
   * <code>SERVICE_DEFINED</code> if the request did not specify a value.</p>
   */
  inline RunOutputUriPrefixMode GetOutputUriPrefixMode() const { return m_outputUriPrefixMode; }
  inline void SetOutputUriPrefixMode(RunOutputUriPrefixMode value) {
    m_outputUriPrefixModeHasBeenSet = true;
    m_outputUriPrefixMode = value;
  }
  inline GetRunResult& WithOutputUriPrefixMode(RunOutputUriPrefixMode value) {
    SetOutputUriPrefixMode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether this workflow run can read inputs from Amazon S3 buckets
   * that use Requester Pays, as set in the <code>StartRun</code> or
   * <code>StartRunBatch</code> request.</p>
   */
  inline bool GetRequesterPaysEnabled() const { return m_requesterPaysEnabled; }
  inline void SetRequesterPaysEnabled(bool value) {
    m_requesterPaysEnabledHasBeenSet = true;
    m_requesterPaysEnabled = value;
  }
  inline GetRunResult& WithRequesterPaysEnabled(bool value) {
    SetRequesterPaysEnabled(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>For a run that you started with <code>parametersUri</code>, the service
   * returns the location of the run parameters in this field instead of
   * <code>parameters</code>. The value is one of the following values:</p> <ul> <li>
   * <p>A presigned HTTPS URL for the copy of the parameters file that Amazon Web
   * Services HealthOmics stores for the run</p> </li> <li> <p>The S3 URI that you
   * submitted, if Amazon Web Services HealthOmics has not stored a copy of the file
   * yet or the run failed validation</p> </li> </ul> <p>A presigned URL expires
   * after a limited time. Call <code>GetRun</code> again to get a new URL. Treat the
   * URL as a credential and do not share it. If the run failed because the
   * parameters were not valid, check <code>failureReason</code> and
   * <code>statusMessage</code>.</p>
   */
  inline const Aws::String& GetParametersUri() const { return m_parametersUri; }
  template <typename ParametersUriT = Aws::String>
  void SetParametersUri(ParametersUriT&& value) {
    m_parametersUriHasBeenSet = true;
    m_parametersUri = std::forward<ParametersUriT>(value);
  }
  template <typename ParametersUriT = Aws::String>
  GetRunResult& WithParametersUri(ParametersUriT&& value) {
    SetParametersUri(std::forward<ParametersUriT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>For a run that you started with <code>parametersUri</code>, a presigned HTTPS
   * URL for a JSON file that contains the digest of every input URI of the run. The
   * file is one JSON object that maps each input URI to its digest, in the same form
   * as <code>resourceDigests</code>. The digest of an S3 object starts with
   * <code>etag:</code>, the digest of a container image starts with
   * <code>sha256:</code>, and the value for an <code>omics://</code> URI is
   * <code>ACTIVE</code>.</p> <p>When <code>GetRun</code> returns this field, it
   * omits <code>resourceDigests</code>. <code>GetRun</code> omits this field when
   * any of the following is true:</p> <ul> <li> <p>You did not start the run with
   * <code>parametersUri</code>.</p> </li> <li> <p>The digest file is 1,000,000 bytes
   * or smaller and Amazon Web Services HealthOmics can read it. In this case,
   * <code>GetRun</code> returns all of its digests in
   * <code>resourceDigests</code>.</p> </li> <li> <p>Amazon Web Services HealthOmics
   * is still validating the parameters, or validation failed.</p> </li> <li> <p>The
   * run started before this field was available.</p> </li> <li> <p>Amazon Web
   * Services HealthOmics could not record the file or create the URL.</p> </li>
   * </ul> <p>In the last three cases, <code>resourceDigests</code> contains only the
   * digests of container images and of the <code>engineConfig</code> file.</p>
   * <p>The presigned URL expires after a limited time. Call <code>GetRun</code>
   * again to get a new URL. Treat the URL as a credential. You must not share or log
   * it, because anyone who has it can read the file.</p>
   */
  inline const Aws::String& GetResourceDigestsUri() const { return m_resourceDigestsUri; }
  template <typename ResourceDigestsUriT = Aws::String>
  void SetResourceDigestsUri(ResourceDigestsUriT&& value) {
    m_resourceDigestsUriHasBeenSet = true;
    m_resourceDigestsUri = std::forward<ResourceDigestsUriT>(value);
  }
  template <typename ResourceDigestsUriT = Aws::String>
  GetRunResult& WithResourceDigestsUri(ResourceDigestsUriT&& value) {
    SetResourceDigestsUri(std::forward<ResourceDigestsUriT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetRequestId() const { return m_requestId; }
  template <typename RequestIdT = Aws::String>
  void SetRequestId(RequestIdT&& value) {
    m_requestIdHasBeenSet = true;
    m_requestId = std::forward<RequestIdT>(value);
  }
  template <typename RequestIdT = Aws::String>
  GetRunResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_arn;

  Aws::String m_id;

  Aws::String m_cacheId;

  CacheBehavior m_cacheBehavior{CacheBehavior::NOT_SET};

  Aws::String m_engineVersion;

  RunStatus m_status{RunStatus::NOT_SET};

  Aws::String m_workflowId;

  WorkflowType m_workflowType{WorkflowType::NOT_SET};

  Aws::String m_runId;

  Aws::String m_roleArn;

  Aws::String m_name;

  Aws::String m_runGroupId;

  Aws::String m_batchId;

  int m_priority{0};

  Aws::String m_definition;

  Aws::String m_digest;

  Aws::Utils::Document m_parameters;

  int m_storageCapacity{0};

  Aws::String m_outputUri;

  RunLogLevel m_logLevel{RunLogLevel::NOT_SET};

  Aws::Map<Aws::String, Aws::String> m_resourceDigests;

  Aws::String m_startedBy;

  Aws::Utils::DateTime m_creationTime{};

  Aws::Utils::DateTime m_startTime{};

  Aws::Utils::DateTime m_stopTime{};

  Aws::String m_statusMessage;

  Aws::Map<Aws::String, Aws::String> m_tags;

  Accelerators m_accelerators{Accelerators::NOT_SET};

  RunRetentionMode m_retentionMode{RunRetentionMode::NOT_SET};

  Aws::String m_failureReason;

  RunLogLocation m_logLocation;

  Aws::String m_uuid;

  Aws::String m_runOutputUri;

  StorageType m_storageType{StorageType::NOT_SET};

  Aws::String m_workflowOwnerId;

  Aws::String m_workflowVersionName;

  Aws::String m_workflowUuid;

  NetworkingMode m_networkingMode{NetworkingMode::NOT_SET};

  ScratchStorageMode m_scratchStorageMode{ScratchStorageMode::NOT_SET};

  ConfigurationDetails m_configuration;

  VpcConfigResponse m_vpcConfig;

  Aws::Utils::Document m_engineSettings;

  Aws::String m_sessionPolicy;

  RunOutputUriPrefixMode m_outputUriPrefixMode{RunOutputUriPrefixMode::NOT_SET};

  bool m_requesterPaysEnabled{false};

  Aws::String m_parametersUri;

  Aws::String m_resourceDigestsUri;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_arnHasBeenSet = false;
  bool m_idHasBeenSet = false;
  bool m_cacheIdHasBeenSet = false;
  bool m_cacheBehaviorHasBeenSet = false;
  bool m_engineVersionHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_workflowIdHasBeenSet = false;
  bool m_workflowTypeHasBeenSet = false;
  bool m_runIdHasBeenSet = false;
  bool m_roleArnHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_runGroupIdHasBeenSet = false;
  bool m_batchIdHasBeenSet = false;
  bool m_priorityHasBeenSet = false;
  bool m_definitionHasBeenSet = false;
  bool m_digestHasBeenSet = false;
  bool m_parametersHasBeenSet = false;
  bool m_storageCapacityHasBeenSet = false;
  bool m_outputUriHasBeenSet = false;
  bool m_logLevelHasBeenSet = false;
  bool m_resourceDigestsHasBeenSet = false;
  bool m_startedByHasBeenSet = false;
  bool m_creationTimeHasBeenSet = false;
  bool m_startTimeHasBeenSet = false;
  bool m_stopTimeHasBeenSet = false;
  bool m_statusMessageHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
  bool m_acceleratorsHasBeenSet = false;
  bool m_retentionModeHasBeenSet = false;
  bool m_failureReasonHasBeenSet = false;
  bool m_logLocationHasBeenSet = false;
  bool m_uuidHasBeenSet = false;
  bool m_runOutputUriHasBeenSet = false;
  bool m_storageTypeHasBeenSet = false;
  bool m_workflowOwnerIdHasBeenSet = false;
  bool m_workflowVersionNameHasBeenSet = false;
  bool m_workflowUuidHasBeenSet = false;
  bool m_networkingModeHasBeenSet = false;
  bool m_scratchStorageModeHasBeenSet = false;
  bool m_configurationHasBeenSet = false;
  bool m_vpcConfigHasBeenSet = false;
  bool m_engineSettingsHasBeenSet = false;
  bool m_sessionPolicyHasBeenSet = false;
  bool m_outputUriPrefixModeHasBeenSet = false;
  bool m_requesterPaysEnabledHasBeenSet = false;
  bool m_parametersUriHasBeenSet = false;
  bool m_resourceDigestsUriHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Omics
}  // namespace Aws
