/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/DatasetSourceType.h>
#include <aws/cloudwatchomni/model/ExperimentRunSource.h>
#include <aws/cloudwatchomni/model/ExperimentRunStatus.h>
#include <aws/cloudwatchomni/model/ExperimentRunStatusReason.h>
#include <aws/cloudwatchomni/model/ProducerKind.h>
#include <aws/cloudwatchomni/model/RunRole.h>
#include <aws/cloudwatchomni/model/RunTraceStats.h>
#include <aws/cloudwatchomni/model/Verdict.h>
#include <aws/cloudwatchomni/model/VerdictReasonCode.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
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
 * <p>Summary of a run, as returned by ListExperimentRuns. Call GetExperimentRun
 * for the full run.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/ExperimentRunSummary">AWS
 * API Reference</a></p>
 */
class ExperimentRunSummary {
 public:
  AWS_CLOUDWATCHOMNI_API ExperimentRunSummary() = default;
  AWS_CLOUDWATCHOMNI_API ExperimentRunSummary(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API ExperimentRunSummary& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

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
  ExperimentRunSummary& WithRunId(RunIdT&& value) {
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
  inline ExperimentRunSummary& WithSource(ExperimentRunSource value) {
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
  inline ExperimentRunSummary& WithStatus(ExperimentRunStatus value) {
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
  inline ExperimentRunSummary& WithStatusReason(ExperimentRunStatusReason value) {
    SetStatusReason(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The kind of producer that reports the run. Reported runs only.</p>
   */
  inline ProducerKind GetProducerKind() const { return m_producerKind; }
  inline bool ProducerKindHasBeenSet() const { return m_producerKindHasBeenSet; }
  inline void SetProducerKind(ProducerKind value) {
    m_producerKindHasBeenSet = true;
    m_producerKind = value;
  }
  inline ExperimentRunSummary& WithProducerKind(ProducerKind value) {
    SetProducerKind(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version of the run's target.</p>
   */
  inline const Aws::String& GetTargetVersion() const { return m_targetVersion; }
  inline bool TargetVersionHasBeenSet() const { return m_targetVersionHasBeenSet; }
  template <typename TargetVersionT = Aws::String>
  void SetTargetVersion(TargetVersionT&& value) {
    m_targetVersionHasBeenSet = true;
    m_targetVersion = std::forward<TargetVersionT>(value);
  }
  template <typename TargetVersionT = Aws::String>
  ExperimentRunSummary& WithTargetVersion(TargetVersionT&& value) {
    SetTargetVersion(std::forward<TargetVersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The source of the run's dataset. FILE and OTHER datasets might have only a
   * name, without an ID.</p>
   */
  inline DatasetSourceType GetDatasetSource() const { return m_datasetSource; }
  inline bool DatasetSourceHasBeenSet() const { return m_datasetSourceHasBeenSet; }
  inline void SetDatasetSource(DatasetSourceType value) {
    m_datasetSourceHasBeenSet = true;
    m_datasetSource = value;
  }
  inline ExperimentRunSummary& WithDatasetSource(DatasetSourceType value) {
    SetDatasetSource(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the run's dataset.</p>
   */
  inline const Aws::String& GetDatasetId() const { return m_datasetId; }
  inline bool DatasetIdHasBeenSet() const { return m_datasetIdHasBeenSet; }
  template <typename DatasetIdT = Aws::String>
  void SetDatasetId(DatasetIdT&& value) {
    m_datasetIdHasBeenSet = true;
    m_datasetId = std::forward<DatasetIdT>(value);
  }
  template <typename DatasetIdT = Aws::String>
  ExperimentRunSummary& WithDatasetId(DatasetIdT&& value) {
    SetDatasetId(std::forward<DatasetIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the run's dataset.</p>
   */
  inline const Aws::String& GetDatasetName() const { return m_datasetName; }
  inline bool DatasetNameHasBeenSet() const { return m_datasetNameHasBeenSet; }
  template <typename DatasetNameT = Aws::String>
  void SetDatasetName(DatasetNameT&& value) {
    m_datasetNameHasBeenSet = true;
    m_datasetName = std::forward<DatasetNameT>(value);
  }
  template <typename DatasetNameT = Aws::String>
  ExperimentRunSummary& WithDatasetName(DatasetNameT&& value) {
    SetDatasetName(std::forward<DatasetNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version of the run's dataset.</p>
   */
  inline const Aws::String& GetDatasetVersion() const { return m_datasetVersion; }
  inline bool DatasetVersionHasBeenSet() const { return m_datasetVersionHasBeenSet; }
  template <typename DatasetVersionT = Aws::String>
  void SetDatasetVersion(DatasetVersionT&& value) {
    m_datasetVersionHasBeenSet = true;
    m_datasetVersion = std::forward<DatasetVersionT>(value);
  }
  template <typename DatasetVersionT = Aws::String>
  ExperimentRunSummary& WithDatasetVersion(DatasetVersionT&& value) {
    SetDatasetVersion(std::forward<DatasetVersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the run's rule.</p>
   */
  inline const Aws::String& GetRuleName() const { return m_ruleName; }
  inline bool RuleNameHasBeenSet() const { return m_ruleNameHasBeenSet; }
  template <typename RuleNameT = Aws::String>
  void SetRuleName(RuleNameT&& value) {
    m_ruleNameHasBeenSet = true;
    m_ruleName = std::forward<RuleNameT>(value);
  }
  template <typename RuleNameT = Aws::String>
  ExperimentRunSummary& WithRuleName(RuleNameT&& value) {
    SetRuleName(std::forward<RuleNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The contentHash of the run's rule. Runs with equal hashes have the same case
   * criteria and gates.</p>
   */
  inline const Aws::String& GetRuleContentHash() const { return m_ruleContentHash; }
  inline bool RuleContentHashHasBeenSet() const { return m_ruleContentHashHasBeenSet; }
  template <typename RuleContentHashT = Aws::String>
  void SetRuleContentHash(RuleContentHashT&& value) {
    m_ruleContentHashHasBeenSet = true;
    m_ruleContentHash = std::forward<RuleContentHashT>(value);
  }
  template <typename RuleContentHashT = Aws::String>
  ExperimentRunSummary& WithRuleContentHash(RuleContentHashT&& value) {
    SetRuleContentHash(std::forward<RuleContentHashT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Key-value facts about what the run tested.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetMetadata() const { return m_metadata; }
  inline bool MetadataHasBeenSet() const { return m_metadataHasBeenSet; }
  template <typename MetadataT = Aws::Map<Aws::String, Aws::String>>
  void SetMetadata(MetadataT&& value) {
    m_metadataHasBeenSet = true;
    m_metadata = std::forward<MetadataT>(value);
  }
  template <typename MetadataT = Aws::Map<Aws::String, Aws::String>>
  ExperimentRunSummary& WithMetadata(MetadataT&& value) {
    SetMetadata(std::forward<MetadataT>(value));
    return *this;
  }
  template <typename MetadataKeyT = Aws::String, typename MetadataValueT = Aws::String>
  ExperimentRunSummary& AddMetadata(MetadataKeyT&& key, MetadataValueT&& value) {
    m_metadataHasBeenSet = true;
    m_metadata.emplace(std::forward<MetadataKeyT>(key), std::forward<MetadataValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The description of the run.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  ExperimentRunSummary& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The trace stats of the run. Absent on an experiment's latestRun.</p>
   */
  inline const RunTraceStats& GetTraceStats() const { return m_traceStats; }
  inline bool TraceStatsHasBeenSet() const { return m_traceStatsHasBeenSet; }
  template <typename TraceStatsT = RunTraceStats>
  void SetTraceStats(TraceStatsT&& value) {
    m_traceStatsHasBeenSet = true;
    m_traceStats = std::forward<TraceStatsT>(value);
  }
  template <typename TraceStatsT = RunTraceStats>
  ExperimentRunSummary& WithTraceStats(TraceStatsT&& value) {
    SetTraceStats(std::forward<TraceStatsT>(value));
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
  inline ExperimentRunSummary& WithVerdict(Verdict value) {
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
  inline ExperimentRunSummary& WithVerdictReasonCode(VerdictReasonCode value) {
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
  ExperimentRunSummary& WithVerdictReason(VerdictReasonT&& value) {
    SetVerdictReason(std::forward<VerdictReasonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The share of the run's cases that passed, from 0 to 1. Runs with a rule
   * only.</p>
   */
  inline double GetPassRate() const { return m_passRate; }
  inline bool PassRateHasBeenSet() const { return m_passRateHasBeenSet; }
  inline void SetPassRate(double value) {
    m_passRateHasBeenSet = true;
    m_passRate = value;
  }
  inline ExperimentRunSummary& WithPassRate(double value) {
    SetPassRate(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The control's pass rate under this run's caseCriteria, set when the run
   * ends.</p>
   */
  inline double GetControlPassRate() const { return m_controlPassRate; }
  inline bool ControlPassRateHasBeenSet() const { return m_controlPassRateHasBeenSet; }
  inline void SetControlPassRate(double value) {
    m_controlPassRateHasBeenSet = true;
    m_controlPassRate = value;
  }
  inline ExperimentRunSummary& WithControlPassRate(double value) {
    SetControlPassRate(value);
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
  inline ExperimentRunSummary& WithRole(RunRole value) {
    SetRole(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the run this run is compared with.</p>
   */
  inline const Aws::String& GetControlRunId() const { return m_controlRunId; }
  inline bool ControlRunIdHasBeenSet() const { return m_controlRunIdHasBeenSet; }
  template <typename ControlRunIdT = Aws::String>
  void SetControlRunId(ControlRunIdT&& value) {
    m_controlRunIdHasBeenSet = true;
    m_controlRunId = std::forward<ControlRunIdT>(value);
  }
  template <typename ControlRunIdT = Aws::String>
  ExperimentRunSummary& WithControlRunId(ControlRunIdT&& value) {
    SetControlRunId(std::forward<ControlRunIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The total number of cases in the run.</p>
   */
  inline int64_t GetCasesTotal() const { return m_casesTotal; }
  inline bool CasesTotalHasBeenSet() const { return m_casesTotalHasBeenSet; }
  inline void SetCasesTotal(int64_t value) {
    m_casesTotalHasBeenSet = true;
    m_casesTotal = value;
  }
  inline ExperimentRunSummary& WithCasesTotal(int64_t value) {
    SetCasesTotal(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of cases that passed.</p>
   */
  inline int64_t GetPassed() const { return m_passed; }
  inline bool PassedHasBeenSet() const { return m_passedHasBeenSet; }
  inline void SetPassed(int64_t value) {
    m_passedHasBeenSet = true;
    m_passed = value;
  }
  inline ExperimentRunSummary& WithPassed(int64_t value) {
    SetPassed(value);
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
  ExperimentRunSummary& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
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
  ExperimentRunSummary& WithCompletedAt(CompletedAtT&& value) {
    SetCompletedAt(std::forward<CompletedAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_runId;

  ExperimentRunSource m_source{ExperimentRunSource::NOT_SET};

  ExperimentRunStatus m_status{ExperimentRunStatus::NOT_SET};

  ExperimentRunStatusReason m_statusReason{ExperimentRunStatusReason::NOT_SET};

  ProducerKind m_producerKind{ProducerKind::NOT_SET};

  Aws::String m_targetVersion;

  DatasetSourceType m_datasetSource{DatasetSourceType::NOT_SET};

  Aws::String m_datasetId;

  Aws::String m_datasetName;

  Aws::String m_datasetVersion;

  Aws::String m_ruleName;

  Aws::String m_ruleContentHash;

  Aws::Map<Aws::String, Aws::String> m_metadata;

  Aws::String m_description;

  RunTraceStats m_traceStats;

  Verdict m_verdict{Verdict::NOT_SET};

  VerdictReasonCode m_verdictReasonCode{VerdictReasonCode::NOT_SET};

  Aws::String m_verdictReason;

  double m_passRate{0.0};

  double m_controlPassRate{0.0};

  RunRole m_role{RunRole::NOT_SET};

  Aws::String m_controlRunId;

  int64_t m_casesTotal{0};

  int64_t m_passed{0};

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_completedAt{};
  bool m_runIdHasBeenSet = false;
  bool m_sourceHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_statusReasonHasBeenSet = false;
  bool m_producerKindHasBeenSet = false;
  bool m_targetVersionHasBeenSet = false;
  bool m_datasetSourceHasBeenSet = false;
  bool m_datasetIdHasBeenSet = false;
  bool m_datasetNameHasBeenSet = false;
  bool m_datasetVersionHasBeenSet = false;
  bool m_ruleNameHasBeenSet = false;
  bool m_ruleContentHashHasBeenSet = false;
  bool m_metadataHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_traceStatsHasBeenSet = false;
  bool m_verdictHasBeenSet = false;
  bool m_verdictReasonCodeHasBeenSet = false;
  bool m_verdictReasonHasBeenSet = false;
  bool m_passRateHasBeenSet = false;
  bool m_controlPassRateHasBeenSet = false;
  bool m_roleHasBeenSet = false;
  bool m_controlRunIdHasBeenSet = false;
  bool m_casesTotalHasBeenSet = false;
  bool m_passedHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_completedAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
