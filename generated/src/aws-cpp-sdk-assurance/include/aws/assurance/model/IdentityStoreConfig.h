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
 * <p>Identity store configuration you provide when creating or updating an
 * environment. AWS Assurance creates and manages the IAM Identity Center
 * application on your behalf.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/IdentityStoreConfig">AWS
 * API Reference</a></p>
 */
class IdentityStoreConfig {
 public:
  AWS_ASSURANCE_API IdentityStoreConfig() = default;
  AWS_ASSURANCE_API IdentityStoreConfig(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API IdentityStoreConfig& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The ARN of your IAM Identity Center instance.</p>
   */
  inline const Aws::String& GetInstanceArn() const { return m_instanceArn; }
  inline bool InstanceArnHasBeenSet() const { return m_instanceArnHasBeenSet; }
  template <typename InstanceArnT = Aws::String>
  void SetInstanceArn(InstanceArnT&& value) {
    m_instanceArnHasBeenSet = true;
    m_instanceArn = std::forward<InstanceArnT>(value);
  }
  template <typename InstanceArnT = Aws::String>
  IdentityStoreConfig& WithInstanceArn(InstanceArnT&& value) {
    SetInstanceArn(std::forward<InstanceArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IAM role assumed through Trusted Identity Propagation to issue temporary
   * credentials for IAM Identity Center users. Trust policy must allow the AWS
   * Assurance service principal to sts:AssumeRole and sts:SetContext.</p>
   */
  inline const Aws::String& GetIdentityCenterRole() const { return m_identityCenterRole; }
  inline bool IdentityCenterRoleHasBeenSet() const { return m_identityCenterRoleHasBeenSet; }
  template <typename IdentityCenterRoleT = Aws::String>
  void SetIdentityCenterRole(IdentityCenterRoleT&& value) {
    m_identityCenterRoleHasBeenSet = true;
    m_identityCenterRole = std::forward<IdentityCenterRoleT>(value);
  }
  template <typename IdentityCenterRoleT = Aws::String>
  IdentityStoreConfig& WithIdentityCenterRole(IdentityCenterRoleT&& value) {
    SetIdentityCenterRole(std::forward<IdentityCenterRoleT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_instanceArn;

  Aws::String m_identityCenterRole;
  bool m_instanceArnHasBeenSet = false;
  bool m_identityCenterRoleHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
