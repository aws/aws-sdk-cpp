/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Assurance {
namespace Model {

/**
 * <p>Updates the organizational unit scope for the environment. Provide a
 * replacement OU list or set <code>cleared</code> to evaluate the entire
 * organization.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/OrganizationalUnitIdsUpdate">AWS
 * API Reference</a></p>
 */
class OrganizationalUnitIdsUpdate {
 public:
  AWS_ASSURANCE_API OrganizationalUnitIdsUpdate() = default;
  AWS_ASSURANCE_API OrganizationalUnitIdsUpdate(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API OrganizationalUnitIdsUpdate& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The replacement list of organizational units. Accounts in nested
   * organizational units under a listed organizational unit are included.</p>
   */
  inline const Aws::Vector<Aws::String>& GetOrganizationalUnitIds() const { return m_organizationalUnitIds; }
  inline bool OrganizationalUnitIdsHasBeenSet() const { return m_organizationalUnitIdsHasBeenSet; }
  template <typename OrganizationalUnitIdsT = Aws::Vector<Aws::String>>
  void SetOrganizationalUnitIds(OrganizationalUnitIdsT&& value) {
    m_organizationalUnitIdsHasBeenSet = true;
    m_organizationalUnitIds = std::forward<OrganizationalUnitIdsT>(value);
  }
  template <typename OrganizationalUnitIdsT = Aws::Vector<Aws::String>>
  OrganizationalUnitIdsUpdate& WithOrganizationalUnitIds(OrganizationalUnitIdsT&& value) {
    SetOrganizationalUnitIds(std::forward<OrganizationalUnitIdsT>(value));
    return *this;
  }
  template <typename OrganizationalUnitIdsT = Aws::String>
  OrganizationalUnitIdsUpdate& AddOrganizationalUnitIds(OrganizationalUnitIdsT&& value) {
    m_organizationalUnitIdsHasBeenSet = true;
    m_organizationalUnitIds.emplace_back(std::forward<OrganizationalUnitIdsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether to clear OU scoping and evaluate the entire
   * organization.</p>
   */
  inline bool GetCleared() const { return m_cleared; }
  inline bool ClearedHasBeenSet() const { return m_clearedHasBeenSet; }
  inline void SetCleared(bool value) {
    m_clearedHasBeenSet = true;
    m_cleared = value;
  }
  inline OrganizationalUnitIdsUpdate& WithCleared(bool value) {
    SetCleared(value);
    return *this;
  }
  ///@}
 private:
  Aws::Vector<Aws::String> m_organizationalUnitIds;

  bool m_cleared{false};
  bool m_organizationalUnitIdsHasBeenSet = false;
  bool m_clearedHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
