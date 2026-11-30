/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/LeaderboardCandidateConfig.h>
#include <aws/sagemaker/model/LeaderboardCandidateEvaluationResult.h>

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
 * <p>A candidate in a <code>ListCandidates</code> response.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/LeaderboardCandidateSummary">AWS
 * API Reference</a></p>
 */
class LeaderboardCandidateSummary {
 public:
  AWS_SAGEMAKER_API LeaderboardCandidateSummary() = default;
  AWS_SAGEMAKER_API LeaderboardCandidateSummary(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API LeaderboardCandidateSummary& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ID of the candidate.</p>
   */
  inline const Aws::String& GetCandidateId() const { return m_candidateId; }
  inline bool CandidateIdHasBeenSet() const { return m_candidateIdHasBeenSet; }
  template <typename CandidateIdT = Aws::String>
  void SetCandidateId(CandidateIdT&& value) {
    m_candidateIdHasBeenSet = true;
    m_candidateId = std::forward<CandidateIdT>(value);
  }
  template <typename CandidateIdT = Aws::String>
  LeaderboardCandidateSummary& WithCandidateId(CandidateIdT&& value) {
    SetCandidateId(std::forward<CandidateIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The display name of the candidate.</p>
   */
  inline const Aws::String& GetDisplayName() const { return m_displayName; }
  inline bool DisplayNameHasBeenSet() const { return m_displayNameHasBeenSet; }
  template <typename DisplayNameT = Aws::String>
  void SetDisplayName(DisplayNameT&& value) {
    m_displayNameHasBeenSet = true;
    m_displayName = std::forward<DisplayNameT>(value);
  }
  template <typename DisplayNameT = Aws::String>
  LeaderboardCandidateSummary& WithDisplayName(DisplayNameT&& value) {
    SetDisplayName(std::forward<DisplayNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The labels of the candidate.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetLabels() const { return m_labels; }
  inline bool LabelsHasBeenSet() const { return m_labelsHasBeenSet; }
  template <typename LabelsT = Aws::Map<Aws::String, Aws::String>>
  void SetLabels(LabelsT&& value) {
    m_labelsHasBeenSet = true;
    m_labels = std::forward<LabelsT>(value);
  }
  template <typename LabelsT = Aws::Map<Aws::String, Aws::String>>
  LeaderboardCandidateSummary& WithLabels(LabelsT&& value) {
    SetLabels(std::forward<LabelsT>(value));
    return *this;
  }
  template <typename LabelsKeyT = Aws::String, typename LabelsValueT = Aws::String>
  LeaderboardCandidateSummary& AddLabels(LabelsKeyT&& key, LabelsValueT&& value) {
    m_labelsHasBeenSet = true;
    m_labels.emplace(std::forward<LabelsKeyT>(key), std::forward<LabelsValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The configuration that identifies the candidate.</p>
   */
  inline const LeaderboardCandidateConfig& GetCandidateConfig() const { return m_candidateConfig; }
  inline bool CandidateConfigHasBeenSet() const { return m_candidateConfigHasBeenSet; }
  template <typename CandidateConfigT = LeaderboardCandidateConfig>
  void SetCandidateConfig(CandidateConfigT&& value) {
    m_candidateConfigHasBeenSet = true;
    m_candidateConfig = std::forward<CandidateConfigT>(value);
  }
  template <typename CandidateConfigT = LeaderboardCandidateConfig>
  LeaderboardCandidateSummary& WithCandidateConfig(CandidateConfigT&& value) {
    SetCandidateConfig(std::forward<CandidateConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>For each evaluation criterion, the metrics from the candidate's most recent
   * evaluation run.</p>
   */
  inline const Aws::Vector<LeaderboardCandidateEvaluationResult>& GetEvaluationResults() const { return m_evaluationResults; }
  inline bool EvaluationResultsHasBeenSet() const { return m_evaluationResultsHasBeenSet; }
  template <typename EvaluationResultsT = Aws::Vector<LeaderboardCandidateEvaluationResult>>
  void SetEvaluationResults(EvaluationResultsT&& value) {
    m_evaluationResultsHasBeenSet = true;
    m_evaluationResults = std::forward<EvaluationResultsT>(value);
  }
  template <typename EvaluationResultsT = Aws::Vector<LeaderboardCandidateEvaluationResult>>
  LeaderboardCandidateSummary& WithEvaluationResults(EvaluationResultsT&& value) {
    SetEvaluationResults(std::forward<EvaluationResultsT>(value));
    return *this;
  }
  template <typename EvaluationResultsT = LeaderboardCandidateEvaluationResult>
  LeaderboardCandidateSummary& AddEvaluationResults(EvaluationResultsT&& value) {
    m_evaluationResultsHasBeenSet = true;
    m_evaluationResults.emplace_back(std::forward<EvaluationResultsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_candidateId;

  Aws::String m_displayName;

  Aws::Map<Aws::String, Aws::String> m_labels;

  LeaderboardCandidateConfig m_candidateConfig;

  Aws::Vector<LeaderboardCandidateEvaluationResult> m_evaluationResults;
  bool m_candidateIdHasBeenSet = false;
  bool m_displayNameHasBeenSet = false;
  bool m_labelsHasBeenSet = false;
  bool m_candidateConfigHasBeenSet = false;
  bool m_evaluationResultsHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
