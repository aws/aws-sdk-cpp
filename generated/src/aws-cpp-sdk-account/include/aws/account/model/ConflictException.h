/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/account/Account_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Account {
namespace Model {

/**
 * <p>The request could not be processed because of a conflict in the current
 * status of the resource. This happens in cases such as the following:</p> <ul>
 * <li> <p>You try to enable a Region that is currently being disabled (in a status
 * of DISABLING).</p> </li> <li> <p>You try to change an account’s root user email
 * to an email address that is already in use.</p> </li> <li> <p>The primary
 * contact phone number changes after you call
 * <code>SendPhoneNumberVerification</code> and before you call
 * <code>VerifyPhoneNumber</code>.</p> </li> <li> <p>You call
 * <code>PutMpaConfiguration</code> or <code>DeleteMpaConfiguration</code> while
 * the account has a pending multi-party approval configuration request.</p> </li>
 * </ul><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/account-2021-02-01/ConflictException">AWS
 * API Reference</a></p>
 */
class ConflictException {
 public:
  AWS_ACCOUNT_API ConflictException() = default;
  AWS_ACCOUNT_API ConflictException(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACCOUNT_API ConflictException& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACCOUNT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{

  inline const Aws::String& GetMessage() const { return m_message; }
  inline bool MessageHasBeenSet() const { return m_messageHasBeenSet; }
  template <typename MessageT = Aws::String>
  void SetMessage(MessageT&& value) {
    m_messageHasBeenSet = true;
    m_message = std::forward<MessageT>(value);
  }
  template <typename MessageT = Aws::String>
  ConflictException& WithMessage(MessageT&& value) {
    SetMessage(std::forward<MessageT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The value populated to the <code>x-amzn-ErrorType</code> response header by
   * API Gateway.</p>
   */
  inline const Aws::String& GetErrorType() const { return m_errorType; }
  inline bool ErrorTypeHasBeenSet() const { return m_errorTypeHasBeenSet; }
  template <typename ErrorTypeT = Aws::String>
  void SetErrorType(ErrorTypeT&& value) {
    m_errorTypeHasBeenSet = true;
    m_errorType = std::forward<ErrorTypeT>(value);
  }
  template <typename ErrorTypeT = Aws::String>
  ConflictException& WithErrorType(ErrorTypeT&& value) {
    SetErrorType(std::forward<ErrorTypeT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_message;

  Aws::String m_errorType;
  bool m_messageHasBeenSet = false;
  bool m_errorTypeHasBeenSet = false;
};

}  // namespace Model
}  // namespace Account
}  // namespace Aws
