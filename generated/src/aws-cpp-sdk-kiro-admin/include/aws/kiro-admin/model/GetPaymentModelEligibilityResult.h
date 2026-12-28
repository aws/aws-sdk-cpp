/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/kiro-admin/KiroAdmin_EXPORTS.h>
#include <aws/kiro-admin/model/PaymentModel.h>

#include <utility>
namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace KiroAdmin {
namespace Model {
class GetPaymentModelEligibilityResult {
 public:
  AWS_KIROADMIN_API GetPaymentModelEligibilityResult() = default;
  AWS_KIROADMIN_API GetPaymentModelEligibilityResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_KIROADMIN_API GetPaymentModelEligibilityResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>How your account pays, or would pay, for its credit pool.</p>
   */
  inline PaymentModel GetPaymentModel() const { return m_paymentModel; }
  inline void SetPaymentModel(PaymentModel value) {
    m_paymentModelHasBeenSet = true;
    m_paymentModel = value;
  }
  inline GetPaymentModelEligibilityResult& WithPaymentModel(PaymentModel value) {
    SetPaymentModel(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Indicates whether another account pays for this account. <code>true</code>
   * for a member account in consolidated billing, or an account whose billing was
   * transferred to another account. <code>false</code> for an account that pays for
   * itself. Always returned on a successful response.</p>
   */
  inline bool GetIsMemberAccount() const { return m_isMemberAccount; }
  inline void SetIsMemberAccount(bool value) {
    m_isMemberAccountHasBeenSet = true;
    m_isMemberAccount = value;
  }
  inline GetPaymentModelEligibilityResult& WithIsMemberAccount(bool value) {
    SetIsMemberAccount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Indicates whether credit pooling is available for your account's seller of
   * record, the AWS entity that bills you.</p>
   */
  inline bool GetIsSorSupported() const { return m_isSorSupported; }
  inline void SetIsSorSupported(bool value) {
    m_isSorSupportedHasBeenSet = true;
    m_isSorSupported = value;
  }
  inline GetPaymentModelEligibilityResult& WithIsSorSupported(bool value) {
    SetIsSorSupported(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Indicates whether your account can add individual Kiro subscriptions, outside
   * the credit pool, with CreateAssignment. CreateAssignment applies the same rule.
   * When <code>false</code>, give users access through the credit pool. If the field
   * is absent, treat individual subscriptions as not allowed.</p>
   */
  inline bool GetIsIndividualSubscriptionAllowed() const { return m_isIndividualSubscriptionAllowed; }
  inline void SetIsIndividualSubscriptionAllowed(bool value) {
    m_isIndividualSubscriptionAllowedHasBeenSet = true;
    m_isIndividualSubscriptionAllowed = value;
  }
  inline GetPaymentModelEligibilityResult& WithIsIndividualSubscriptionAllowed(bool value) {
    SetIsIndividualSubscriptionAllowed(value);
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
  GetPaymentModelEligibilityResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  PaymentModel m_paymentModel{PaymentModel::NOT_SET};

  bool m_isMemberAccount{false};

  bool m_isSorSupported{false};

  bool m_isIndividualSubscriptionAllowed{false};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_paymentModelHasBeenSet = false;
  bool m_isMemberAccountHasBeenSet = false;
  bool m_isSorSupportedHasBeenSet = false;
  bool m_isIndividualSubscriptionAllowedHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
