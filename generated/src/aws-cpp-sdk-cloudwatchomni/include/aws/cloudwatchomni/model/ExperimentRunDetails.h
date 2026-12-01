/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/BatchEvaluationProgress.h>
#include <aws/cloudwatchomni/model/ControlSource.h>
#include <aws/cloudwatchomni/model/EvaluatorMetric.h>
#include <aws/cloudwatchomni/model/ExperimentCaseSummary.h>
#include <aws/cloudwatchomni/model/ExperimentEvaluator.h>
#include <aws/cloudwatchomni/model/ExperimentProducer.h>
#include <aws/cloudwatchomni/model/ExperimentRule.h>
#include <aws/cloudwatchomni/model/ExperimentRunDataset.h>
#include <aws/cloudwatchomni/model/ExperimentRunSource.h>
#include <aws/cloudwatchomni/model/ExperimentRunStatus.h>
#include <aws/cloudwatchomni/model/ExperimentRunStatusReason.h>
#include <aws/cloudwatchomni/model/RunRole.h>
#include <aws/cloudwatchomni/model/RunTraceStats.h>
#include <aws/cloudwatchomni/model/TargetConfig.h>
#include <aws/cloudwatchomni/model/Verdict.h>
#include <aws/cloudwatchomni/model/VerdictCheck.h>
#include <aws/cloudwatchomni/model/VerdictReasonCode.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace CloudWatchOmni {
namespace Model {

/**
 * <p>Detailed information about a run of an experiment.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/ExperimentRunDetails">AWS
 * API Reference</a></p>
 */
class ExperimentRunDetails {
 public:
  AWS_CLOUDWATCHOMNI_API ExperimentRunDetails() = default;
  AWS_CLOUDWATCHOMNI_API ExperimentRunDetails(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API ExperimentRunDetails& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The ID of the experiment the run belongs to.</p>
   */
  inline const Aws::String& GetExperimentId() const { return m_experimentId; }
  inline bool ExperimentIdHasBeenSet() const { return m_experimentIdHasBeenSet; }
  template <typename ExperimentIdT = Aws::String>
  void SetExperimentId(ExperimentIdT&& value) {
    m_experimentIdHasBeenSet = true;
    m_experimentId = std::forward<ExperimentIdT>(value);
  }
  template <typename ExperimentIdT = Aws::String>
  ExperimentRunDetails& WithExperimentId(ExperimentIdT&& value) {
    SetExperimentId(std::forward<ExperimentIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the run.</p>
   */
  inline const Aws::String& GetRunId() const { return m_runId; }
  inline bool RunIdHasBeenSet() const { return m_runIdHasBeenSet; }
  template <typename RunIdT = Aws::String>
  void SetRunId(RunIdT&& value) {
    m_runIdHasBeenSet = true;
    m_runId = std::forward<RunIdT>(value);
  }
  template <typename RunIdT = Aws::String>
  ExperimentRunDetails& WithRunId(RunIdT&& value) {
    SetRunId(std::forward<RunIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether the run is reported by the caller's code or hosted by the
   * service.</p>
   */
  inline ExperimentRunSource GetSource() const { return m_source; }
  inline bool SourceHasBeenSet() const { return m_sourceHasBeenSet; }
  inline void SetSource(ExperimentRunSource value) {
    m_sourceHasBeenSet = true;
    m_source = value;
  }
  inline ExperimentRunDetails& WithSource(ExperimentRunSource value) {
    SetSource(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the run.</p>
   */
  inline ExperimentRunStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(ExperimentRunStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline ExperimentRunDetails& WithStatus(ExperimentRunStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Why the run did not finish. Present when status is DID_NOT_FINISH.</p>
   */
  inline ExperimentRunStatusReason GetStatusReason() const { return m_statusReason; }
  inline bool StatusReasonHasBeenSet() const { return m_statusReasonHasBeenSet; }
  inline void SetStatusReason(ExperimentRunStatusReason value) {
    m_statusReasonHasBeenSet = true;
    m_statusReason = value;
  }
  inline ExperimentRunDetails& WithStatusReason(ExperimentRunStatusReason value) {
    SetStatusReason(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Additional detail about the status: the StopExperimentRun detail, or for
   * RUNNER_FAILED, the AgentCore error details as one string of up to 1,000
   * characters.</p>
   */
  inline const Aws::String& GetStatusDetail() const { return m_statusDetail; }
  inline bool StatusDetailHasBeenSet() const { return m_statusDetailHasBeenSet; }
  template <typename StatusDetailT = Aws::String>
  void SetStatusDetail(StatusDetailT&& value) {
    m_statusDetailHasBeenSet = true;
    m_statusDetail = std::forward<StatusDetailT>(value);
  }
  template <typename StatusDetailT = Aws::String>
  ExperimentRunDetails& WithStatusDetail(StatusDetailT&& value) {
    SetStatusDetail(std::forward<StatusDetailT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The producer that reports the run. Reported runs only.</p>
   */
  inline const ExperimentProducer& GetProducer() const { return m_producer; }
  inline bool ProducerHasBeenSet() const { return m_producerHasBeenSet; }
  template <typename ProducerT = ExperimentProducer>
  void SetProducer(ProducerT&& value) {
    m_producerHasBeenSet = true;
    m_producer = std::forward<ProducerT>(value);
  }
  template <typename ProducerT = ExperimentProducer>
  ExperimentRunDetails& WithProducer(ProducerT&& value) {
    SetProducer(std::forward<ProducerT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IAM principal that started the run, without the session name.</p>
   */
  inline const Aws::String& GetProducerPrincipal() const { return m_producerPrincipal; }
  inline bool ProducerPrincipalHasBeenSet() const { return m_producerPrincipalHasBeenSet; }
  template <typename ProducerPrincipalT = Aws::String>
  void SetProducerPrincipal(ProducerPrincipalT&& value) {
    m_producerPrincipalHasBeenSet = true;
    m_producerPrincipal = std::forward<ProducerPrincipalT>(value);
  }
  template <typename ProducerPrincipalT = Aws::String>
  ExperimentRunDetails& WithProducerPrincipal(ProducerPrincipalT&& value) {
    SetProducerPrincipal(std::forward<ProducerPrincipalT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version of the experiment's target that the run tested, as given when the
   * run was started or created.</p>
   */
  inline const TargetConfig& GetTarget() const { return m_target; }
  inline bool TargetHasBeenSet() const { return m_targetHasBeenSet; }
  template <typename TargetT = TargetConfig>
  void SetTarget(TargetT&& value) {
    m_targetHasBeenSet = true;
    m_target = std::forward<TargetT>(value);
  }
  template <typename TargetT = TargetConfig>
  ExperimentRunDetails& WithTarget(TargetT&& value) {
    SetTarget(std::forward<TargetT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>What the run is compared against, as given.</p>
   */
  inline const ControlSource& GetControl() const { return m_control; }
  inline bool ControlHasBeenSet() const { return m_controlHasBeenSet; }
  template <typename ControlT = ControlSource>
  void SetControl(ControlT&& value) {
    m_controlHasBeenSet = true;
    m_control = std::forward<ControlT>(value);
  }
  template <typename ControlT = ControlSource>
  ExperimentRunDetails& WithControl(ControlT&& value) {
    SetControl(std::forward<ControlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the run this run is compared with, resolved when the run starts:
   * either the live control run or the earlier run.</p>
   */
  inline const Aws::String& GetControlRunId() const { return m_controlRunId; }
  inline bool ControlRunIdHasBeenSet() const { return m_controlRunIdHasBeenSet; }
  template <typename ControlRunIdT = Aws::String>
  void SetControlRunId(ControlRunIdT&& value) {
    m_controlRunIdHasBeenSet = true;
    m_controlRunId = std::forward<ControlRunIdT>(value);
  }
  template <typename ControlRunIdT = Aws::String>
  ExperimentRunDetails& WithControlRunId(ControlRunIdT&& value) {
    SetControlRunId(std::forward<ControlRunIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The role of the run: TARGET, or CONTROL for a live control run.</p>
   */
  inline RunRole GetRole() const { return m_role; }
  inline bool RoleHasBeenSet() const { return m_roleHasBeenSet; }
  inline void SetRole(RunRole value) {
    m_roleHasBeenSet = true;
    m_role = value;
  }
  inline ExperimentRunDetails& WithRole(RunRole value) {
    SetRole(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>For a CONTROL run, the ID of the run it is the control for.</p>
   */
  inline const Aws::String& GetTargetRunId() const { return m_targetRunId; }
  inline bool TargetRunIdHasBeenSet() const { return m_targetRunIdHasBeenSet; }
  template <typename TargetRunIdT = Aws::String>
  void SetTargetRunId(TargetRunIdT&& value) {
    m_targetRunIdHasBeenSet = true;
    m_targetRunId = std::forward<TargetRunIdT>(value);
  }
  template <typename TargetRunIdT = Aws::String>
  ExperimentRunDetails& WithTargetRunId(TargetRunIdT&& value) {
    SetTargetRunId(std::forward<TargetRunIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The dataset the run tested.</p>
   */
  inline const ExperimentRunDataset& GetDataset() const { return m_dataset; }
  inline bool DatasetHasBeenSet() const { return m_datasetHasBeenSet; }
  template <typename DatasetT = ExperimentRunDataset>
  void SetDataset(DatasetT&& value) {
    m_datasetHasBeenSet = true;
    m_dataset = std::forward<DatasetT>(value);
  }
  template <typename DatasetT = ExperimentRunDataset>
  ExperimentRunDetails& WithDataset(DatasetT&& value) {
    SetDataset(std::forward<DatasetT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The evaluators the run is scored with, as given to StartExperimentRun for
   * hosted runs or to the creating PutExperimentRunResults call for reported
   * runs.</p>
   */
  inline const Aws::Vector<ExperimentEvaluator>& GetEvaluators() const { return m_evaluators; }
  inline bool EvaluatorsHasBeenSet() const { return m_evaluatorsHasBeenSet; }
  template <typename EvaluatorsT = Aws::Vector<ExperimentEvaluator>>
  void SetEvaluators(EvaluatorsT&& value) {
    m_evaluatorsHasBeenSet = true;
    m_evaluators = std::forward<EvaluatorsT>(value);
  }
  template <typename EvaluatorsT = Aws::Vector<ExperimentEvaluator>>
  ExperimentRunDetails& WithEvaluators(EvaluatorsT&& value) {
    SetEvaluators(std::forward<EvaluatorsT>(value));
    return *this;
  }
  template <typename EvaluatorsT = ExperimentEvaluator>
  ExperimentRunDetails& AddEvaluators(EvaluatorsT&& value) {
    m_evaluatorsHasBeenSet = true;
    m_evaluators.emplace_back(std::forward<EvaluatorsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The rule the run is checked against, as given to StartExperimentRun for
   * hosted runs or to the creating PutExperimentRunResults call for reported runs.
   * Absent when the run has no rule, in which case the run has no verdict.</p>
   */
  inline const ExperimentRule& GetRule() const { return m_rule; }
  inline bool RuleHasBeenSet() const { return m_ruleHasBeenSet; }
  template <typename RuleT = ExperimentRule>
  void SetRule(RuleT&& value) {
    m_ruleHasBeenSet = true;
    m_rule = std::forward<RuleT>(value);
  }
  template <typename RuleT = ExperimentRule>
  ExperimentRunDetails& WithRule(RuleT&& value) {
    SetRule(std::forward<RuleT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Key-value facts about what the run tested, as given when the run was
   * created.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetMetadata() const { return m_metadata; }
  inline bool MetadataHasBeenSet() const { return m_metadataHasBeenSet; }
  template <typename MetadataT = Aws::Map<Aws::String, Aws::String>>
  void SetMetadata(MetadataT&& value) {
    m_metadataHasBeenSet = true;
    m_metadata = std::forward<MetadataT>(value);
  }
  template <typename MetadataT = Aws::Map<Aws::String, Aws::String>>
  ExperimentRunDetails& WithMetadata(MetadataT&& value) {
    SetMetadata(std::forward<MetadataT>(value));
    return *this;
  }
  template <typename MetadataKeyT = Aws::String, typename MetadataValueT = Aws::String>
  ExperimentRunDetails& AddMetadata(MetadataKeyT&& key, MetadataValueT&& value) {
    m_metadataHasBeenSet = true;
    m_metadata.emplace(std::forward<MetadataKeyT>(key), std::forward<MetadataValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The description of the run, as given to StartExperimentRun for hosted runs or
   * to the creating PutExperimentRunResults call for reported runs. Absent when none
   * was given.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  ExperimentRunDetails& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Statistics from the agent's spans for the run, read after the run ended.
   * Present once collection has started, which happens for a run that ends while its
   * experiment has collectTraceStats enabled. Absent otherwise, including while the
   * run is open.</p>
   */
  inline const RunTraceStats& GetTraceStats() const { return m_traceStats; }
  inline bool TraceStatsHasBeenSet() const { return m_traceStatsHasBeenSet; }
  template <typename TraceStatsT = RunTraceStats>
  void SetTraceStats(TraceStatsT&& value) {
    m_traceStatsHasBeenSet = true;
    m_traceStats = std::forward<TraceStatsT>(value);
  }
  template <typename TraceStatsT = RunTraceStats>
  ExperimentRunDetails& WithTraceStats(TraceStatsT&& value) {
    SetTraceStats(std::forward<TraceStatsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The progress of the hosted run's batch evaluation. Hosted runs only.</p>
   */
  inline const BatchEvaluationProgress& GetBatchEvaluation() const { return m_batchEvaluation; }
  inline bool BatchEvaluationHasBeenSet() const { return m_batchEvaluationHasBeenSet; }
  template <typename BatchEvaluationT = BatchEvaluationProgress>
  void SetBatchEvaluation(BatchEvaluationT&& value) {
    m_batchEvaluationHasBeenSet = true;
    m_batchEvaluation = std::forward<BatchEvaluationT>(value);
  }
  template <typename BatchEvaluationT = BatchEvaluationProgress>
  ExperimentRunDetails& WithBatchEvaluation(BatchEvaluationT&& value) {
    SetBatchEvaluation(std::forward<BatchEvaluationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Case counts and rates for the run. Updated live for reported runs; for hosted
   * runs, filled in when the AgentCore batch evaluation finishes.</p>
   */
  inline const ExperimentCaseSummary& GetSummary() const { return m_summary; }
  inline bool SummaryHasBeenSet() const { return m_summaryHasBeenSet; }
  template <typename SummaryT = ExperimentCaseSummary>
  void SetSummary(SummaryT&& value) {
    m_summaryHasBeenSet = true;
    m_summary = std::forward<SummaryT>(value);
  }
  template <typename SummaryT = ExperimentCaseSummary>
  ExperimentRunDetails& WithSummary(SummaryT&& value) {
    SetSummary(std::forward<SummaryT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Statistics for each of the run's evaluators.</p>
   */
  inline const Aws::Vector<EvaluatorMetric>& GetMetrics() const { return m_metrics; }
  inline bool MetricsHasBeenSet() const { return m_metricsHasBeenSet; }
  template <typename MetricsT = Aws::Vector<EvaluatorMetric>>
  void SetMetrics(MetricsT&& value) {
    m_metricsHasBeenSet = true;
    m_metrics = std::forward<MetricsT>(value);
  }
  template <typename MetricsT = Aws::Vector<EvaluatorMetric>>
  ExperimentRunDetails& WithMetrics(MetricsT&& value) {
    SetMetrics(std::forward<MetricsT>(value));
    return *this;
  }
  template <typename MetricsT = EvaluatorMetric>
  ExperimentRunDetails& AddMetrics(MetricsT&& value) {
    m_metricsHasBeenSet = true;
    m_metrics.emplace_back(std::forward<MetricsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of case records written, across every attempt and revision.</p>
   */
  inline int64_t GetCaseRecordsWritten() const { return m_caseRecordsWritten; }
  inline bool CaseRecordsWrittenHasBeenSet() const { return m_caseRecordsWrittenHasBeenSet; }
  inline void SetCaseRecordsWritten(int64_t value) {
    m_caseRecordsWrittenHasBeenSet = true;
    m_caseRecordsWritten = value;
  }
  inline ExperimentRunDetails& WithCaseRecordsWritten(int64_t value) {
    SetCaseRecordsWritten(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The verdict of the run. Present only for runs with a rule, once the run has
   * ended.</p>
   */
  inline Verdict GetVerdict() const { return m_verdict; }
  inline bool VerdictHasBeenSet() const { return m_verdictHasBeenSet; }
  inline void SetVerdict(Verdict value) {
    m_verdictHasBeenSet = true;
    m_verdict = value;
  }
  inline ExperimentRunDetails& WithVerdict(Verdict value) {
    SetVerdict(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason for the run's verdict.</p>
   */
  inline VerdictReasonCode GetVerdictReasonCode() const { return m_verdictReasonCode; }
  inline bool VerdictReasonCodeHasBeenSet() const { return m_verdictReasonCodeHasBeenSet; }
  inline void SetVerdictReasonCode(VerdictReasonCode value) {
    m_verdictReasonCodeHasBeenSet = true;
    m_verdictReasonCode = value;
  }
  inline ExperimentRunDetails& WithVerdictReasonCode(VerdictReasonCode value) {
    SetVerdictReasonCode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A readable explanation of verdictReasonCode, such as &quot;pass rate 82%
   * (required 90%)&quot;.</p>
   */
  inline const Aws::String& GetVerdictReason() const { return m_verdictReason; }
  inline bool VerdictReasonHasBeenSet() const { return m_verdictReasonHasBeenSet; }
  template <typename VerdictReasonT = Aws::String>
  void SetVerdictReason(VerdictReasonT&& value) {
    m_verdictReasonHasBeenSet = true;
    m_verdictReason = std::forward<VerdictReasonT>(value);
  }
  template <typename VerdictReasonT = Aws::String>
  ExperimentRunDetails& WithVerdictReason(VerdictReasonT&& value) {
    SetVerdictReason(std::forward<VerdictReasonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The result of checking each of the rule's gates.</p>
   */
  inline const Aws::Vector<VerdictCheck>& GetChecks() const { return m_checks; }
  inline bool ChecksHasBeenSet() const { return m_checksHasBeenSet; }
  template <typename ChecksT = Aws::Vector<VerdictCheck>>
  void SetChecks(ChecksT&& value) {
    m_checksHasBeenSet = true;
    m_checks = std::forward<ChecksT>(value);
  }
  template <typename ChecksT = Aws::Vector<VerdictCheck>>
  ExperimentRunDetails& WithChecks(ChecksT&& value) {
    SetChecks(std::forward<ChecksT>(value));
    return *this;
  }
  template <typename ChecksT = VerdictCheck>
  ExperimentRunDetails& AddChecks(ChecksT&& value) {
    m_checksHasBeenSet = true;
    m_checks.emplace_back(std::forward<ChecksT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when the run was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  ExperimentRunDetails& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when the run started. For reported runs, the declared run.startedAt,
   * or createdAt if none was declared. For hosted runs, the time when the batch
   * evaluation was created.</p>
   */
  inline const Aws::Utils::DateTime& GetStartedAt() const { return m_startedAt; }
  inline bool StartedAtHasBeenSet() const { return m_startedAtHasBeenSet; }
  template <typename StartedAtT = Aws::Utils::DateTime>
  void SetStartedAt(StartedAtT&& value) {
    m_startedAtHasBeenSet = true;
    m_startedAt = std::forward<StartedAtT>(value);
  }
  template <typename StartedAtT = Aws::Utils::DateTime>
  ExperimentRunDetails& WithStartedAt(StartedAtT&& value) {
    SetStartedAt(std::forward<StartedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when the run ended.</p>
   */
  inline const Aws::Utils::DateTime& GetCompletedAt() const { return m_completedAt; }
  inline bool CompletedAtHasBeenSet() const { return m_completedAtHasBeenSet; }
  template <typename CompletedAtT = Aws::Utils::DateTime>
  void SetCompletedAt(CompletedAtT&& value) {
    m_completedAtHasBeenSet = true;
    m_completedAt = std::forward<CompletedAtT>(value);
  }
  template <typename CompletedAtT = Aws::Utils::DateTime>
  ExperimentRunDetails& WithCompletedAt(CompletedAtT&& value) {
    SetCompletedAt(std::forward<CompletedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when the run was last updated.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  ExperimentRunDetails& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_experimentId;

  Aws::String m_runId;

  ExperimentRunSource m_source{ExperimentRunSource::NOT_SET};

  ExperimentRunStatus m_status{ExperimentRunStatus::NOT_SET};

  ExperimentRunStatusReason m_statusReason{ExperimentRunStatusReason::NOT_SET};

  Aws::String m_statusDetail;

  ExperimentProducer m_producer;

  Aws::String m_producerPrincipal;

  TargetConfig m_target;

  ControlSource m_control;

  Aws::String m_controlRunId;

  RunRole m_role{RunRole::NOT_SET};

  Aws::String m_targetRunId;

  ExperimentRunDataset m_dataset;

  Aws::Vector<ExperimentEvaluator> m_evaluators;

  ExperimentRule m_rule;

  Aws::Map<Aws::String, Aws::String> m_metadata;

  Aws::String m_description;

  RunTraceStats m_traceStats;

  BatchEvaluationProgress m_batchEvaluation;

  ExperimentCaseSummary m_summary;

  Aws::Vector<EvaluatorMetric> m_metrics;

  int64_t m_caseRecordsWritten{0};

  Verdict m_verdict{Verdict::NOT_SET};

  VerdictReasonCode m_verdictReasonCode{VerdictReasonCode::NOT_SET};

  Aws::String m_verdictReason;

  Aws::Vector<VerdictCheck> m_checks;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_startedAt{};

  Aws::Utils::DateTime m_completedAt{};

  Aws::Utils::DateTime m_updatedAt{};
  bool m_experimentIdHasBeenSet = false;
  bool m_runIdHasBeenSet = false;
  bool m_sourceHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_statusReasonHasBeenSet = false;
  bool m_statusDetailHasBeenSet = false;
  bool m_producerHasBeenSet = false;
  bool m_producerPrincipalHasBeenSet = false;
  bool m_targetHasBeenSet = false;
  bool m_controlHasBeenSet = false;
  bool m_controlRunIdHasBeenSet = false;
  bool m_roleHasBeenSet = false;
  bool m_targetRunIdHasBeenSet = false;
  bool m_datasetHasBeenSet = false;
  bool m_evaluatorsHasBeenSet = false;
  bool m_ruleHasBeenSet = false;
  bool m_metadataHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_traceStatsHasBeenSet = false;
  bool m_batchEvaluationHasBeenSet = false;
  bool m_summaryHasBeenSet = false;
  bool m_metricsHasBeenSet = false;
  bool m_caseRecordsWrittenHasBeenSet = false;
  bool m_verdictHasBeenSet = false;
  bool m_verdictReasonCodeHasBeenSet = false;
  bool m_verdictReasonHasBeenSet = false;
  bool m_checksHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_startedAtHasBeenSet = false;
  bool m_completedAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
