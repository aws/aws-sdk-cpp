/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/LeaderboardCandidateConfig.h>
#include <aws/sagemaker/model/LeaderboardEvaluationResult.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace SageMaker {
namespace Model {
class GetCandidateResult {
 public:
  AWS_SAGEMAKER_API GetCandidateResult() = default;
  AWS_SAGEMAKER_API GetCandidateResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_SAGEMAKER_API GetCandidateResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The ID of the candidate.</p>
   */
  inline const Aws::String& GetCandidateId() const { return m_candidateId; }
  template <typename CandidateIdT = Aws::String>
  void SetCandidateId(CandidateIdT&& value) {
    m_candidateIdHasBeenSet = true;
    m_candidateId = std::forward<CandidateIdT>(value);
  }
  template <typename CandidateIdT = Aws::String>
  GetCandidateResult& WithCandidateId(CandidateIdT&& value) {
    SetCandidateId(std::forward<CandidateIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the leaderboard that the candidate belongs
   * to.</p>
   */
  inline const Aws::String& GetLeaderboardArn() const { return m_leaderboardArn; }
  template <typename LeaderboardArnT = Aws::String>
  void SetLeaderboardArn(LeaderboardArnT&& value) {
    m_leaderboardArnHasBeenSet = true;
    m_leaderboardArn = std::forward<LeaderboardArnT>(value);
  }
  template <typename LeaderboardArnT = Aws::String>
  GetCandidateResult& WithLeaderboardArn(LeaderboardArnT&& value) {
    SetLeaderboardArn(std::forward<LeaderboardArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The display name of the candidate.</p>
   */
  inline const Aws::String& GetDisplayName() const { return m_displayName; }
  template <typename DisplayNameT = Aws::String>
  void SetDisplayName(DisplayNameT&& value) {
    m_displayNameHasBeenSet = true;
    m_displayName = std::forward<DisplayNameT>(value);
  }
  template <typename DisplayNameT = Aws::String>
  GetCandidateResult& WithDisplayName(DisplayNameT&& value) {
    SetDisplayName(std::forward<DisplayNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The labels of the candidate.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetLabels() const { return m_labels; }
  template <typename LabelsT = Aws::Map<Aws::String, Aws::String>>
  void SetLabels(LabelsT&& value) {
    m_labelsHasBeenSet = true;
    m_labels = std::forward<LabelsT>(value);
  }
  template <typename LabelsT = Aws::Map<Aws::String, Aws::String>>
  GetCandidateResult& WithLabels(LabelsT&& value) {
    SetLabels(std::forward<LabelsT>(value));
    return *this;
  }
  template <typename LabelsKeyT = Aws::String, typename LabelsValueT = Aws::String>
  GetCandidateResult& AddLabels(LabelsKeyT&& key, LabelsValueT&& value) {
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
  template <typename CandidateConfigT = LeaderboardCandidateConfig>
  void SetCandidateConfig(CandidateConfigT&& value) {
    m_candidateConfigHasBeenSet = true;
    m_candidateConfig = std::forward<CandidateConfigT>(value);
  }
  template <typename CandidateConfigT = LeaderboardCandidateConfig>
  GetCandidateResult& WithCandidateConfig(CandidateConfigT&& value) {
    SetCandidateConfig(std::forward<CandidateConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>All of the evaluation metrics that were added to the candidate, grouped by
   * evaluation criterion.</p>
   */
  inline const Aws::Vector<LeaderboardEvaluationResult>& GetEvaluationResults() const { return m_evaluationResults; }
  template <typename EvaluationResultsT = Aws::Vector<LeaderboardEvaluationResult>>
  void SetEvaluationResults(EvaluationResultsT&& value) {
    m_evaluationResultsHasBeenSet = true;
    m_evaluationResults = std::forward<EvaluationResultsT>(value);
  }
  template <typename EvaluationResultsT = Aws::Vector<LeaderboardEvaluationResult>>
  GetCandidateResult& WithEvaluationResults(EvaluationResultsT&& value) {
    SetEvaluationResults(std::forward<EvaluationResultsT>(value));
    return *this;
  }
  template <typename EvaluationResultsT = LeaderboardEvaluationResult>
  GetCandidateResult& AddEvaluationResults(EvaluationResultsT&& value) {
    m_evaluationResultsHasBeenSet = true;
    m_evaluationResults.emplace_back(std::forward<EvaluationResultsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When the candidate was added to the leaderboard.</p>
   */
  inline const Aws::Utils::DateTime& GetCreationTime() const { return m_creationTime; }
  template <typename CreationTimeT = Aws::Utils::DateTime>
  void SetCreationTime(CreationTimeT&& value) {
    m_creationTimeHasBeenSet = true;
    m_creationTime = std::forward<CreationTimeT>(value);
  }
  template <typename CreationTimeT = Aws::Utils::DateTime>
  GetCandidateResult& WithCreationTime(CreationTimeT&& value) {
    SetCreationTime(std::forward<CreationTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When the candidate was last modified.</p>
   */
  inline const Aws::Utils::DateTime& GetLastModifiedTime() const { return m_lastModifiedTime; }
  template <typename LastModifiedTimeT = Aws::Utils::DateTime>
  void SetLastModifiedTime(LastModifiedTimeT&& value) {
    m_lastModifiedTimeHasBeenSet = true;
    m_lastModifiedTime = std::forward<LastModifiedTimeT>(value);
  }
  template <typename LastModifiedTimeT = Aws::Utils::DateTime>
  GetCandidateResult& WithLastModifiedTime(LastModifiedTimeT&& value) {
    SetLastModifiedTime(std::forward<LastModifiedTimeT>(value));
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
  GetCandidateResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_candidateId;

  Aws::String m_leaderboardArn;

  Aws::String m_displayName;

  Aws::Map<Aws::String, Aws::String> m_labels;

  LeaderboardCandidateConfig m_candidateConfig;

  Aws::Vector<LeaderboardEvaluationResult> m_evaluationResults;

  Aws::Utils::DateTime m_creationTime{};

  Aws::Utils::DateTime m_lastModifiedTime{};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_candidateIdHasBeenSet = false;
  bool m_leaderboardArnHasBeenSet = false;
  bool m_displayNameHasBeenSet = false;
  bool m_labelsHasBeenSet = false;
  bool m_candidateConfigHasBeenSet = false;
  bool m_evaluationResultsHasBeenSet = false;
  bool m_creationTimeHasBeenSet = false;
  bool m_lastModifiedTimeHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
