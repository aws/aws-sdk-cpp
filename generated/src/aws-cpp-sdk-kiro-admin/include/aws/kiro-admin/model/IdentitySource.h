/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/crt/cbor/Cbor.h>
#include <aws/kiro-admin/KiroAdmin_EXPORTS.h>
#include <aws/kiro-admin/model/ExternalIdentitySource.h>
#include <aws/kiro-admin/model/SSOIdentitySource.h>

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
 * <p>The identity source of a profile. Specify exactly one of the
 * members.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/kiro-admin-2025-01-12/IdentitySource">AWS
 * API Reference</a></p>
 */
class IdentitySource {
 public:
  AWS_KIROADMIN_API IdentitySource() = default;
  AWS_KIROADMIN_API IdentitySource(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_KIROADMIN_API IdentitySource& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_KIROADMIN_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Use an IAM Identity Center instance.</p>
   */
  inline const SSOIdentitySource& GetSsoIdentitySource() const { return m_ssoIdentitySource; }
  inline bool SsoIdentitySourceHasBeenSet() const { return m_ssoIdentitySourceHasBeenSet; }
  template <typename SsoIdentitySourceT = SSOIdentitySource>
  void SetSsoIdentitySource(SsoIdentitySourceT&& value) {
    m_ssoIdentitySourceHasBeenSet = true;
    m_ssoIdentitySource = std::forward<SsoIdentitySourceT>(value);
  }
  template <typename SsoIdentitySourceT = SSOIdentitySource>
  IdentitySource& WithSsoIdentitySource(SsoIdentitySourceT&& value) {
    SetSsoIdentitySource(std::forward<SsoIdentitySourceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Use an external OpenID Connect (OIDC) identity provider.</p>
   */
  inline const ExternalIdentitySource& GetExternalIdentitySource() const { return m_externalIdentitySource; }
  inline bool ExternalIdentitySourceHasBeenSet() const { return m_externalIdentitySourceHasBeenSet; }
  template <typename ExternalIdentitySourceT = ExternalIdentitySource>
  void SetExternalIdentitySource(ExternalIdentitySourceT&& value) {
    m_externalIdentitySourceHasBeenSet = true;
    m_externalIdentitySource = std::forward<ExternalIdentitySourceT>(value);
  }
  template <typename ExternalIdentitySourceT = ExternalIdentitySource>
  IdentitySource& WithExternalIdentitySource(ExternalIdentitySourceT&& value) {
    SetExternalIdentitySource(std::forward<ExternalIdentitySourceT>(value));
    return *this;
  }
  ///@}
 private:
  SSOIdentitySource m_ssoIdentitySource;

  ExternalIdentitySource m_externalIdentitySource;
  bool m_ssoIdentitySourceHasBeenSet = false;
  bool m_externalIdentitySourceHasBeenSet = false;
};

}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
