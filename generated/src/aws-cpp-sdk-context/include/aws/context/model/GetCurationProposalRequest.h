/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/ContextRequest.h>
#include <aws/context/Context_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Context {
namespace Model {

/**
 */
class GetCurationProposalRequest : public ContextRequest {
 public:
  AWS_CONTEXT_API GetCurationProposalRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GetCurationProposal"; }

  AWS_CONTEXT_API Aws::String SerializePayload() const override;

  AWS_CONTEXT_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The agent context that the proposal belongs to, by its ID or ARN. If the
   * proposal belongs to another agent context, the request fails with
   * <code>ResourceNotFoundException</code>.</p>
   */
  inline const Aws::String& GetAgentContextId() const { return m_agentContextId; }
  inline bool AgentContextIdHasBeenSet() const { return m_agentContextIdHasBeenSet; }
  template <typename AgentContextIdT = Aws::String>
  void SetAgentContextId(AgentContextIdT&& value) {
    m_agentContextIdHasBeenSet = true;
    m_agentContextId = std::forward<AgentContextIdT>(value);
  }
  template <typename AgentContextIdT = Aws::String>
  GetCurationProposalRequest& WithAgentContextId(AgentContextIdT&& value) {
    SetAgentContextId(std::forward<AgentContextIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The proposal to fetch, by its opaque instance ID.</p>
   */
  inline const Aws::String& GetCurationProposalId() const { return m_curationProposalId; }
  inline bool CurationProposalIdHasBeenSet() const { return m_curationProposalIdHasBeenSet; }
  template <typename CurationProposalIdT = Aws::String>
  void SetCurationProposalId(CurationProposalIdT&& value) {
    m_curationProposalIdHasBeenSet = true;
    m_curationProposalId = std::forward<CurationProposalIdT>(value);
  }
  template <typename CurationProposalIdT = Aws::String>
  GetCurationProposalRequest& WithCurationProposalId(CurationProposalIdT&& value) {
    SetCurationProposalId(std::forward<CurationProposalIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_agentContextId;

  Aws::String m_curationProposalId;
  bool m_agentContextIdHasBeenSet = false;
  bool m_curationProposalIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
