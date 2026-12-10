/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/socialmessaging/SocialMessagingRequest.h>
#include <aws/socialmessaging/SocialMessaging_EXPORTS.h>

#include <utility>

namespace Aws {
namespace SocialMessaging {
namespace Model {

/**
 */
class UpdateWhatsAppUsernameRequest : public SocialMessagingRequest {
 public:
  AWS_SOCIALMESSAGING_API UpdateWhatsAppUsernameRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateWhatsAppUsername"; }

  AWS_SOCIALMESSAGING_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The unique identifier of the phone number to set the username for. The phone
   * number identifiers are formatted as
   * <code>phone-number-id-01234567890123456789012345678901</code>. Use
   * <code>GetLinkedWhatsAppBusinessAccount</code> to find a phone number's ID.</p>
   */
  inline const Aws::String& GetOriginationPhoneNumberId() const { return m_originationPhoneNumberId; }
  inline bool OriginationPhoneNumberIdHasBeenSet() const { return m_originationPhoneNumberIdHasBeenSet; }
  template <typename OriginationPhoneNumberIdT = Aws::String>
  void SetOriginationPhoneNumberId(OriginationPhoneNumberIdT&& value) {
    m_originationPhoneNumberIdHasBeenSet = true;
    m_originationPhoneNumberId = std::forward<OriginationPhoneNumberIdT>(value);
  }
  template <typename OriginationPhoneNumberIdT = Aws::String>
  UpdateWhatsAppUsernameRequest& WithOriginationPhoneNumberId(OriginationPhoneNumberIdT&& value) {
    SetOriginationPhoneNumberId(std::forward<OriginationPhoneNumberIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The username to adopt. A username is 3 to 35 characters long and can contain
   * only lowercase letters (a-z), digits (0-9), periods (.), and underscores (_). It
   * must contain at least one letter, can't start or end with a period or contain
   * two consecutive periods, can't start with <code>www</code>, and can't end with a
   * domain suffix such as <code>.com</code>.</p> <p>Usernames are compared without
   * regard to case. Meta can reject a username that meets these rules. If a Facebook
   * Page or Instagram account already uses the username, you must link your phone
   * number to that account first.</p>
   */
  inline const Aws::String& GetUsername() const { return m_username; }
  inline bool UsernameHasBeenSet() const { return m_usernameHasBeenSet; }
  template <typename UsernameT = Aws::String>
  void SetUsername(UsernameT&& value) {
    m_usernameHasBeenSet = true;
    m_username = std::forward<UsernameT>(value);
  }
  template <typename UsernameT = Aws::String>
  UpdateWhatsAppUsernameRequest& WithUsername(UsernameT&& value) {
    SetUsername(std::forward<UsernameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>What to do when another phone number in the same business portfolio already
   * uses the username. Valid values are <code>none</code> and
   * <code>force_transfer</code>. With <code>none</code>, the default, the request
   * fails. With <code>force_transfer</code>, the username moves from the other phone
   * number to this one.</p>
   */
  inline const Aws::String& GetTransferAction() const { return m_transferAction; }
  inline bool TransferActionHasBeenSet() const { return m_transferActionHasBeenSet; }
  template <typename TransferActionT = Aws::String>
  void SetTransferAction(TransferActionT&& value) {
    m_transferActionHasBeenSet = true;
    m_transferAction = std::forward<TransferActionT>(value);
  }
  template <typename TransferActionT = Aws::String>
  UpdateWhatsAppUsernameRequest& WithTransferAction(TransferActionT&& value) {
    SetTransferAction(std::forward<TransferActionT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_originationPhoneNumberId;

  Aws::String m_username;

  Aws::String m_transferAction;
  bool m_originationPhoneNumberIdHasBeenSet = false;
  bool m_usernameHasBeenSet = false;
  bool m_transferActionHasBeenSet = false;
};

}  // namespace Model
}  // namespace SocialMessaging
}  // namespace Aws
