/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/WorkforceSignInStatus.h>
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
 * <p>Contains the settings for workforce sign-in. Your employees can sign in to an
 * agent context's Model Context Protocol (MCP) server through your own identity
 * provider. While ENABLED, the resource's <code>mcpServerUrl</code> carries
 * <code>signInUrl</code> as its <code>login_hint</code>, so an MCP client that
 * connects without credentials is sent to that identity provider to sign in.</p>
 * <p>On <code>UpdateAgentContext</code>, AWS Context merges the members that you
 * send into the stored settings. Setting <code>status</code> to DISABLED clears
 * them.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/WorkforceSignInConfig">AWS
 * API Reference</a></p>
 */
class WorkforceSignInConfig {
 public:
  AWS_CONTEXT_API WorkforceSignInConfig() = default;
  AWS_CONTEXT_API WorkforceSignInConfig(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API WorkforceSignInConfig& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Whether workforce sign-in is on. Reads ENABLED while a <code>signInUrl</code>
   * is stored, DISABLED otherwise. On Create, a config with a <code>signInUrl</code>
   * defaults to ENABLED. On Update, DISABLED removes the stored
   * <code>signInUrl</code>. ENABLED requires a <code>signInUrl</code>, supplied in
   * the same request or already stored on the resource.</p>
   */
  inline WorkforceSignInStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(WorkforceSignInStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline WorkforceSignInConfig& WithStatus(WorkforceSignInStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The URL that starts a sign-in to your AWS application at the identity
   * provider. For example, an Okta application link, a Microsoft Entra My Apps link,
   * or an IAM Identity Center access portal URL. HTTPS only, a single line with no
   * whitespace, 9 to 2048 characters. Sent alone, it replaces the stored URL and
   * turns sign-in ENABLED. It cannot be sent together with <code>status</code>
   * DISABLED in the same request.</p>
   */
  inline const Aws::String& GetSignInUrl() const { return m_signInUrl; }
  inline bool SignInUrlHasBeenSet() const { return m_signInUrlHasBeenSet; }
  template <typename SignInUrlT = Aws::String>
  void SetSignInUrl(SignInUrlT&& value) {
    m_signInUrlHasBeenSet = true;
    m_signInUrl = std::forward<SignInUrlT>(value);
  }
  template <typename SignInUrlT = Aws::String>
  WorkforceSignInConfig& WithSignInUrl(SignInUrlT&& value) {
    SetSignInUrl(std::forward<SignInUrlT>(value));
    return *this;
  }
  ///@}
 private:
  WorkforceSignInStatus m_status{WorkforceSignInStatus::NOT_SET};

  Aws::String m_signInUrl;
  bool m_statusHasBeenSet = false;
  bool m_signInUrlHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
