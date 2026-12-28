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
 * <p>An IAM Identity Center instance to use as a profile's identity
 * source.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/kiro-admin-2025-01-12/SSOIdentitySource">AWS
 * API Reference</a></p>
 */
class SSOIdentitySource {
 public:
  AWS_KIROADMIN_API SSOIdentitySource() = default;
  AWS_KIROADMIN_API SSOIdentitySource(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_KIROADMIN_API SSOIdentitySource& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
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
  SSOIdentitySource& WithInstanceArn(InstanceArnT&& value) {
    SetInstanceArn(std::forward<InstanceArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The AWS Region of the IAM Identity Center instance. Required when you create
   * a profile.</p>
   */
  inline const Aws::String& GetSsoRegion() const { return m_ssoRegion; }
  inline bool SsoRegionHasBeenSet() const { return m_ssoRegionHasBeenSet; }
  template <typename SsoRegionT = Aws::String>
  void SetSsoRegion(SsoRegionT&& value) {
    m_ssoRegionHasBeenSet = true;
    m_ssoRegion = std::forward<SsoRegionT>(value);
  }
  template <typename SsoRegionT = Aws::String>
  SSOIdentitySource& WithSsoRegion(SsoRegionT&& value) {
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
