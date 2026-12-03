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
 * <p>Identity store information returned in responses, includes the
 * service-created application ARN.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/IdentityStoreInfo">AWS
 * API Reference</a></p>
 */
class IdentityStoreInfo {
 public:
  AWS_ASSURANCE_API IdentityStoreInfo() = default;
  AWS_ASSURANCE_API IdentityStoreInfo(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API IdentityStoreInfo& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The IAM Identity Center application ARN—created and managed by AWS
   * Assurance.</p>
   */
  inline const Aws::String& GetApplicationArn() const { return m_applicationArn; }
  inline bool ApplicationArnHasBeenSet() const { return m_applicationArnHasBeenSet; }
  template <typename ApplicationArnT = Aws::String>
  void SetApplicationArn(ApplicationArnT&& value) {
    m_applicationArnHasBeenSet = true;
    m_applicationArn = std::forward<ApplicationArnT>(value);
  }
  template <typename ApplicationArnT = Aws::String>
  IdentityStoreInfo& WithApplicationArn(ApplicationArnT&& value) {
    SetApplicationArn(std::forward<ApplicationArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of your IAM Identity Center instance, as provided at create or update
   * time.</p>
   */
  inline const Aws::String& GetInstanceArn() const { return m_instanceArn; }
  inline bool InstanceArnHasBeenSet() const { return m_instanceArnHasBeenSet; }
  template <typename InstanceArnT = Aws::String>
  void SetInstanceArn(InstanceArnT&& value) {
    m_instanceArnHasBeenSet = true;
    m_instanceArn = std::forward<InstanceArnT>(value);
  }
  template <typename InstanceArnT = Aws::String>
  IdentityStoreInfo& WithInstanceArn(InstanceArnT&& value) {
    SetInstanceArn(std::forward<InstanceArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The AWS Region of the IAM Identity Center instance.</p>
   */
  inline const Aws::String& GetRegion() const { return m_region; }
  inline bool RegionHasBeenSet() const { return m_regionHasBeenSet; }
  template <typename RegionT = Aws::String>
  void SetRegion(RegionT&& value) {
    m_regionHasBeenSet = true;
    m_region = std::forward<RegionT>(value);
  }
  template <typename RegionT = Aws::String>
  IdentityStoreInfo& WithRegion(RegionT&& value) {
    SetRegion(std::forward<RegionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IAM role assumed through Trusted Identity Propagation to issue temporary
   * credentials for IAM Identity Center users.</p>
   */
  inline const Aws::String& GetIdentityCenterRole() const { return m_identityCenterRole; }
  inline bool IdentityCenterRoleHasBeenSet() const { return m_identityCenterRoleHasBeenSet; }
  template <typename IdentityCenterRoleT = Aws::String>
  void SetIdentityCenterRole(IdentityCenterRoleT&& value) {
    m_identityCenterRoleHasBeenSet = true;
    m_identityCenterRole = std::forward<IdentityCenterRoleT>(value);
  }
  template <typename IdentityCenterRoleT = Aws::String>
  IdentityStoreInfo& WithIdentityCenterRole(IdentityCenterRoleT&& value) {
    SetIdentityCenterRole(std::forward<IdentityCenterRoleT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_applicationArn;

  Aws::String m_instanceArn;

  Aws::String m_region;

  Aws::String m_identityCenterRole;
  bool m_applicationArnHasBeenSet = false;
  bool m_instanceArnHasBeenSet = false;
  bool m_regionHasBeenSet = false;
  bool m_identityCenterRoleHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
