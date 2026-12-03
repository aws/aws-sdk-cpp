/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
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
 * <p>An identity source to trust. Set exactly one member. An ARN of any other
 * resource type is a ValidationException.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/TrustedIdentitySource">AWS
 * API Reference</a></p>
 */
class TrustedIdentitySource {
 public:
  AWS_CONTEXT_API TrustedIdentitySource() = default;
  AWS_CONTEXT_API TrustedIdentitySource(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API TrustedIdentitySource& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>An IAM Identity Center identity store ARN, for example
   * <code>arn:aws:identitystore::111122223333:identitystore/d-1234567890</code>. IAM
   * Identity Center DescribeInstance returns it as
   * <code>IdentityStoreArn</code>.</p>
   */
  inline const Aws::String& GetIdentityStoreArn() const { return m_identityStoreArn; }
  inline bool IdentityStoreArnHasBeenSet() const { return m_identityStoreArnHasBeenSet; }
  template <typename IdentityStoreArnT = Aws::String>
  void SetIdentityStoreArn(IdentityStoreArnT&& value) {
    m_identityStoreArnHasBeenSet = true;
    m_identityStoreArn = std::forward<IdentityStoreArnT>(value);
  }
  template <typename IdentityStoreArnT = Aws::String>
  TrustedIdentitySource& WithIdentityStoreArn(IdentityStoreArnT&& value) {
    SetIdentityStoreArn(std::forward<IdentityStoreArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An IAM OIDC or SAML identity provider ARN, for example
   * <code>arn:aws:iam::111122223333:oidc-provider/example.com</code>.</p>
   */
  inline const Aws::String& GetIdentityProviderArn() const { return m_identityProviderArn; }
  inline bool IdentityProviderArnHasBeenSet() const { return m_identityProviderArnHasBeenSet; }
  template <typename IdentityProviderArnT = Aws::String>
  void SetIdentityProviderArn(IdentityProviderArnT&& value) {
    m_identityProviderArnHasBeenSet = true;
    m_identityProviderArn = std::forward<IdentityProviderArnT>(value);
  }
  template <typename IdentityProviderArnT = Aws::String>
  TrustedIdentitySource& WithIdentityProviderArn(IdentityProviderArnT&& value) {
    SetIdentityProviderArn(std::forward<IdentityProviderArnT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_identityStoreArn;

  Aws::String m_identityProviderArn;
  bool m_identityStoreArnHasBeenSet = false;
  bool m_identityProviderArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
