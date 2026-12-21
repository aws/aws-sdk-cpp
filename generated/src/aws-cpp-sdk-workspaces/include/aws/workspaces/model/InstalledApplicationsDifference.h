/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>
#include <aws/workspaces/model/WorkSpaceApplicationSummary.h>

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
 * <p>Describes the applications that differ between a snapshot and the WorkSpace
 * as it is now.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/InstalledApplicationsDifference">AWS
 * API Reference</a></p>
 */
class InstalledApplicationsDifference {
 public:
  AWS_WORKSPACES_API InstalledApplicationsDifference() = default;
  AWS_WORKSPACES_API InstalledApplicationsDifference(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_WORKSPACES_API InstalledApplicationsDifference& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_WORKSPACES_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The applications that were installed when the snapshot was taken and aren't
   * installed on the WorkSpace now. Restoring the snapshot restores the files of
   * these applications, but it doesn't update the WorkSpaces application metadata.
   * Associate and deploy each application again before you use it.</p>
   */
  inline const Aws::Vector<WorkSpaceApplicationSummary>& GetRemovedApplications() const { return m_removedApplications; }
  inline bool RemovedApplicationsHasBeenSet() const { return m_removedApplicationsHasBeenSet; }
  template <typename RemovedApplicationsT = Aws::Vector<WorkSpaceApplicationSummary>>
  void SetRemovedApplications(RemovedApplicationsT&& value) {
    m_removedApplicationsHasBeenSet = true;
    m_removedApplications = std::forward<RemovedApplicationsT>(value);
  }
  template <typename RemovedApplicationsT = Aws::Vector<WorkSpaceApplicationSummary>>
  InstalledApplicationsDifference& WithRemovedApplications(RemovedApplicationsT&& value) {
    SetRemovedApplications(std::forward<RemovedApplicationsT>(value));
    return *this;
  }
  template <typename RemovedApplicationsT = WorkSpaceApplicationSummary>
  InstalledApplicationsDifference& AddRemovedApplications(RemovedApplicationsT&& value) {
    m_removedApplicationsHasBeenSet = true;
    m_removedApplications.emplace_back(std::forward<RemovedApplicationsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<WorkSpaceApplicationSummary> m_removedApplications;
  bool m_removedApplicationsHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
