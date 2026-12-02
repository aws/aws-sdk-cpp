/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace SageMaker {
namespace Model {

/**
 * <p>The metrics for one evaluation criterion from a candidate's most recent
 * evaluation run, as returned by <code>ListCandidates</code>.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/LeaderboardCandidateEvaluationResult">AWS
 * API Reference</a></p>
 */
class LeaderboardCandidateEvaluationResult {
 public:
  AWS_SAGEMAKER_API LeaderboardCandidateEvaluationResult() = default;
  AWS_SAGEMAKER_API LeaderboardCandidateEvaluationResult(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API LeaderboardCandidateEvaluationResult& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The name of the evaluation criterion.</p>
   */
  inline const Aws::String& GetCriterionName() const { return m_criterionName; }
  inline bool CriterionNameHasBeenSet() const { return m_criterionNameHasBeenSet; }
  template <typename CriterionNameT = Aws::String>
  void SetCriterionName(CriterionNameT&& value) {
    m_criterionNameHasBeenSet = true;
    m_criterionName = std::forward<CriterionNameT>(value);
  }
  template <typename CriterionNameT = Aws::String>
  LeaderboardCandidateEvaluationResult& WithCriterionName(CriterionNameT&& value) {
    SetCriterionName(std::forward<CriterionNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The metric values for the criterion, as a map of metric name to value.</p>
   */
  inline const Aws::Map<Aws::String, double>& GetMetrics() const { return m_metrics; }
  inline bool MetricsHasBeenSet() const { return m_metricsHasBeenSet; }
  template <typename MetricsT = Aws::Map<Aws::String, double>>
  void SetMetrics(MetricsT&& value) {
    m_metricsHasBeenSet = true;
    m_metrics = std::forward<MetricsT>(value);
  }
  template <typename MetricsT = Aws::Map<Aws::String, double>>
  LeaderboardCandidateEvaluationResult& WithMetrics(MetricsT&& value) {
    SetMetrics(std::forward<MetricsT>(value));
    return *this;
  }
  inline LeaderboardCandidateEvaluationResult& AddMetrics(Aws::String key, double value) {
    m_metricsHasBeenSet = true;
    m_metrics.emplace(key, value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the source run that produced the result, such as an MLflow
   * run ID.</p>
   */
  inline const Aws::String& GetSourceId() const { return m_sourceId; }
  inline bool SourceIdHasBeenSet() const { return m_sourceIdHasBeenSet; }
  template <typename SourceIdT = Aws::String>
  void SetSourceId(SourceIdT&& value) {
    m_sourceIdHasBeenSet = true;
    m_sourceId = std::forward<SourceIdT>(value);
  }
  template <typename SourceIdT = Aws::String>
  LeaderboardCandidateEvaluationResult& WithSourceId(SourceIdT&& value) {
    SetSourceId(std::forward<SourceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When the evaluation result was produced.</p>
   */
  inline const Aws::Utils::DateTime& GetRecordedAt() const { return m_recordedAt; }
  inline bool RecordedAtHasBeenSet() const { return m_recordedAtHasBeenSet; }
  template <typename RecordedAtT = Aws::Utils::DateTime>
  void SetRecordedAt(RecordedAtT&& value) {
    m_recordedAtHasBeenSet = true;
    m_recordedAt = std::forward<RecordedAtT>(value);
  }
  template <typename RecordedAtT = Aws::Utils::DateTime>
  LeaderboardCandidateEvaluationResult& WithRecordedAt(RecordedAtT&& value) {
    SetRecordedAt(std::forward<RecordedAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_criterionName;

  Aws::Map<Aws::String, double> m_metrics;

  Aws::String m_sourceId;

  Aws::Utils::DateTime m_recordedAt{};
  bool m_criterionNameHasBeenSet = false;
  bool m_metricsHasBeenSet = false;
  bool m_sourceIdHasBeenSet = false;
  bool m_recordedAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
