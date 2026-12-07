/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/organizations/OrganizationsRequest.h>
#include <aws/organizations/Organizations_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Organizations {
namespace Model {

/**
 */
class AcceptHandshakeRequest : public OrganizationsRequest {
 public:
  AWS_ORGANIZATIONS_API AcceptHandshakeRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "AcceptHandshake"; }

  AWS_ORGANIZATIONS_API Aws::String SerializePayload() const override;

  AWS_ORGANIZATIONS_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>ID for the handshake that you want to accept.</p> <p>The <a
   * href="http://wikipedia.org/wiki/regex">regex pattern</a> for handshake ID string
   * requires "h-" followed by from 8 to 32 lowercase letters or digits.</p>
   */
  inline const Aws::String& GetHandshakeId() const { return m_handshakeId; }
  inline bool HandshakeIdHasBeenSet() const { return m_handshakeIdHasBeenSet; }
  template <typename HandshakeIdT = Aws::String>
  void SetHandshakeId(HandshakeIdT&& value) {
    m_handshakeIdHasBeenSet = true;
    m_handshakeId = std::forward<HandshakeIdT>(value);
  }
  template <typename HandshakeIdT = Aws::String>
  AcceptHandshakeRequest& WithHandshakeId(HandshakeIdT&& value) {
    SetHandshakeId(std::forward<HandshakeIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The one-time passcode that we sent to the primary email address of the
   * invited account. Required only when the handshake's <code>Resources</code>
   * includes a <code>VERIFICATION_METHOD</code> entry with the value
   * <code>ONE_TIME_PASSCODE</code>. If you requested a new passcode, specify the
   * most recent one. If you specify this parameter for a handshake that doesn't
   * require a passcode, the operation fails with
   * <code>ConstraintViolationException</code> and the reason
   * <code>ONE_TIME_PASSCODE_NOT_APPLICABLE</code>.</p>
   */
  inline const Aws::String& GetOneTimePasscode() const { return m_oneTimePasscode; }
  inline bool OneTimePasscodeHasBeenSet() const { return m_oneTimePasscodeHasBeenSet; }
  template <typename OneTimePasscodeT = Aws::String>
  void SetOneTimePasscode(OneTimePasscodeT&& value) {
    m_oneTimePasscodeHasBeenSet = true;
    m_oneTimePasscode = std::forward<OneTimePasscodeT>(value);
  }
  template <typename OneTimePasscodeT = Aws::String>
  AcceptHandshakeRequest& WithOneTimePasscode(OneTimePasscodeT&& value) {
    SetOneTimePasscode(std::forward<OneTimePasscodeT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_handshakeId;

  Aws::String m_oneTimePasscode;
  bool m_handshakeIdHasBeenSet = false;
  bool m_oneTimePasscodeHasBeenSet = false;
};

}  // namespace Model
}  // namespace Organizations
}  // namespace Aws
