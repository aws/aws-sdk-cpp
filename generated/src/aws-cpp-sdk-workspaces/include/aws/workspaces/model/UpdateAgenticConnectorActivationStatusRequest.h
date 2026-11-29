/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/workspaces/WorkSpacesRequest.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>
#include <aws/workspaces/model/AgenticConnectorTargetActivationStatus.h>

#include <utility>

namespace Aws {
namespace WorkSpaces {
namespace Model {

/**
 */
class UpdateAgenticConnectorActivationStatusRequest : public WorkSpacesRequest {
 public:
  AWS_WORKSPACES_API UpdateAgenticConnectorActivationStatusRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateAgenticConnectorActivationStatus"; }

  AWS_WORKSPACES_API Aws::String SerializePayload() const override;

  AWS_WORKSPACES_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The identifier of the connector.</p>
   */
  inline const Aws::String& GetAgenticConnectorId() const { return m_agenticConnectorId; }
  inline bool AgenticConnectorIdHasBeenSet() const { return m_agenticConnectorIdHasBeenSet; }
  template <typename AgenticConnectorIdT = Aws::String>
  void SetAgenticConnectorId(AgenticConnectorIdT&& value) {
    m_agenticConnectorIdHasBeenSet = true;
    m_agenticConnectorId = std::forward<AgenticConnectorIdT>(value);
  }
  template <typename AgenticConnectorIdT = Aws::String>
  UpdateAgenticConnectorActivationStatusRequest& WithAgenticConnectorId(AgenticConnectorIdT&& value) {
    SetAgenticConnectorId(std::forward<AgenticConnectorIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The activation status to set:</p> <ul> <li> <p> <code>ACTIVATED</code> – You
   * activated the connector.</p> </li> <li> <p> <code>DEACTIVATED</code> – You
   * deactivated the connector.</p> </li> </ul>
   */
  inline AgenticConnectorTargetActivationStatus GetActivationStatus() const { return m_activationStatus; }
  inline bool ActivationStatusHasBeenSet() const { return m_activationStatusHasBeenSet; }
  inline void SetActivationStatus(AgenticConnectorTargetActivationStatus value) {
    m_activationStatusHasBeenSet = true;
    m_activationStatus = value;
  }
  inline UpdateAgenticConnectorActivationStatusRequest& WithActivationStatus(AgenticConnectorTargetActivationStatus value) {
    SetActivationStatus(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_agenticConnectorId;

  AgenticConnectorTargetActivationStatus m_activationStatus{AgenticConnectorTargetActivationStatus::NOT_SET};
  bool m_agenticConnectorIdHasBeenSet = false;
  bool m_activationStatusHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
