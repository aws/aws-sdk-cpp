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
class DeleteAgenticPersonaConfigurationRequest : public WorkSpacesRequest {
 public:
  AWS_WORKSPACES_API DeleteAgenticPersonaConfigurationRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DeleteAgenticPersonaConfiguration"; }

  AWS_WORKSPACES_API Aws::String SerializePayload() const override;

  AWS_WORKSPACES_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The identifier of the persona configuration.</p>
   */
  inline const Aws::String& GetAgenticPersonaConfigurationId() const { return m_agenticPersonaConfigurationId; }
  inline bool AgenticPersonaConfigurationIdHasBeenSet() const { return m_agenticPersonaConfigurationIdHasBeenSet; }
  template <typename AgenticPersonaConfigurationIdT = Aws::String>
  void SetAgenticPersonaConfigurationId(AgenticPersonaConfigurationIdT&& value) {
    m_agenticPersonaConfigurationIdHasBeenSet = true;
    m_agenticPersonaConfigurationId = std::forward<AgenticPersonaConfigurationIdT>(value);
  }
  template <typename AgenticPersonaConfigurationIdT = Aws::String>
  DeleteAgenticPersonaConfigurationRequest& WithAgenticPersonaConfigurationId(AgenticPersonaConfigurationIdT&& value) {
    SetAgenticPersonaConfigurationId(std::forward<AgenticPersonaConfigurationIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_agenticPersonaConfigurationId;
  bool m_agenticPersonaConfigurationIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
