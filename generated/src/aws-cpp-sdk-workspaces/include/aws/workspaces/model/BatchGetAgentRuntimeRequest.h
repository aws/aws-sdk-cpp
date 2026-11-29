/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/workspaces/WorkSpacesRequest.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>

#include <utility>

namespace Aws {
namespace WorkSpaces {
namespace Model {

/**
 */
class BatchGetAgentRuntimeRequest : public WorkSpacesRequest {
 public:
  AWS_WORKSPACES_API BatchGetAgentRuntimeRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "BatchGetAgentRuntime"; }

  AWS_WORKSPACES_API Aws::String SerializePayload() const override;

  AWS_WORKSPACES_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The identifiers of the agent runtimes to describe. If you specify an
   * identifier more than once, the response includes it only once.</p>
   */
  inline const Aws::Vector<Aws::String>& GetAgentRuntimeIds() const { return m_agentRuntimeIds; }
  inline bool AgentRuntimeIdsHasBeenSet() const { return m_agentRuntimeIdsHasBeenSet; }
  template <typename AgentRuntimeIdsT = Aws::Vector<Aws::String>>
  void SetAgentRuntimeIds(AgentRuntimeIdsT&& value) {
    m_agentRuntimeIdsHasBeenSet = true;
    m_agentRuntimeIds = std::forward<AgentRuntimeIdsT>(value);
  }
  template <typename AgentRuntimeIdsT = Aws::Vector<Aws::String>>
  BatchGetAgentRuntimeRequest& WithAgentRuntimeIds(AgentRuntimeIdsT&& value) {
    SetAgentRuntimeIds(std::forward<AgentRuntimeIdsT>(value));
    return *this;
  }
  template <typename AgentRuntimeIdsT = Aws::String>
  BatchGetAgentRuntimeRequest& AddAgentRuntimeIds(AgentRuntimeIdsT&& value) {
    m_agentRuntimeIdsHasBeenSet = true;
    m_agentRuntimeIds.emplace_back(std::forward<AgentRuntimeIdsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<Aws::String> m_agentRuntimeIds;
  bool m_agentRuntimeIdsHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
