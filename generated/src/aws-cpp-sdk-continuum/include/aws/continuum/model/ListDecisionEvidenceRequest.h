/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/ContinuumRequest.h>
#include <aws/continuum/Continuum_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Http {
class URI;
}  // namespace Http
namespace Continuum {
namespace Model {

/**
 * <p>Input for <code>ListDecisionEvidence</code>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/ListDecisionEvidenceRequest">AWS
 * API Reference</a></p>
 */
class ListDecisionEvidenceRequest : public ContinuumRequest {
 public:
  AWS_CONTINUUM_API ListDecisionEvidenceRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ListDecisionEvidence"; }

  AWS_CONTINUUM_API Aws::String SerializePayload() const override;

  AWS_CONTINUUM_API void AddQueryStringParameters(Aws::Http::URI& uri) const override;

  ///@{
  /**
   * <p>The ID of the decision, as returned by CreatePackageDecision.</p>
   */
  inline const Aws::String& GetDecisionId() const { return m_decisionId; }
  inline bool DecisionIdHasBeenSet() const { return m_decisionIdHasBeenSet; }
  template <typename DecisionIdT = Aws::String>
  void SetDecisionId(DecisionIdT&& value) {
    m_decisionIdHasBeenSet = true;
    m_decisionId = std::forward<DecisionIdT>(value);
  }
  template <typename DecisionIdT = Aws::String>
  ListDecisionEvidenceRequest& WithDecisionId(DecisionIdT&& value) {
    SetDecisionId(std::forward<DecisionIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum number of evidence items to return, from 1 to 100.</p>
   */
  inline int GetMaxResults() const { return m_maxResults; }
  inline bool MaxResultsHasBeenSet() const { return m_maxResultsHasBeenSet; }
  inline void SetMaxResults(int value) {
    m_maxResultsHasBeenSet = true;
    m_maxResults = value;
  }
  inline ListDecisionEvidenceRequest& WithMaxResults(int value) {
    SetMaxResults(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The token returned by a previous call, to get the next page of evidence.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  inline bool NextTokenHasBeenSet() const { return m_nextTokenHasBeenSet; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListDecisionEvidenceRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_decisionId;

  int m_maxResults{0};

  Aws::String m_nextToken;
  bool m_decisionIdHasBeenSet = false;
  bool m_maxResultsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
};

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
