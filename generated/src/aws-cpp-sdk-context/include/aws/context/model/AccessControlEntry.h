/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/AccessEffect.h>
#include <aws/context/model/PrincipalType.h>
#include <aws/core/utils/memory/stl/AWSString.h>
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
 * <p>Allows or denies one end user or group, or every reader
 * (<code>*</code>).</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/AccessControlEntry">AWS
 * API Reference</a></p>
 */
class AccessControlEntry {
 public:
  AWS_CONTEXT_API AccessControlEntry() = default;
  AWS_CONTEXT_API AccessControlEntry(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API AccessControlEntry& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Specifies whether the principal can see the information.</p> <p>Valid
   * values:</p> <ul> <li> <p> <code>ALLOW</code> - Access is allowed.</p> </li> <li>
   * <p> <code>DENY</code> - Access is denied.</p> </li> </ul>
   */
  inline AccessEffect GetAccess() const { return m_access; }
  inline bool AccessHasBeenSet() const { return m_accessHasBeenSet; }
  inline void SetAccess(AccessEffect value) {
    m_accessHasBeenSet = true;
    m_access = value;
  }
  inline AccessControlEntry& WithAccess(AccessEffect value) {
    SetAccess(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The principal's opaque user or group ID, or <code>*</code> for every reader
   * authorized on the resource.</p>
   */
  inline const Aws::String& GetPrincipalId() const { return m_principalId; }
  inline bool PrincipalIdHasBeenSet() const { return m_principalIdHasBeenSet; }
  template <typename PrincipalIdT = Aws::String>
  void SetPrincipalId(PrincipalIdT&& value) {
    m_principalIdHasBeenSet = true;
    m_principalId = std::forward<PrincipalIdT>(value);
  }
  template <typename PrincipalIdT = Aws::String>
  AccessControlEntry& WithPrincipalId(PrincipalIdT&& value) {
    SetPrincipalId(std::forward<PrincipalIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether <code>principalId</code> names a user or a group. Required
   * unless <code>principalId</code> is <code>*</code>, where it is ignored.</p>
   * <p>Valid values:</p> <ul> <li> <p> <code>USER</code> - An end user.</p> </li>
   * <li> <p> <code>GROUP</code> - A group of end users.</p> </li> </ul>
   */
  inline PrincipalType GetPrincipalType() const { return m_principalType; }
  inline bool PrincipalTypeHasBeenSet() const { return m_principalTypeHasBeenSet; }
  inline void SetPrincipalType(PrincipalType value) {
    m_principalTypeHasBeenSet = true;
    m_principalType = value;
  }
  inline AccessControlEntry& WithPrincipalType(PrincipalType value) {
    SetPrincipalType(value);
    return *this;
  }
  ///@}
 private:
  AccessEffect m_access{AccessEffect::NOT_SET};

  Aws::String m_principalId;

  PrincipalType m_principalType{PrincipalType::NOT_SET};
  bool m_accessHasBeenSet = false;
  bool m_principalIdHasBeenSet = false;
  bool m_principalTypeHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
