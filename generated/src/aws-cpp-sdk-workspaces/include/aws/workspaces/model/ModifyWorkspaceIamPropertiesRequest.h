/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/workspaces/WorkSpacesRequest.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>
#include <aws/workspaces/model/DeletableIamProperty.h>

#include <utility>

namespace Aws {
namespace WorkSpaces {
namespace Model {

/**
 */
class ModifyWorkspaceIamPropertiesRequest : public WorkSpacesRequest {
 public:
  AWS_WORKSPACES_API ModifyWorkspaceIamPropertiesRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ModifyWorkspaceIamProperties"; }

  AWS_WORKSPACES_API Aws::String SerializePayload() const override;

  AWS_WORKSPACES_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The identifier of the WorkSpace or of the WorkSpace directory.</p>
   */
  inline const Aws::String& GetResourceId() const { return m_resourceId; }
  inline bool ResourceIdHasBeenSet() const { return m_resourceIdHasBeenSet; }
  template <typename ResourceIdT = Aws::String>
  void SetResourceId(ResourceIdT&& value) {
    m_resourceIdHasBeenSet = true;
    m_resourceId = std::forward<ResourceIdT>(value);
  }
  template <typename ResourceIdT = Aws::String>
  ModifyWorkspaceIamPropertiesRequest& WithResourceId(ResourceIdT&& value) {
    SetResourceId(std::forward<ResourceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the IAM role to associate. Omit this member when you are removing
   * the role with <code>PropertiesToDelete</code>.</p>
   */
  inline const Aws::String& GetWorkspaceIamRoleArn() const { return m_workspaceIamRoleArn; }
  inline bool WorkspaceIamRoleArnHasBeenSet() const { return m_workspaceIamRoleArnHasBeenSet; }
  template <typename WorkspaceIamRoleArnT = Aws::String>
  void SetWorkspaceIamRoleArn(WorkspaceIamRoleArnT&& value) {
    m_workspaceIamRoleArnHasBeenSet = true;
    m_workspaceIamRoleArn = std::forward<WorkspaceIamRoleArnT>(value);
  }
  template <typename WorkspaceIamRoleArnT = Aws::String>
  ModifyWorkspaceIamPropertiesRequest& WithWorkspaceIamRoleArn(WorkspaceIamRoleArnT&& value) {
    SetWorkspaceIamRoleArn(std::forward<WorkspaceIamRoleArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IAM properties to remove.</p>
   */
  inline const Aws::Vector<DeletableIamProperty>& GetPropertiesToDelete() const { return m_propertiesToDelete; }
  inline bool PropertiesToDeleteHasBeenSet() const { return m_propertiesToDeleteHasBeenSet; }
  template <typename PropertiesToDeleteT = Aws::Vector<DeletableIamProperty>>
  void SetPropertiesToDelete(PropertiesToDeleteT&& value) {
    m_propertiesToDeleteHasBeenSet = true;
    m_propertiesToDelete = std::forward<PropertiesToDeleteT>(value);
  }
  template <typename PropertiesToDeleteT = Aws::Vector<DeletableIamProperty>>
  ModifyWorkspaceIamPropertiesRequest& WithPropertiesToDelete(PropertiesToDeleteT&& value) {
    SetPropertiesToDelete(std::forward<PropertiesToDeleteT>(value));
    return *this;
  }
  inline ModifyWorkspaceIamPropertiesRequest& AddPropertiesToDelete(DeletableIamProperty value) {
    m_propertiesToDeleteHasBeenSet = true;
    m_propertiesToDelete.push_back(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_resourceId;

  Aws::String m_workspaceIamRoleArn;

  Aws::Vector<DeletableIamProperty> m_propertiesToDelete;
  bool m_resourceIdHasBeenSet = false;
  bool m_workspaceIamRoleArnHasBeenSet = false;
  bool m_propertiesToDeleteHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
