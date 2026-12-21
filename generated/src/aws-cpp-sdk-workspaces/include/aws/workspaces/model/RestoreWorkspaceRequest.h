/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/workspaces/WorkSpacesRequest.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>

#include <utility>

namespace Aws {
namespace WorkSpaces {
namespace Model {

/**
 */
class RestoreWorkspaceRequest : public WorkSpacesRequest {
 public:
  AWS_WORKSPACES_API RestoreWorkspaceRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "RestoreWorkspace"; }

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
  RestoreWorkspaceRequest& WithWorkspaceId(WorkspaceIdT&& value) {
    SetWorkspaceId(std::forward<WorkspaceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time of the snapshot to restore the WorkSpace from. Use a
   * <code>SnapshotTime</code> value from <code>RestoreSnapshots</code> in the
   * <code>DescribeWorkspaceSnapshots</code> response. If you don't specify a time,
   * WorkSpaces restores the WorkSpace to its last known healthy state.</p>
   */
  inline const Aws::Utils::DateTime& GetSelectedSnapshotTimestamp() const { return m_selectedSnapshotTimestamp; }
  inline bool SelectedSnapshotTimestampHasBeenSet() const { return m_selectedSnapshotTimestampHasBeenSet; }
  template <typename SelectedSnapshotTimestampT = Aws::Utils::DateTime>
  void SetSelectedSnapshotTimestamp(SelectedSnapshotTimestampT&& value) {
    m_selectedSnapshotTimestampHasBeenSet = true;
    m_selectedSnapshotTimestamp = std::forward<SelectedSnapshotTimestampT>(value);
  }
  template <typename SelectedSnapshotTimestampT = Aws::Utils::DateTime>
  RestoreWorkspaceRequest& WithSelectedSnapshotTimestamp(SelectedSnapshotTimestampT&& value) {
    SetSelectedSnapshotTimestamp(std::forward<SelectedSnapshotTimestampT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_workspaceId;

  Aws::Utils::DateTime m_selectedSnapshotTimestamp{};
  bool m_workspaceIdHasBeenSet = false;
  bool m_selectedSnapshotTimestampHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
