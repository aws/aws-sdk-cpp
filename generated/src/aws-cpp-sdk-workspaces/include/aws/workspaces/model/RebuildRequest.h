/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace WorkSpaces {
namespace Model {

/**
 * <p>Describes the information used to rebuild a WorkSpace.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/RebuildRequest">AWS
 * API Reference</a></p>
 */
class RebuildRequest {
 public:
  AWS_WORKSPACES_API RebuildRequest() = default;
  AWS_WORKSPACES_API RebuildRequest(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_WORKSPACES_API RebuildRequest& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_WORKSPACES_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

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
  RebuildRequest& WithWorkspaceId(WorkspaceIdT&& value) {
    SetWorkspaceId(std::forward<WorkspaceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time of the snapshot to rebuild the WorkSpace from. Use a
   * <code>SnapshotTime</code> value from <code>RebuildSnapshots</code> in the
   * <code>DescribeWorkspaceSnapshots</code> response. If you don't specify a time,
   * WorkSpaces rebuilds the WorkSpace from its most recent snapshot.</p>
   */
  inline const Aws::Utils::DateTime& GetSelectedSnapshotTimestamp() const { return m_selectedSnapshotTimestamp; }
  inline bool SelectedSnapshotTimestampHasBeenSet() const { return m_selectedSnapshotTimestampHasBeenSet; }
  template <typename SelectedSnapshotTimestampT = Aws::Utils::DateTime>
  void SetSelectedSnapshotTimestamp(SelectedSnapshotTimestampT&& value) {
    m_selectedSnapshotTimestampHasBeenSet = true;
    m_selectedSnapshotTimestamp = std::forward<SelectedSnapshotTimestampT>(value);
  }
  template <typename SelectedSnapshotTimestampT = Aws::Utils::DateTime>
  RebuildRequest& WithSelectedSnapshotTimestamp(SelectedSnapshotTimestampT&& value) {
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
