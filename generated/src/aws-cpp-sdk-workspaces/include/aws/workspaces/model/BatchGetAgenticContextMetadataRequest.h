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
class BatchGetAgenticContextMetadataRequest : public WorkSpacesRequest {
 public:
  AWS_WORKSPACES_API BatchGetAgenticContextMetadataRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "BatchGetAgenticContextMetadata"; }

  AWS_WORKSPACES_API Aws::String SerializePayload() const override;

  AWS_WORKSPACES_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The identifiers of the contexts to describe. If you specify an identifier
   * more than once, the response includes it only once.</p>
   */
  inline const Aws::Vector<Aws::String>& GetAgenticContextIds() const { return m_agenticContextIds; }
  inline bool AgenticContextIdsHasBeenSet() const { return m_agenticContextIdsHasBeenSet; }
  template <typename AgenticContextIdsT = Aws::Vector<Aws::String>>
  void SetAgenticContextIds(AgenticContextIdsT&& value) {
    m_agenticContextIdsHasBeenSet = true;
    m_agenticContextIds = std::forward<AgenticContextIdsT>(value);
  }
  template <typename AgenticContextIdsT = Aws::Vector<Aws::String>>
  BatchGetAgenticContextMetadataRequest& WithAgenticContextIds(AgenticContextIdsT&& value) {
    SetAgenticContextIds(std::forward<AgenticContextIdsT>(value));
    return *this;
  }
  template <typename AgenticContextIdsT = Aws::String>
  BatchGetAgenticContextMetadataRequest& AddAgenticContextIds(AgenticContextIdsT&& value) {
    m_agenticContextIdsHasBeenSet = true;
    m_agenticContextIds.emplace_back(std::forward<AgenticContextIdsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<Aws::String> m_agenticContextIds;
  bool m_agenticContextIdsHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
