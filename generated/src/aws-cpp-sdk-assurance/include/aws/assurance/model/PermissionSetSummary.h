/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>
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
 * <p>Summary of a permission set for list operations.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/PermissionSetSummary">AWS
 * API Reference</a></p>
 */
class PermissionSetSummary {
 public:
  AWS_ASSURANCE_API PermissionSetSummary() = default;
  AWS_ASSURANCE_API PermissionSetSummary(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API PermissionSetSummary& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The identifier of the permission set.</p>
   */
  inline const Aws::String& GetPermissionSetId() const { return m_permissionSetId; }
  inline bool PermissionSetIdHasBeenSet() const { return m_permissionSetIdHasBeenSet; }
  template <typename PermissionSetIdT = Aws::String>
  void SetPermissionSetId(PermissionSetIdT&& value) {
    m_permissionSetIdHasBeenSet = true;
    m_permissionSetId = std::forward<PermissionSetIdT>(value);
  }
  template <typename PermissionSetIdT = Aws::String>
  PermissionSetSummary& WithPermissionSetId(PermissionSetIdT&& value) {
    SetPermissionSetId(std::forward<PermissionSetIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the permission set.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  PermissionSetSummary& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of permissions in the permission set.</p>
   */
  inline int64_t GetPermissionCount() const { return m_permissionCount; }
  inline bool PermissionCountHasBeenSet() const { return m_permissionCountHasBeenSet; }
  inline void SetPermissionCount(int64_t value) {
    m_permissionCountHasBeenSet = true;
    m_permissionCount = value;
  }
  inline PermissionSetSummary& WithPermissionCount(int64_t value) {
    SetPermissionCount(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_permissionSetId;

  Aws::String m_name;

  int64_t m_permissionCount{0};
  bool m_permissionSetIdHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_permissionCountHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
