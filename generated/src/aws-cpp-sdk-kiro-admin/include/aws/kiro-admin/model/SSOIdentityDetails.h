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
 * <p>The IAM Identity Center instance a profile uses.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/kiro-admin-2025-01-12/SSOIdentityDetails">AWS
 * API Reference</a></p>
 */
class SSOIdentityDetails {
 public:
  AWS_KIROADMIN_API SSOIdentityDetails() = default;
  AWS_KIROADMIN_API SSOIdentityDetails(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_KIROADMIN_API SSOIdentityDetails& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_KIROADMIN_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the IAM Identity Center instance.</p>
   */
  inline const Aws::String& GetInstanceArn() const { return m_instanceArn; }
  inline bool InstanceArnHasBeenSet() const { return m_instanceArnHasBeenSet; }
  template <typename InstanceArnT = Aws::String>
  void SetInstanceArn(InstanceArnT&& value) {
    m_instanceArnHasBeenSet = true;
    m_instanceArn = std::forward<InstanceArnT>(value);
  }
  template <typename InstanceArnT = Aws::String>
  SSOIdentityDetails& WithInstanceArn(InstanceArnT&& value) {
    SetInstanceArn(std::forward<InstanceArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The AWS Region of the IAM Identity Center instance.</p>
   */
  inline const Aws::String& GetSsoRegion() const { return m_ssoRegion; }
  inline bool SsoRegionHasBeenSet() const { return m_ssoRegionHasBeenSet; }
  template <typename SsoRegionT = Aws::String>
  void SetSsoRegion(SsoRegionT&& value) {
    m_ssoRegionHasBeenSet = true;
    m_ssoRegion = std::forward<SsoRegionT>(value);
  }
  template <typename SsoRegionT = Aws::String>
  SSOIdentityDetails& WithSsoRegion(SsoRegionT&& value) {
    SetSsoRegion(std::forward<SsoRegionT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_instanceArn;

  Aws::String m_ssoRegion;
  bool m_instanceArnHasBeenSet = false;
  bool m_ssoRegionHasBeenSet = false;
};

}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
