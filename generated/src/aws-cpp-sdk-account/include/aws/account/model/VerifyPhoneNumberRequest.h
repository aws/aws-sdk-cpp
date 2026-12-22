/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/account/AccountRequest.h>
#include <aws/account/Account_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Account {
namespace Model {

/**
 */
class VerifyPhoneNumberRequest : public AccountRequest {
 public:
  AWS_ACCOUNT_API VerifyPhoneNumberRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "VerifyPhoneNumber"; }

  AWS_ACCOUNT_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>Specifies the 12 digit account ID number of the Amazon Web Services account
   * that you want to access or modify with this operation.</p> <p>If you do not
   * specify this parameter, it defaults to the Amazon Web Services account of the
   * identity used to call the operation.</p> <p>To use this parameter, the caller
   * must be an identity in the <a
   * href="https://docs.aws.amazon.com/organizations/latest/userguide/orgs_getting-started_concepts.html#account">organization's
   * management account</a> or a delegated administrator account, and the specified
   * account ID must be a member account in the same organization. The organization
   * must have <a
   * href="https://docs.aws.amazon.com/organizations/latest/userguide/orgs_manage_org_support-all-features.html">all
   * features enabled</a>, and the organization must have <a
   * href="https://docs.aws.amazon.com/organizations/latest/userguide/services-that-can-integrate-account.html">trusted
   * access</a> enabled for the Account Management service, and optionally a <a
   * href="https://docs.aws.amazon.com/organizations/latest/userguide/orgs_getting-started_concepts.html#delegated-admin">delegated
   * administrator</a> account assigned.</p>  <p>The management account can't
   * specify its own <code>AccountId</code>; it must call the operation in standalone
   * context by not including the <code>AccountId</code> parameter.</p>  <p>To
   * call this operation on an account that is not a member of an organization, then
   * don't specify this parameter, and call the operation using an identity belonging
   * to the account whose contacts you wish to retrieve or modify.</p>
   */
  inline const Aws::String& GetAccountId() const { return m_accountId; }
  inline bool AccountIdHasBeenSet() const { return m_accountIdHasBeenSet; }
  template <typename AccountIdT = Aws::String>
  void SetAccountId(AccountIdT&& value) {
    m_accountIdHasBeenSet = true;
    m_accountId = std::forward<AccountIdT>(value);
  }
  template <typename AccountIdT = Aws::String>
  VerifyPhoneNumberRequest& WithAccountId(AccountIdT&& value) {
    SetAccountId(std::forward<AccountIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The one-time passcode (OTP) that was sent by SMS to the account's primary
   * contact phone number by a call to <a>SendPhoneNumberVerification</a>. The code
   * expires 5 minutes after it is sent. If you call
   * <a>SendPhoneNumberVerification</a> again, codes that were sent earlier no longer
   * work.</p>
   */
  inline const Aws::String& GetOtp() const { return m_otp; }
  inline bool OtpHasBeenSet() const { return m_otpHasBeenSet; }
  template <typename OtpT = Aws::String>
  void SetOtp(OtpT&& value) {
    m_otpHasBeenSet = true;
    m_otp = std::forward<OtpT>(value);
  }
  template <typename OtpT = Aws::String>
  VerifyPhoneNumberRequest& WithOtp(OtpT&& value) {
    SetOtp(std::forward<OtpT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_accountId;

  Aws::String m_otp;
  bool m_accountIdHasBeenSet = false;
  bool m_otpHasBeenSet = false;
};

}  // namespace Model
}  // namespace Account
}  // namespace Aws
