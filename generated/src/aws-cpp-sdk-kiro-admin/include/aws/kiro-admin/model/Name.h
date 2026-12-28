/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/kiro-admin/KiroAdmin_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace KiroAdmin {
namespace Model {

/**
 * <p>The user's full name.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/kiro-admin-2025-01-12/Name">AWS API
 * Reference</a></p>
 */
class Name {
 public:
  AWS_KIROADMIN_API Name() = default;
  AWS_KIROADMIN_API Name(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_KIROADMIN_API Name& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_KIROADMIN_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The user's family name.</p>
   */
  inline const Aws::String& GetFamilyName() const { return m_familyName; }
  inline bool FamilyNameHasBeenSet() const { return m_familyNameHasBeenSet; }
  template <typename FamilyNameT = Aws::String>
  void SetFamilyName(FamilyNameT&& value) {
    m_familyNameHasBeenSet = true;
    m_familyName = std::forward<FamilyNameT>(value);
  }
  template <typename FamilyNameT = Aws::String>
  Name& WithFamilyName(FamilyNameT&& value) {
    SetFamilyName(std::forward<FamilyNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The user's given name.</p>
   */
  inline const Aws::String& GetGivenName() const { return m_givenName; }
  inline bool GivenNameHasBeenSet() const { return m_givenNameHasBeenSet; }
  template <typename GivenNameT = Aws::String>
  void SetGivenName(GivenNameT&& value) {
    m_givenNameHasBeenSet = true;
    m_givenName = std::forward<GivenNameT>(value);
  }
  template <typename GivenNameT = Aws::String>
  Name& WithGivenName(GivenNameT&& value) {
    SetGivenName(std::forward<GivenNameT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_familyName;

  Aws::String m_givenName;
  bool m_familyNameHasBeenSet = false;
  bool m_givenNameHasBeenSet = false;
};

}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
