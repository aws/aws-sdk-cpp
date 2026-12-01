/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/ControlSource.h>
#include <aws/cloudwatchomni/model/ExperimentEvaluator.h>
#include <aws/cloudwatchomni/model/ExperimentProducer.h>
#include <aws/cloudwatchomni/model/ExperimentRule.h>
#include <aws/cloudwatchomni/model/ExperimentRunDataset.h>
#include <aws/cloudwatchomni/model/TargetConfig.h>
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
 * <p>The definition of a reported run. Required on the PutExperimentRunResults
 * call that creates the run; optional on later calls, where it must match
 * (RUN_DEFINITION_MISMATCH).</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/ReportedRunInfo">AWS
 * API Reference</a></p>
 */
class ReportedRunInfo {
 public:
  AWS_CLOUDWATCHOMNI_API ReportedRunInfo() = default;
  AWS_CLOUDWATCHOMNI_API ReportedRunInfo(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API ReportedRunInfo& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The tool or system that runs the cases and reports their results.</p>
   */
  inline const ExperimentProducer& GetProducer() const { return m_producer; }
  inline bool ProducerHasBeenSet() const { return m_producerHasBeenSet; }
  template <typename ProducerT = ExperimentProducer>
  void SetProducer(ProducerT&& value) {
    m_producerHasBeenSet = true;
    m_producer = std::forward<ProducerT>(value);
  }
  template <typename ProducerT = ExperimentProducer>
  ReportedRunInfo& WithProducer(ProducerT&& value) {
    SetProducer(std::forward<ProducerT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The rule to check the run against. Optional; with a rule, the run gets a
   * verdict when it completes.</p>
   */
  inline const ExperimentRule& GetRule() const { return m_rule; }
  inline bool RuleHasBeenSet() const { return m_ruleHasBeenSet; }
  template <typename RuleT = ExperimentRule>
  void SetRule(RuleT&& value) {
    m_ruleHasBeenSet = true;
    m_rule = std::forward<RuleT>(value);
  }
  template <typename RuleT = ExperimentRule>
  ReportedRunInfo& WithRule(RuleT&& value) {
    SetRule(std::forward<RuleT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An earlier run to compare this run with. Only runId or latestPassed is
   * supported (CONTROL_TARGET_UNSUPPORTED for target). Required by rules that use
   * vsControl bounds or paired metrics.</p>
   */
  inline const ControlSource& GetControl() const { return m_control; }
  inline bool ControlHasBeenSet() const { return m_controlHasBeenSet; }
  template <typename ControlT = ControlSource>
  void SetControl(ControlT&& value) {
    m_controlHasBeenSet = true;
    m_control = std::forward<ControlT>(value);
  }
  template <typename ControlT = ControlSource>
  ReportedRunInfo& WithControl(ControlT&& value) {
    SetControl(std::forward<ControlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The evaluators the run is scored with, from 1 to 20. Required on the creating
   * call. The rule and every reported case can name only these evaluators. Later
   * calls must repeat it exactly or omit the run block
   * (RUN_DEFINITION_MISMATCH).</p>
   */
  inline const Aws::Vector<ExperimentEvaluator>& GetEvaluators() const { return m_evaluators; }
  inline bool EvaluatorsHasBeenSet() const { return m_evaluatorsHasBeenSet; }
  template <typename EvaluatorsT = Aws::Vector<ExperimentEvaluator>>
  void SetEvaluators(EvaluatorsT&& value) {
    m_evaluatorsHasBeenSet = true;
    m_evaluators = std::forward<EvaluatorsT>(value);
  }
  template <typename EvaluatorsT = Aws::Vector<ExperimentEvaluator>>
  ReportedRunInfo& WithEvaluators(EvaluatorsT&& value) {
    SetEvaluators(std::forward<EvaluatorsT>(value));
    return *this;
  }
  template <typename EvaluatorsT = ExperimentEvaluator>
  ReportedRunInfo& AddEvaluators(EvaluatorsT&& value) {
    m_evaluatorsHasBeenSet = true;
    m_evaluators.emplace_back(std::forward<EvaluatorsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version of the experiment's target that the run tested. Must be the same
   * kind as the experiment's target.</p>
   */
  inline const TargetConfig& GetTarget() const { return m_target; }
  inline bool TargetHasBeenSet() const { return m_targetHasBeenSet; }
  template <typename TargetT = TargetConfig>
  void SetTarget(TargetT&& value) {
    m_targetHasBeenSet = true;
    m_target = std::forward<TargetT>(value);
  }
  template <typename TargetT = TargetConfig>
  ReportedRunInfo& WithTarget(TargetT&& value) {
    SetTarget(std::forward<TargetT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The dataset the run tested. Required on the creating call, with its identity
   * and caseCount. Later calls must repeat it exactly or omit the run block
   * (RUN_DEFINITION_MISMATCH).</p>
   */
  inline const ExperimentRunDataset& GetDataset() const { return m_dataset; }
  inline bool DatasetHasBeenSet() const { return m_datasetHasBeenSet; }
  template <typename DatasetT = ExperimentRunDataset>
  void SetDataset(DatasetT&& value) {
    m_datasetHasBeenSet = true;
    m_dataset = std::forward<DatasetT>(value);
  }
  template <typename DatasetT = ExperimentRunDataset>
  ReportedRunInfo& WithDataset(DatasetT&& value) {
    SetDataset(std::forward<DatasetT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Key-value facts about what the run tested, beyond the target and dataset
   * versions.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetMetadata() const { return m_metadata; }
  inline bool MetadataHasBeenSet() const { return m_metadataHasBeenSet; }
  template <typename MetadataT = Aws::Map<Aws::String, Aws::String>>
  void SetMetadata(MetadataT&& value) {
    m_metadataHasBeenSet = true;
    m_metadata = std::forward<MetadataT>(value);
  }
  template <typename MetadataT = Aws::Map<Aws::String, Aws::String>>
  ReportedRunInfo& WithMetadata(MetadataT&& value) {
    SetMetadata(std::forward<MetadataT>(value));
    return *this;
  }
  template <typename MetadataKeyT = Aws::String, typename MetadataValueT = Aws::String>
  ReportedRunInfo& AddMetadata(MetadataKeyT&& key, MetadataValueT&& value) {
    m_metadataHasBeenSet = true;
    m_metadata.emplace(std::forward<MetadataKeyT>(key), std::forward<MetadataValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A description of what the run is for, up to 1024 characters with no control
   * characters. Later calls must repeat it exactly or omit the run block
   * (RUN_DEFINITION_MISMATCH).</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  ReportedRunInfo& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when the producer started the run, if it began before the first
   * PutExperimentRunResults call.</p>
   */
  inline const Aws::Utils::DateTime& GetStartedAt() const { return m_startedAt; }
  inline bool StartedAtHasBeenSet() const { return m_startedAtHasBeenSet; }
  template <typename StartedAtT = Aws::Utils::DateTime>
  void SetStartedAt(StartedAtT&& value) {
    m_startedAtHasBeenSet = true;
    m_startedAt = std::forward<StartedAtT>(value);
  }
  template <typename StartedAtT = Aws::Utils::DateTime>
  ReportedRunInfo& WithStartedAt(StartedAtT&& value) {
    SetStartedAt(std::forward<StartedAtT>(value));
    return *this;
  }
  ///@}
 private:
  ExperimentProducer m_producer;

  ExperimentRule m_rule;

  ControlSource m_control;

  Aws::Vector<ExperimentEvaluator> m_evaluators;

  TargetConfig m_target;

  ExperimentRunDataset m_dataset;

  Aws::Map<Aws::String, Aws::String> m_metadata;

  Aws::String m_description;

  Aws::Utils::DateTime m_startedAt{};
  bool m_producerHasBeenSet = false;
  bool m_ruleHasBeenSet = false;
  bool m_controlHasBeenSet = false;
  bool m_evaluatorsHasBeenSet = false;
  bool m_targetHasBeenSet = false;
  bool m_datasetHasBeenSet = false;
  bool m_metadataHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_startedAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
