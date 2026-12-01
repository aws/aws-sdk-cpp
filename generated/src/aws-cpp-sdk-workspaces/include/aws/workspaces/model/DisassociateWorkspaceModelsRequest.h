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
class DisassociateWorkspaceModelsRequest : public WorkSpacesRequest {
 public:
  AWS_WORKSPACES_API DisassociateWorkspaceModelsRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DisassociateWorkspaceModels"; }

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
  DisassociateWorkspaceModelsRequest& WithWorkspaceId(WorkspaceIdT&& value) {
    SetWorkspaceId(std::forward<WorkspaceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifiers of the models to disassociate.</p>
   */
  inline const Aws::Vector<Aws::String>& GetModelIds() const { return m_modelIds; }
  inline bool ModelIdsHasBeenSet() const { return m_modelIdsHasBeenSet; }
  template <typename ModelIdsT = Aws::Vector<Aws::String>>
  void SetModelIds(ModelIdsT&& value) {
    m_modelIdsHasBeenSet = true;
    m_modelIds = std::forward<ModelIdsT>(value);
  }
  template <typename ModelIdsT = Aws::Vector<Aws::String>>
  DisassociateWorkspaceModelsRequest& WithModelIds(ModelIdsT&& value) {
    SetModelIds(std::forward<ModelIdsT>(value));
    return *this;
  }
  template <typename ModelIdsT = Aws::String>
  DisassociateWorkspaceModelsRequest& AddModelIds(ModelIdsT&& value) {
    m_modelIdsHasBeenSet = true;
    m_modelIds.emplace_back(std::forward<ModelIdsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_workspaceId;

  Aws::Vector<Aws::String> m_modelIds;
  bool m_workspaceIdHasBeenSet = false;
  bool m_modelIdsHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
