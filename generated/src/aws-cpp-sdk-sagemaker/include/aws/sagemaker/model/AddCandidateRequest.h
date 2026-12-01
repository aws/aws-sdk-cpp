/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/sagemaker/SageMakerRequest.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/LeaderboardCandidateConfig.h>
#include <aws/sagemaker/model/LeaderboardEvaluationResult.h>

#include <utility>

namespace Aws {
namespace SageMaker {
namespace Model {

/**
 */
class AddCandidateRequest : public SageMakerRequest {
 public:
  AWS_SAGEMAKER_API AddCandidateRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "AddCandidate"; }

  AWS_SAGEMAKER_API Aws::String SerializePayload() const override;

  AWS_SAGEMAKER_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the leaderboard to add the candidate
   * to.</p>
   */
  inline const Aws::String& GetLeaderboardArn() const { return m_leaderboardArn; }
  inline bool LeaderboardArnHasBeenSet() const { return m_leaderboardArnHasBeenSet; }
  template <typename LeaderboardArnT = Aws::String>
  void SetLeaderboardArn(LeaderboardArnT&& value) {
    m_leaderboardArnHasBeenSet = true;
    m_leaderboardArn = std::forward<LeaderboardArnT>(value);
  }
  template <typename LeaderboardArnT = Aws::String>
  AddCandidateRequest& WithLeaderboardArn(LeaderboardArnT&& value) {
    SetLeaderboardArn(std::forward<LeaderboardArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A display name for the candidate. SageMaker uses this value only when it
   * creates the candidate. If the candidate already exists, SageMaker keeps its
   * existing display name. The display name can't contain control characters or
   * format characters.</p>
   */
  inline const Aws::String& GetDisplayName() const { return m_displayName; }
  inline bool DisplayNameHasBeenSet() const { return m_displayNameHasBeenSet; }
  template <typename DisplayNameT = Aws::String>
  void SetDisplayName(DisplayNameT&& value) {
    m_displayNameHasBeenSet = true;
    m_displayName = std::forward<DisplayNameT>(value);
  }
  template <typename DisplayNameT = Aws::String>
  AddCandidateRequest& WithDisplayName(DisplayNameT&& value) {
    SetDisplayName(std::forward<DisplayNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Key-value pairs that describe the candidate. Labels aren't part of the
   * candidate's identity. If the candidate already exists, these labels replace its
   * existing labels. To remove all labels, specify an empty map. If you don't
   * specify labels, the existing labels are kept. Label keys and values can contain
   * only Unicode letters, numbers, spaces, and the following characters: <code>_ . :
   * / = + - @</code>.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetLabels() const { return m_labels; }
  inline bool LabelsHasBeenSet() const { return m_labelsHasBeenSet; }
  template <typename LabelsT = Aws::Map<Aws::String, Aws::String>>
  void SetLabels(LabelsT&& value) {
    m_labelsHasBeenSet = true;
    m_labels = std::forward<LabelsT>(value);
  }
  template <typename LabelsT = Aws::Map<Aws::String, Aws::String>>
  AddCandidateRequest& WithLabels(LabelsT&& value) {
    SetLabels(std::forward<LabelsT>(value));
    return *this;
  }
  template <typename LabelsKeyT = Aws::String, typename LabelsValueT = Aws::String>
  AddCandidateRequest& AddLabels(LabelsKeyT&& key, LabelsValueT&& value) {
    m_labelsHasBeenSet = true;
    m_labels.emplace(std::forward<LabelsKeyT>(key), std::forward<LabelsValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The configuration that identifies the candidate. Candidates with the same
   * configuration have the same <code>CandidateId</code>.</p>
   */
  inline const LeaderboardCandidateConfig& GetCandidateConfig() const { return m_candidateConfig; }
  inline bool CandidateConfigHasBeenSet() const { return m_candidateConfigHasBeenSet; }
  template <typename CandidateConfigT = LeaderboardCandidateConfig>
  void SetCandidateConfig(CandidateConfigT&& value) {
    m_candidateConfigHasBeenSet = true;
    m_candidateConfig = std::forward<CandidateConfigT>(value);
  }
  template <typename CandidateConfigT = LeaderboardCandidateConfig>
  AddCandidateRequest& WithCandidateConfig(CandidateConfigT&& value) {
    SetCandidateConfig(std::forward<CandidateConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The evaluation metrics to add to the candidate, grouped by evaluation
   * criterion.</p>
   */
  inline const Aws::Vector<LeaderboardEvaluationResult>& GetEvaluationResults() const { return m_evaluationResults; }
  inline bool EvaluationResultsHasBeenSet() const { return m_evaluationResultsHasBeenSet; }
  template <typename EvaluationResultsT = Aws::Vector<LeaderboardEvaluationResult>>
  void SetEvaluationResults(EvaluationResultsT&& value) {
    m_evaluationResultsHasBeenSet = true;
    m_evaluationResults = std::forward<EvaluationResultsT>(value);
  }
  template <typename EvaluationResultsT = Aws::Vector<LeaderboardEvaluationResult>>
  AddCandidateRequest& WithEvaluationResults(EvaluationResultsT&& value) {
    SetEvaluationResults(std::forward<EvaluationResultsT>(value));
    return *this;
  }
  template <typename EvaluationResultsT = LeaderboardEvaluationResult>
  AddCandidateRequest& AddEvaluationResults(EvaluationResultsT&& value) {
    m_evaluationResultsHasBeenSet = true;
    m_evaluationResults.emplace_back(std::forward<EvaluationResultsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A unique, case-sensitive identifier for the request. If you don't specify a
   * client token, the Amazon Web Services SDKs and the Amazon Web Services CLI
   * generate one for you.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  AddCandidateRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_leaderboardArn;

  Aws::String m_displayName;

  Aws::Map<Aws::String, Aws::String> m_labels;

  LeaderboardCandidateConfig m_candidateConfig;

  Aws::Vector<LeaderboardEvaluationResult> m_evaluationResults;

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};
  bool m_leaderboardArnHasBeenSet = false;
  bool m_displayNameHasBeenSet = false;
  bool m_labelsHasBeenSet = false;
  bool m_candidateConfigHasBeenSet = false;
  bool m_evaluationResultsHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
