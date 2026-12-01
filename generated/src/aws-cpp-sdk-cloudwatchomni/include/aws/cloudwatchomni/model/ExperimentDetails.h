/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/ExperimentConfig.h>
#include <aws/cloudwatchomni/model/ExperimentRunSummary.h>
#include <aws/cloudwatchomni/model/ExperimentTarget.h>
#include <aws/cloudwatchomni/model/ExperimentType.h>
#include <aws/core/utils/DateTime.h>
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
 * <p>Detailed information about an experiment.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/ExperimentDetails">AWS
 * API Reference</a></p>
 */
class ExperimentDetails {
 public:
  AWS_CLOUDWATCHOMNI_API ExperimentDetails() = default;
  AWS_CLOUDWATCHOMNI_API ExperimentDetails(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API ExperimentDetails& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The ID of the experiment.</p>
   */
  inline const Aws::String& GetExperimentId() const { return m_experimentId; }
  inline bool ExperimentIdHasBeenSet() const { return m_experimentIdHasBeenSet; }
  template <typename ExperimentIdT = Aws::String>
  void SetExperimentId(ExperimentIdT&& value) {
    m_experimentIdHasBeenSet = true;
    m_experimentId = std::forward<ExperimentIdT>(value);
  }
  template <typename ExperimentIdT = Aws::String>
  ExperimentDetails& WithExperimentId(ExperimentIdT&& value) {
    SetExperimentId(std::forward<ExperimentIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the experiment.</p>
   */
  inline const Aws::String& GetExperimentArn() const { return m_experimentArn; }
  inline bool ExperimentArnHasBeenSet() const { return m_experimentArnHasBeenSet; }
  template <typename ExperimentArnT = Aws::String>
  void SetExperimentArn(ExperimentArnT&& value) {
    m_experimentArnHasBeenSet = true;
    m_experimentArn = std::forward<ExperimentArnT>(value);
  }
  template <typename ExperimentArnT = Aws::String>
  ExperimentDetails& WithExperimentArn(ExperimentArnT&& value) {
    SetExperimentArn(std::forward<ExperimentArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the experiment.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  ExperimentDetails& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The description of the experiment.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  ExperimentDetails& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>What the experiment tests.</p>
   */
  inline const ExperimentTarget& GetTarget() const { return m_target; }
  inline bool TargetHasBeenSet() const { return m_targetHasBeenSet; }
  template <typename TargetT = ExperimentTarget>
  void SetTarget(TargetT&& value) {
    m_targetHasBeenSet = true;
    m_target = std::forward<TargetT>(value);
  }
  template <typename TargetT = ExperimentTarget>
  ExperimentDetails& WithTarget(TargetT&& value) {
    SetTarget(std::forward<TargetT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of the experiment.</p>
   */
  inline ExperimentType GetExperimentType() const { return m_experimentType; }
  inline bool ExperimentTypeHasBeenSet() const { return m_experimentTypeHasBeenSet; }
  inline void SetExperimentType(ExperimentType value) {
    m_experimentTypeHasBeenSet = true;
    m_experimentType = value;
  }
  inline ExperimentDetails& WithExperimentType(ExperimentType value) {
    SetExperimentType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The configuration for the experiment's type.</p>
   */
  inline const ExperimentConfig& GetExperimentConfig() const { return m_experimentConfig; }
  inline bool ExperimentConfigHasBeenSet() const { return m_experimentConfigHasBeenSet; }
  template <typename ExperimentConfigT = ExperimentConfig>
  void SetExperimentConfig(ExperimentConfigT&& value) {
    m_experimentConfigHasBeenSet = true;
    m_experimentConfig = std::forward<ExperimentConfigT>(value);
  }
  template <typename ExperimentConfigT = ExperimentConfig>
  ExperimentDetails& WithExperimentConfig(ExperimentConfigT&& value) {
    SetExperimentConfig(std::forward<ExperimentConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of runs of the experiment, including live control runs.</p>
   */
  inline int64_t GetRunCount() const { return m_runCount; }
  inline bool RunCountHasBeenSet() const { return m_runCountHasBeenSet; }
  inline void SetRunCount(int64_t value) {
    m_runCountHasBeenSet = true;
    m_runCount = value;
  }
  inline ExperimentDetails& WithRunCount(int64_t value) {
    SetRunCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of runs of the experiment, excluding live control runs, which
   * share the number of their target run.</p>
   */
  inline int64_t GetTargetRunCount() const { return m_targetRunCount; }
  inline bool TargetRunCountHasBeenSet() const { return m_targetRunCountHasBeenSet; }
  inline void SetTargetRunCount(int64_t value) {
    m_targetRunCountHasBeenSet = true;
    m_targetRunCount = value;
  }
  inline ExperimentDetails& WithTargetRunCount(int64_t value) {
    SetTargetRunCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The most recently started run, including its verdict when it has a rule.</p>
   */
  inline const ExperimentRunSummary& GetLatestRun() const { return m_latestRun; }
  inline bool LatestRunHasBeenSet() const { return m_latestRunHasBeenSet; }
  template <typename LatestRunT = ExperimentRunSummary>
  void SetLatestRun(LatestRunT&& value) {
    m_latestRunHasBeenSet = true;
    m_latestRun = std::forward<LatestRunT>(value);
  }
  template <typename LatestRunT = ExperimentRunSummary>
  ExperimentDetails& WithLatestRun(LatestRunT&& value) {
    SetLatestRun(std::forward<LatestRunT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the run chosen as the experiment's baseline with UpdateExperiment.
   * Always a COMPLETED target run, never a live control run. Absent when no baseline
   * is set; deleting that run clears it.</p>
   */
  inline const Aws::String& GetBaselineRunId() const { return m_baselineRunId; }
  inline bool BaselineRunIdHasBeenSet() const { return m_baselineRunIdHasBeenSet; }
  template <typename BaselineRunIdT = Aws::String>
  void SetBaselineRunId(BaselineRunIdT&& value) {
    m_baselineRunIdHasBeenSet = true;
    m_baselineRunId = std::forward<BaselineRunIdT>(value);
  }
  template <typename BaselineRunIdT = Aws::String>
  ExperimentDetails& WithBaselineRunId(BaselineRunIdT&& value) {
    SetBaselineRunId(std::forward<BaselineRunIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when the experiment was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  ExperimentDetails& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when the experiment was last updated.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  ExperimentDetails& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_experimentId;

  Aws::String m_experimentArn;

  Aws::String m_name;

  Aws::String m_description;

  ExperimentTarget m_target;

  ExperimentType m_experimentType{ExperimentType::NOT_SET};

  ExperimentConfig m_experimentConfig;

  int64_t m_runCount{0};

  int64_t m_targetRunCount{0};

  ExperimentRunSummary m_latestRun;

  Aws::String m_baselineRunId;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};
  bool m_experimentIdHasBeenSet = false;
  bool m_experimentArnHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_targetHasBeenSet = false;
  bool m_experimentTypeHasBeenSet = false;
  bool m_experimentConfigHasBeenSet = false;
  bool m_runCountHasBeenSet = false;
  bool m_targetRunCountHasBeenSet = false;
  bool m_latestRunHasBeenSet = false;
  bool m_baselineRunIdHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
