/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/crt/cbor/Cbor.h>
#include <aws/kiro-admin/KiroAdmin_EXPORTS.h>
#include <aws/kiro-admin/model/ExternalIdentityDetails.h>
#include <aws/kiro-admin/model/SSOIdentityDetails.h>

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
 * <p>The identity source of a profile: IAM Identity Center or an external identity
 * provider.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/kiro-admin-2025-01-12/IdentityDetails">AWS
 * API Reference</a></p>
 */
class IdentityDetails {
 public:
  AWS_KIROADMIN_API IdentityDetails() = default;
  AWS_KIROADMIN_API IdentityDetails(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_KIROADMIN_API IdentityDetails& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_KIROADMIN_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Set when the profile uses IAM Identity Center.</p>
   */
  inline const SSOIdentityDetails& GetSsoIdentityDetails() const { return m_ssoIdentityDetails; }
  inline bool SsoIdentityDetailsHasBeenSet() const { return m_ssoIdentityDetailsHasBeenSet; }
  template <typename SsoIdentityDetailsT = SSOIdentityDetails>
  void SetSsoIdentityDetails(SsoIdentityDetailsT&& value) {
    m_ssoIdentityDetailsHasBeenSet = true;
    m_ssoIdentityDetails = std::forward<SsoIdentityDetailsT>(value);
  }
  template <typename SsoIdentityDetailsT = SSOIdentityDetails>
  IdentityDetails& WithSsoIdentityDetails(SsoIdentityDetailsT&& value) {
    SetSsoIdentityDetails(std::forward<SsoIdentityDetailsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Set when the profile uses an external identity provider.</p>
   */
  inline const ExternalIdentityDetails& GetExternalIdentityDetails() const { return m_externalIdentityDetails; }
  inline bool ExternalIdentityDetailsHasBeenSet() const { return m_externalIdentityDetailsHasBeenSet; }
  template <typename ExternalIdentityDetailsT = ExternalIdentityDetails>
  void SetExternalIdentityDetails(ExternalIdentityDetailsT&& value) {
    m_externalIdentityDetailsHasBeenSet = true;
    m_externalIdentityDetails = std::forward<ExternalIdentityDetailsT>(value);
  }
  template <typename ExternalIdentityDetailsT = ExternalIdentityDetails>
  IdentityDetails& WithExternalIdentityDetails(ExternalIdentityDetailsT&& value) {
    SetExternalIdentityDetails(std::forward<ExternalIdentityDetailsT>(value));
    return *this;
  }
  ///@}
 private:
  SSOIdentityDetails m_ssoIdentityDetails;

  ExternalIdentityDetails m_externalIdentityDetails;
  bool m_ssoIdentityDetailsHasBeenSet = false;
  bool m_externalIdentityDetailsHasBeenSet = false;
};

}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
