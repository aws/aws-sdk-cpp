/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/workspaces/WorkSpacesRequest.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>

#include <utility>

namespace Aws {
namespace WorkSpaces {
namespace Model {

/**
 */
class DeleteAgenticContextRequest : public WorkSpacesRequest {
 public:
  AWS_WORKSPACES_API DeleteAgenticContextRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DeleteAgenticContext"; }

  AWS_WORKSPACES_API Aws::String SerializePayload() const override;

  AWS_WORKSPACES_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The identifier of the context.</p>
   */
  inline const Aws::String& GetAgenticContextId() const { return m_agenticContextId; }
  inline bool AgenticContextIdHasBeenSet() const { return m_agenticContextIdHasBeenSet; }
  template <typename AgenticContextIdT = Aws::String>
  void SetAgenticContextId(AgenticContextIdT&& value) {
    m_agenticContextIdHasBeenSet = true;
    m_agenticContextId = std::forward<AgenticContextIdT>(value);
  }
  template <typename AgenticContextIdT = Aws::String>
  DeleteAgenticContextRequest& WithAgenticContextId(AgenticContextIdT&& value) {
    SetAgenticContextId(std::forward<AgenticContextIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_agenticContextId;
  bool m_agenticContextIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
