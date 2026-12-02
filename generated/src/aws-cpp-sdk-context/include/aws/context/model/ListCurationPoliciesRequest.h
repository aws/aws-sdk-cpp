/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/ContextRequest.h>
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/CurationPolicyStatusFilter.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Context {
namespace Model {

/**
 */
class ListCurationPoliciesRequest : public ContextRequest {
 public:
  AWS_CONTEXT_API ListCurationPoliciesRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ListCurationPolicies"; }

  AWS_CONTEXT_API Aws::String SerializePayload() const override;

  AWS_CONTEXT_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The agent context whose associated policies you want to list, by its ID or
   * ARN. If you omit it, every policy in your account is listed.</p>
   */
  inline const Aws::String& GetAgentContextId() const { return m_agentContextId; }
  inline bool AgentContextIdHasBeenSet() const { return m_agentContextIdHasBeenSet; }
  template <typename AgentContextIdT = Aws::String>
  void SetAgentContextId(AgentContextIdT&& value) {
    m_agentContextIdHasBeenSet = true;
    m_agentContextId = std::forward<AgentContextIdT>(value);
  }
  template <typename AgentContextIdT = Aws::String>
  ListCurationPoliciesRequest& WithAgentContextId(AgentContextIdT&& value) {
    SetAgentContextId(std::forward<AgentContextIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Return only policies with this status. If you omit it, policies in both
   * statuses are returned.</p> <p>Valid values:</p> <ul> <li> <p> <code>DRAFT</code>
   * - Policies that have never been published.</p> </li> <li> <p>
   * <code>ACTIVE</code> - Policies with a published version.</p> </li> </ul>
   */
  inline CurationPolicyStatusFilter GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(CurationPolicyStatusFilter value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline ListCurationPoliciesRequest& WithStatus(CurationPolicyStatusFilter value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Maximum number of results per page (upper bound, not a target). The service
   * might return fewer. Defaults to 50. A value outside 1–100 fails with
   * <code>ValidationException</code>.</p>
   */
  inline int GetMaxResults() const { return m_maxResults; }
  inline bool MaxResultsHasBeenSet() const { return m_maxResultsHasBeenSet; }
  inline void SetMaxResults(int value) {
    m_maxResultsHasBeenSet = true;
    m_maxResults = value;
  }
  inline ListCurationPoliciesRequest& WithMaxResults(int value) {
    SetMaxResults(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Opaque pagination cursor from a prior response. Omit for the first page.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  inline bool NextTokenHasBeenSet() const { return m_nextTokenHasBeenSet; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListCurationPoliciesRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_agentContextId;

  CurationPolicyStatusFilter m_status{CurationPolicyStatusFilter::NOT_SET};

  int m_maxResults{0};

  Aws::String m_nextToken;
  bool m_agentContextIdHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_maxResultsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
