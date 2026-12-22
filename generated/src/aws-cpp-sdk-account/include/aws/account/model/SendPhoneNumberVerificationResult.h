/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/account/Account_EXPORTS.h>
#include <aws/account/model/PhoneNumberVerificationStatus.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace Account {
namespace Model {
class SendPhoneNumberVerificationResult {
 public:
  AWS_ACCOUNT_API SendPhoneNumberVerificationResult() = default;
  AWS_ACCOUNT_API SendPhoneNumberVerificationResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_ACCOUNT_API SendPhoneNumberVerificationResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The verification status of the phone number. On a successful call, the value
   * is <code>PENDING</code>: a verification code has been sent to the account's
   * primary contact phone number and is awaiting entry through
   * <a>VerifyPhoneNumber</a>.</p>
   */
  inline PhoneNumberVerificationStatus GetStatus() const { return m_status; }
  inline void SetStatus(PhoneNumberVerificationStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline SendPhoneNumberVerificationResult& WithStatus(PhoneNumberVerificationStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetRequestId() const { return m_requestId; }
  template <typename RequestIdT = Aws::String>
  void SetRequestId(RequestIdT&& value) {
    m_requestIdHasBeenSet = true;
    m_requestId = std::forward<RequestIdT>(value);
  }
  template <typename RequestIdT = Aws::String>
  SendPhoneNumberVerificationResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  PhoneNumberVerificationStatus m_status{PhoneNumberVerificationStatus::NOT_SET};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_statusHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Account
}  // namespace Aws
