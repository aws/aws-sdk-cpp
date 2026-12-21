/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/crt/cbor/Cbor.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>
#include <aws/workspaces/model/SnapshotPropertyDifferenceDetails.h>
#include <aws/workspaces/model/SnapshotPropertyName.h>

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
 * <p>Describes a difference between a snapshot and the WorkSpace as it is
 * now.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/SnapshotPropertyDifference">AWS
 * API Reference</a></p>
 */
class SnapshotPropertyDifference {
 public:
  AWS_WORKSPACES_API SnapshotPropertyDifference() = default;
  AWS_WORKSPACES_API SnapshotPropertyDifference(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_WORKSPACES_API SnapshotPropertyDifference& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_WORKSPACES_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The property that differs. The possible values are:</p> <ul> <li> <p>
   * <code>INSTALLED_APPLICATIONS</code> means that applications installed when the
   * snapshot was taken aren't installed on the WorkSpace now.</p> </li> <li> <p>
   * <code>PROTOCOL_COMPATIBILITY</code> means that the streaming protocol of the
   * WorkSpace changed after the snapshot was taken. You can use the snapshot only to
   * rebuild the WorkSpace.</p> </li> <li> <p> <code>FIRMWARE_COMPATIBILITY</code>
   * means that the firmware of the WorkSpace changed after the snapshot was taken.
   * You can use the snapshot only to rebuild the WorkSpace.</p> </li> </ul>
   */
  inline SnapshotPropertyName GetPropertyName() const { return m_propertyName; }
  inline bool PropertyNameHasBeenSet() const { return m_propertyNameHasBeenSet; }
  inline void SetPropertyName(SnapshotPropertyName value) {
    m_propertyNameHasBeenSet = true;
    m_propertyName = value;
  }
  inline SnapshotPropertyDifference& WithPropertyName(SnapshotPropertyName value) {
    SetPropertyName(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The details of the difference that <code>PropertyName</code> names. This
   * member is absent when the property has no details to report.</p>
   */
  inline const SnapshotPropertyDifferenceDetails& GetDetails() const { return m_details; }
  inline bool DetailsHasBeenSet() const { return m_detailsHasBeenSet; }
  template <typename DetailsT = SnapshotPropertyDifferenceDetails>
  void SetDetails(DetailsT&& value) {
    m_detailsHasBeenSet = true;
    m_details = std::forward<DetailsT>(value);
  }
  template <typename DetailsT = SnapshotPropertyDifferenceDetails>
  SnapshotPropertyDifference& WithDetails(DetailsT&& value) {
    SetDetails(std::forward<DetailsT>(value));
    return *this;
  }
  ///@}
 private:
  SnapshotPropertyName m_propertyName{SnapshotPropertyName::NOT_SET};

  SnapshotPropertyDifferenceDetails m_details;
  bool m_propertyNameHasBeenSet = false;
  bool m_detailsHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
