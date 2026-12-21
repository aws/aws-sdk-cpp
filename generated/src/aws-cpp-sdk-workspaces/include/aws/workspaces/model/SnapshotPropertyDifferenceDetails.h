/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/crt/cbor/Cbor.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>
#include <aws/workspaces/model/InstalledApplicationsDifference.h>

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
 * <p>Describes the details of a snapshot property difference. At most one member
 * is set, and it matches <code>PropertyName</code>. No member exists for
 * <code>PROTOCOL_COMPATIBILITY</code> or
 * <code>FIRMWARE_COMPATIBILITY</code>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/SnapshotPropertyDifferenceDetails">AWS
 * API Reference</a></p>
 */
class SnapshotPropertyDifferenceDetails {
 public:
  AWS_WORKSPACES_API SnapshotPropertyDifferenceDetails() = default;
  AWS_WORKSPACES_API SnapshotPropertyDifferenceDetails(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_WORKSPACES_API SnapshotPropertyDifferenceDetails& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_WORKSPACES_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The details of an <code>INSTALLED_APPLICATIONS</code> difference.</p>
   */
  inline const InstalledApplicationsDifference& GetInstalledApplications() const { return m_installedApplications; }
  inline bool InstalledApplicationsHasBeenSet() const { return m_installedApplicationsHasBeenSet; }
  template <typename InstalledApplicationsT = InstalledApplicationsDifference>
  void SetInstalledApplications(InstalledApplicationsT&& value) {
    m_installedApplicationsHasBeenSet = true;
    m_installedApplications = std::forward<InstalledApplicationsT>(value);
  }
  template <typename InstalledApplicationsT = InstalledApplicationsDifference>
  SnapshotPropertyDifferenceDetails& WithInstalledApplications(InstalledApplicationsT&& value) {
    SetInstalledApplications(std::forward<InstalledApplicationsT>(value));
    return *this;
  }
  ///@}
 private:
  InstalledApplicationsDifference m_installedApplications;
  bool m_installedApplicationsHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
