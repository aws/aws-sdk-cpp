/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>
#include <aws/workspaces/model/SnapshotPropertyDifference.h>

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
 * <p>Describes the properties of a snapshot.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/SnapshotProperties">AWS
 * API Reference</a></p>
 */
class SnapshotProperties {
 public:
  AWS_WORKSPACES_API SnapshotProperties() = default;
  AWS_WORKSPACES_API SnapshotProperties(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_WORKSPACES_API SnapshotProperties& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_WORKSPACES_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The differences between the snapshot and the WorkSpace as it is now.</p>
   */
  inline const Aws::Vector<SnapshotPropertyDifference>& GetPropertyDifferences() const { return m_propertyDifferences; }
  inline bool PropertyDifferencesHasBeenSet() const { return m_propertyDifferencesHasBeenSet; }
  template <typename PropertyDifferencesT = Aws::Vector<SnapshotPropertyDifference>>
  void SetPropertyDifferences(PropertyDifferencesT&& value) {
    m_propertyDifferencesHasBeenSet = true;
    m_propertyDifferences = std::forward<PropertyDifferencesT>(value);
  }
  template <typename PropertyDifferencesT = Aws::Vector<SnapshotPropertyDifference>>
  SnapshotProperties& WithPropertyDifferences(PropertyDifferencesT&& value) {
    SetPropertyDifferences(std::forward<PropertyDifferencesT>(value));
    return *this;
  }
  template <typename PropertyDifferencesT = SnapshotPropertyDifference>
  SnapshotProperties& AddPropertyDifferences(PropertyDifferencesT&& value) {
    m_propertyDifferencesHasBeenSet = true;
    m_propertyDifferences.emplace_back(std::forward<PropertyDifferencesT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<SnapshotPropertyDifference> m_propertyDifferences;
  bool m_propertyDifferencesHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
