/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sagemaker/SageMakerRequest.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>

#include <utility>

namespace Aws {
namespace SageMaker {
namespace Model {

/**
 */
class DeleteCandidateRequest : public SageMakerRequest {
 public:
  AWS_SAGEMAKER_API DeleteCandidateRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DeleteCandidate"; }

  AWS_SAGEMAKER_API Aws::String SerializePayload() const override;

  AWS_SAGEMAKER_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the leaderboard that the candidate belongs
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
  DeleteCandidateRequest& WithLeaderboardArn(LeaderboardArnT&& value) {
    SetLeaderboardArn(std::forward<LeaderboardArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the candidate to delete.</p>
   */
  inline const Aws::String& GetCandidateId() const { return m_candidateId; }
  inline bool CandidateIdHasBeenSet() const { return m_candidateIdHasBeenSet; }
  template <typename CandidateIdT = Aws::String>
  void SetCandidateId(CandidateIdT&& value) {
    m_candidateIdHasBeenSet = true;
    m_candidateId = std::forward<CandidateIdT>(value);
  }
  template <typename CandidateIdT = Aws::String>
  DeleteCandidateRequest& WithCandidateId(CandidateIdT&& value) {
    SetCandidateId(std::forward<CandidateIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_leaderboardArn;

  Aws::String m_candidateId;
  bool m_leaderboardArnHasBeenSet = false;
  bool m_candidateIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
