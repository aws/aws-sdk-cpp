/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/LeaderboardCandidateProducer.h>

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
 * <p>The result of evaluating a candidate against one evaluation
 * criterion.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/LeaderboardEvaluationResult">AWS
 * API Reference</a></p>
 */
class LeaderboardEvaluationResult {
 public:
  AWS_SAGEMAKER_API LeaderboardEvaluationResult() = default;
  AWS_SAGEMAKER_API LeaderboardEvaluationResult(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API LeaderboardEvaluationResult& operator=(Aws::Utils::Json::JsonView jsonValue);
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
  LeaderboardEvaluationResult& WithCriterionName(CriterionNameT&& value) {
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
  LeaderboardEvaluationResult& WithMetrics(MetricsT&& value) {
    SetMetrics(std::forward<MetricsT>(value));
    return *this;
  }
  inline LeaderboardEvaluationResult& AddMetrics(Aws::String key, double value) {
    m_metricsHasBeenSet = true;
    m_metrics.emplace(key, value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The source that produced the evaluation result.</p>
   */
  inline LeaderboardCandidateProducer GetProducer() const { return m_producer; }
  inline bool ProducerHasBeenSet() const { return m_producerHasBeenSet; }
  inline void SetProducer(LeaderboardCandidateProducer value) {
    m_producerHasBeenSet = true;
    m_producer = value;
  }
  inline LeaderboardEvaluationResult& WithProducer(LeaderboardCandidateProducer value) {
    SetProducer(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID that the producer's system, such as MLflow, assigns to the evaluation
   * run that produced the result. The ID must begin with a letter or number and can
   * contain only letters, numbers, hyphens (-), and underscores (_).</p>
   */
  inline const Aws::String& GetSourceId() const { return m_sourceId; }
  inline bool SourceIdHasBeenSet() const { return m_sourceIdHasBeenSet; }
  template <typename SourceIdT = Aws::String>
  void SetSourceId(SourceIdT&& value) {
    m_sourceIdHasBeenSet = true;
    m_sourceId = std::forward<SourceIdT>(value);
  }
  template <typename SourceIdT = Aws::String>
  LeaderboardEvaluationResult& WithSourceId(SourceIdT&& value) {
    SetSourceId(std::forward<SourceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A URL where you can view the evaluation run that produced the result. The URL
   * must begin with <code>https://</code>.</p>
   */
  inline const Aws::String& GetSourceUrl() const { return m_sourceUrl; }
  inline bool SourceUrlHasBeenSet() const { return m_sourceUrlHasBeenSet; }
  template <typename SourceUrlT = Aws::String>
  void SetSourceUrl(SourceUrlT&& value) {
    m_sourceUrlHasBeenSet = true;
    m_sourceUrl = std::forward<SourceUrlT>(value);
  }
  template <typename SourceUrlT = Aws::String>
  LeaderboardEvaluationResult& WithSourceUrl(SourceUrlT&& value) {
    SetSourceUrl(std::forward<SourceUrlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Key-value pairs that link the result to related resources. Keys can contain
   * only Unicode letters, numbers, spaces, and the following characters: <code>_ . :
   * / = + - @</code>. Values can't contain control characters or format
   * characters.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetReferences() const { return m_references; }
  inline bool ReferencesHasBeenSet() const { return m_referencesHasBeenSet; }
  template <typename ReferencesT = Aws::Map<Aws::String, Aws::String>>
  void SetReferences(ReferencesT&& value) {
    m_referencesHasBeenSet = true;
    m_references = std::forward<ReferencesT>(value);
  }
  template <typename ReferencesT = Aws::Map<Aws::String, Aws::String>>
  LeaderboardEvaluationResult& WithReferences(ReferencesT&& value) {
    SetReferences(std::forward<ReferencesT>(value));
    return *this;
  }
  template <typename ReferencesKeyT = Aws::String, typename ReferencesValueT = Aws::String>
  LeaderboardEvaluationResult& AddReferences(ReferencesKeyT&& key, ReferencesValueT&& value) {
    m_referencesHasBeenSet = true;
    m_references.emplace(std::forward<ReferencesKeyT>(key), std::forward<ReferencesValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When the evaluation result was produced. <code>ListCandidates</code> uses
   * this value to find the candidate's most recent evaluation run.</p>
   */
  inline const Aws::Utils::DateTime& GetRecordedAt() const { return m_recordedAt; }
  inline bool RecordedAtHasBeenSet() const { return m_recordedAtHasBeenSet; }
  template <typename RecordedAtT = Aws::Utils::DateTime>
  void SetRecordedAt(RecordedAtT&& value) {
    m_recordedAtHasBeenSet = true;
    m_recordedAt = std::forward<RecordedAtT>(value);
  }
  template <typename RecordedAtT = Aws::Utils::DateTime>
  LeaderboardEvaluationResult& WithRecordedAt(RecordedAtT&& value) {
    SetRecordedAt(std::forward<RecordedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When SageMaker added the result to the leaderboard. SageMaker sets this
   * value. If you specify it in <code>AddCandidate</code>, SageMaker ignores it.</p>
   */
  inline const Aws::Utils::DateTime& GetIngestedAt() const { return m_ingestedAt; }
  inline bool IngestedAtHasBeenSet() const { return m_ingestedAtHasBeenSet; }
  template <typename IngestedAtT = Aws::Utils::DateTime>
  void SetIngestedAt(IngestedAtT&& value) {
    m_ingestedAtHasBeenSet = true;
    m_ingestedAt = std::forward<IngestedAtT>(value);
  }
  template <typename IngestedAtT = Aws::Utils::DateTime>
  LeaderboardEvaluationResult& WithIngestedAt(IngestedAtT&& value) {
    SetIngestedAt(std::forward<IngestedAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_criterionName;

  Aws::Map<Aws::String, double> m_metrics;

  LeaderboardCandidateProducer m_producer{LeaderboardCandidateProducer::NOT_SET};

  Aws::String m_sourceId;

  Aws::String m_sourceUrl;

  Aws::Map<Aws::String, Aws::String> m_references;

  Aws::Utils::DateTime m_recordedAt{};

  Aws::Utils::DateTime m_ingestedAt{};
  bool m_criterionNameHasBeenSet = false;
  bool m_metricsHasBeenSet = false;
  bool m_producerHasBeenSet = false;
  bool m_sourceIdHasBeenSet = false;
  bool m_sourceUrlHasBeenSet = false;
  bool m_referencesHasBeenSet = false;
  bool m_recordedAtHasBeenSet = false;
  bool m_ingestedAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
