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
 * <p>The names of the claims in an identity provider's tokens that Kiro reads to
 * identify users.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/kiro-admin-2025-01-12/OIDCClaimKeys">AWS
 * API Reference</a></p>
 */
class OIDCClaimKeys {
 public:
  AWS_KIROADMIN_API OIDCClaimKeys() = default;
  AWS_KIROADMIN_API OIDCClaimKeys(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_KIROADMIN_API OIDCClaimKeys& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_KIROADMIN_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The name of the claim that holds the token's unique ID.</p>
   */
  inline const Aws::String& GetTokenIdClaimKey() const { return m_tokenIdClaimKey; }
  inline bool TokenIdClaimKeyHasBeenSet() const { return m_tokenIdClaimKeyHasBeenSet; }
  template <typename TokenIdClaimKeyT = Aws::String>
  void SetTokenIdClaimKey(TokenIdClaimKeyT&& value) {
    m_tokenIdClaimKeyHasBeenSet = true;
    m_tokenIdClaimKey = std::forward<TokenIdClaimKeyT>(value);
  }
  template <typename TokenIdClaimKeyT = Aws::String>
  OIDCClaimKeys& WithTokenIdClaimKey(TokenIdClaimKeyT&& value) {
    SetTokenIdClaimKey(std::forward<TokenIdClaimKeyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the claim that holds the user's ID, such as <code>sub</code>.</p>
   */
  inline const Aws::String& GetUserIdClaimKey() const { return m_userIdClaimKey; }
  inline bool UserIdClaimKeyHasBeenSet() const { return m_userIdClaimKeyHasBeenSet; }
  template <typename UserIdClaimKeyT = Aws::String>
  void SetUserIdClaimKey(UserIdClaimKeyT&& value) {
    m_userIdClaimKeyHasBeenSet = true;
    m_userIdClaimKey = std::forward<UserIdClaimKeyT>(value);
  }
  template <typename UserIdClaimKeyT = Aws::String>
  OIDCClaimKeys& WithUserIdClaimKey(UserIdClaimKeyT&& value) {
    SetUserIdClaimKey(std::forward<UserIdClaimKeyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the claim that holds the application's client ID. Must be
   * <code>aud</code>.</p>
   */
  inline const Aws::String& GetAppClaimKey() const { return m_appClaimKey; }
  inline bool AppClaimKeyHasBeenSet() const { return m_appClaimKeyHasBeenSet; }
  template <typename AppClaimKeyT = Aws::String>
  void SetAppClaimKey(AppClaimKeyT&& value) {
    m_appClaimKeyHasBeenSet = true;
    m_appClaimKey = std::forward<AppClaimKeyT>(value);
  }
  template <typename AppClaimKeyT = Aws::String>
  OIDCClaimKeys& WithAppClaimKey(AppClaimKeyT&& value) {
    SetAppClaimKey(std::forward<AppClaimKeyT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_tokenIdClaimKey;

  Aws::String m_userIdClaimKey;

  Aws::String m_appClaimKey;
  bool m_tokenIdClaimKeyHasBeenSet = false;
  bool m_userIdClaimKeyHasBeenSet = false;
  bool m_appClaimKeyHasBeenSet = false;
};

}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
