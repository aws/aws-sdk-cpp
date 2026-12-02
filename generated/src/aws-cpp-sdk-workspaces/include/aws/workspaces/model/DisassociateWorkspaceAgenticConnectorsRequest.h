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
class DisassociateWorkspaceAgenticConnectorsRequest : public WorkSpacesRequest {
 public:
  AWS_WORKSPACES_API DisassociateWorkspaceAgenticConnectorsRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DisassociateWorkspaceAgenticConnectors"; }

  AWS_WORKSPACES_API Aws::String SerializePayload() const override;

  AWS_WORKSPACES_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The identifier of the WorkSpace.</p>
   */
  inline const Aws::String& GetWorkspaceId() const { return m_workspaceId; }
  inline bool WorkspaceIdHasBeenSet() const { return m_workspaceIdHasBeenSet; }
  template <typename WorkspaceIdT = Aws::String>
  void SetWorkspaceId(WorkspaceIdT&& value) {
    m_workspaceIdHasBeenSet = true;
    m_workspaceId = std::forward<WorkspaceIdT>(value);
  }
  template <typename WorkspaceIdT = Aws::String>
  DisassociateWorkspaceAgenticConnectorsRequest& WithWorkspaceId(WorkspaceIdT&& value) {
    SetWorkspaceId(std::forward<WorkspaceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifiers of the connectors to disassociate.</p>
   */
  inline const Aws::Vector<Aws::String>& GetAgenticConnectorIds() const { return m_agenticConnectorIds; }
  inline bool AgenticConnectorIdsHasBeenSet() const { return m_agenticConnectorIdsHasBeenSet; }
  template <typename AgenticConnectorIdsT = Aws::Vector<Aws::String>>
  void SetAgenticConnectorIds(AgenticConnectorIdsT&& value) {
    m_agenticConnectorIdsHasBeenSet = true;
    m_agenticConnectorIds = std::forward<AgenticConnectorIdsT>(value);
  }
  template <typename AgenticConnectorIdsT = Aws::Vector<Aws::String>>
  DisassociateWorkspaceAgenticConnectorsRequest& WithAgenticConnectorIds(AgenticConnectorIdsT&& value) {
    SetAgenticConnectorIds(std::forward<AgenticConnectorIdsT>(value));
    return *this;
  }
  template <typename AgenticConnectorIdsT = Aws::String>
  DisassociateWorkspaceAgenticConnectorsRequest& AddAgenticConnectorIds(AgenticConnectorIdsT&& value) {
    m_agenticConnectorIdsHasBeenSet = true;
    m_agenticConnectorIds.emplace_back(std::forward<AgenticConnectorIdsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_workspaceId;

  Aws::Vector<Aws::String> m_agenticConnectorIds;
  bool m_workspaceIdHasBeenSet = false;
  bool m_agenticConnectorIdsHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
