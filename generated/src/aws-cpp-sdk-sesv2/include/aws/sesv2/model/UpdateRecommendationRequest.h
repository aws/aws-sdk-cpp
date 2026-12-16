/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sesv2/SESV2Request.h>
#include <aws/sesv2/SESV2_EXPORTS.h>
#include <aws/sesv2/model/RecommendationDecision.h>

#include <utility>

namespace Aws {
namespace SESV2 {
namespace Model {

/**
 * <p>A request to record your decision on a recommendation. You must specify
 * <code>Status</code>. Omitting it returns
 * <code>BadRequestException</code>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sesv2-2019-09-27/UpdateRecommendationRequest">AWS
 * API Reference</a></p>
 */
class UpdateRecommendationRequest : public SESV2Request {
 public:
  AWS_SESV2_API UpdateRecommendationRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateRecommendation"; }

  AWS_SESV2_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The ID of the recommendation that you decide on.</p>
   */
  inline const Aws::String& GetRecommendationId() const { return m_recommendationId; }
  inline bool RecommendationIdHasBeenSet() const { return m_recommendationIdHasBeenSet; }
  template <typename RecommendationIdT = Aws::String>
  void SetRecommendationId(RecommendationIdT&& value) {
    m_recommendationIdHasBeenSet = true;
    m_recommendationId = std::forward<RecommendationIdT>(value);
  }
  template <typename RecommendationIdT = Aws::String>
  UpdateRecommendationRequest& WithRecommendationId(RecommendationIdT&& value) {
    SetRecommendationId(std::forward<RecommendationIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Your decision. Specify <code>ACCEPTED</code> or <code>REJECTED</code>.
   * Omitting <code>Status</code> returns <code>BadRequestException</code>.</p> <p>
   * <code>REVERTED</code> is reserved. Sending it for an existing action returns
   * <code>ConflictException</code>.</p>
   */
  inline RecommendationDecision GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(RecommendationDecision value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline UpdateRecommendationRequest& WithStatus(RecommendationDecision value) {
    SetStatus(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_recommendationId;

  RecommendationDecision m_status{RecommendationDecision::NOT_SET};
  bool m_recommendationIdHasBeenSet = false;
  bool m_statusHasBeenSet = false;
};

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
