/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/AccessControlEntry.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Context {
namespace Model {

/**
 * <p>Who can see information a caller writes into AWS Context: an access control
 * list whose entries each allow or deny one end user or group, or every reader
 * (<code>*</code>). Deny wins: a reader matched by a <code>DENY</code> entry, by
 * ID, through a group or by <code>*</code>, is denied even when an
 * <code>ALLOW</code> entry also matches. Otherwise a reader matched by an
 * <code>ALLOW</code> entry is allowed. Every other reader is denied. What an
 * absent <code>AccessControlConfig</code>, or an absent or empty list, means is
 * stated by the operation member that takes it.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/AccessControlConfig">AWS
 * API Reference</a></p>
 */
class AccessControlConfig {
 public:
  AWS_CONTEXT_API AccessControlConfig() = default;
  AWS_CONTEXT_API AccessControlConfig(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API AccessControlConfig& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Entries, each allowing or denying one principal.</p>
   */
  inline const Aws::Vector<AccessControlEntry>& GetAccessControlList() const { return m_accessControlList; }
  inline bool AccessControlListHasBeenSet() const { return m_accessControlListHasBeenSet; }
  template <typename AccessControlListT = Aws::Vector<AccessControlEntry>>
  void SetAccessControlList(AccessControlListT&& value) {
    m_accessControlListHasBeenSet = true;
    m_accessControlList = std::forward<AccessControlListT>(value);
  }
  template <typename AccessControlListT = Aws::Vector<AccessControlEntry>>
  AccessControlConfig& WithAccessControlList(AccessControlListT&& value) {
    SetAccessControlList(std::forward<AccessControlListT>(value));
    return *this;
  }
  template <typename AccessControlListT = AccessControlEntry>
  AccessControlConfig& AddAccessControlList(AccessControlListT&& value) {
    m_accessControlListHasBeenSet = true;
    m_accessControlList.emplace_back(std::forward<AccessControlListT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<AccessControlEntry> m_accessControlList;
  bool m_accessControlListHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
