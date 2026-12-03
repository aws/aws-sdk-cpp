/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/IamRoleAccess.h>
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
 * <p>The authorization that AWS Context uses to read a connection's data source at
 * search time. Specify at most one member. For a third-party connection, configure
 * Credential Broker settings on its AWS Glue connection, not in this
 * structure.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/AccessConfig">AWS
 * API Reference</a></p>
 */
class AccessConfig {
 public:
  AWS_CONTEXT_API AccessConfig() = default;
  AWS_CONTEXT_API AccessConfig(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API AccessConfig& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Assume-role access. The service assumes <code>roleArn</code> to read the
   * connection's data source.</p>
   */
  inline const IamRoleAccess& GetIamRole() const { return m_iamRole; }
  inline bool IamRoleHasBeenSet() const { return m_iamRoleHasBeenSet; }
  template <typename IamRoleT = IamRoleAccess>
  void SetIamRole(IamRoleT&& value) {
    m_iamRoleHasBeenSet = true;
    m_iamRole = std::forward<IamRoleT>(value);
  }
  template <typename IamRoleT = IamRoleAccess>
  AccessConfig& WithIamRole(IamRoleT&& value) {
    SetIamRole(std::forward<IamRoleT>(value));
    return *this;
  }
  ///@}
 private:
  IamRoleAccess m_iamRole;
  bool m_iamRoleHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
