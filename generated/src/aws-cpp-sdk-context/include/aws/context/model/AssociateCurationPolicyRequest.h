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
class AssociateCurationPolicyRequest : public ContextRequest {
 public:
  AWS_CONTEXT_API AssociateCurationPolicyRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "AssociateCurationPolicy"; }

  AWS_CONTEXT_API Aws::String SerializePayload() const override;

  AWS_CONTEXT_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The agent context, by its ID or ARN.</p>
   */
  inline const Aws::String& GetAgentContextId() const { return m_agentContextId; }
  inline bool AgentContextIdHasBeenSet() const { return m_agentContextIdHasBeenSet; }
  template <typename AgentContextIdT = Aws::String>
  void SetAgentContextId(AgentContextIdT&& value) {
    m_agentContextIdHasBeenSet = true;
    m_agentContextId = std::forward<AgentContextIdT>(value);
  }
  template <typename AgentContextIdT = Aws::String>
  AssociateCurationPolicyRequest& WithAgentContextId(AgentContextIdT&& value) {
    SetAgentContextId(std::forward<AgentContextIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the curation policy to associate with the agent context. If the
   * policy doesn't exist in your account, the request fails with
   * <code>ResourceNotFoundException</code>. If it was deleted, the request fails
   * with <code>ConflictException</code>.</p>
   */
  inline const Aws::String& GetCurationPolicyId() const { return m_curationPolicyId; }
  inline bool CurationPolicyIdHasBeenSet() const { return m_curationPolicyIdHasBeenSet; }
  template <typename CurationPolicyIdT = Aws::String>
  void SetCurationPolicyId(CurationPolicyIdT&& value) {
    m_curationPolicyIdHasBeenSet = true;
    m_curationPolicyId = std::forward<CurationPolicyIdT>(value);
  }
  template <typename CurationPolicyIdT = Aws::String>
  AssociateCurationPolicyRequest& WithCurationPolicyId(CurationPolicyIdT&& value) {
    SetCurationPolicyId(std::forward<CurationPolicyIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_agentContextId;

  Aws::String m_curationPolicyId;
  bool m_agentContextIdHasBeenSet = false;
  bool m_curationPolicyIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
