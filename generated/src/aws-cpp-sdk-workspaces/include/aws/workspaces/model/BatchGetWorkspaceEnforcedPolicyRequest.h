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
class BatchGetWorkspaceEnforcedPolicyRequest : public WorkSpacesRequest {
 public:
  AWS_WORKSPACES_API BatchGetWorkspaceEnforcedPolicyRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "BatchGetWorkspaceEnforcedPolicy"; }

  AWS_WORKSPACES_API Aws::String SerializePayload() const override;

  AWS_WORKSPACES_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The identifiers of the policies to describe. If you specify an identifier
   * more than once, the response includes it only once.</p>
   */
  inline const Aws::Vector<Aws::String>& GetPolicyIds() const { return m_policyIds; }
  inline bool PolicyIdsHasBeenSet() const { return m_policyIdsHasBeenSet; }
  template <typename PolicyIdsT = Aws::Vector<Aws::String>>
  void SetPolicyIds(PolicyIdsT&& value) {
    m_policyIdsHasBeenSet = true;
    m_policyIds = std::forward<PolicyIdsT>(value);
  }
  template <typename PolicyIdsT = Aws::Vector<Aws::String>>
  BatchGetWorkspaceEnforcedPolicyRequest& WithPolicyIds(PolicyIdsT&& value) {
    SetPolicyIds(std::forward<PolicyIdsT>(value));
    return *this;
  }
  template <typename PolicyIdsT = Aws::String>
  BatchGetWorkspaceEnforcedPolicyRequest& AddPolicyIds(PolicyIdsT&& value) {
    m_policyIdsHasBeenSet = true;
    m_policyIds.emplace_back(std::forward<PolicyIdsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<Aws::String> m_policyIds;
  bool m_policyIdsHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
