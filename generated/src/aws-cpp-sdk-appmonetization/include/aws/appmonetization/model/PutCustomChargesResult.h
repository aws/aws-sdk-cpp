/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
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
namespace AppMonetization {
namespace Model {
class PutCustomChargesResult {
 public:
  AWS_APPMONETIZATION_API PutCustomChargesResult() = default;
  AWS_APPMONETIZATION_API PutCustomChargesResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_APPMONETIZATION_API PutCustomChargesResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The billing period the service assigned these charges to, resolved from the
   * user's current subscription. The caller supplies no window; this reports where
   * the charges landed.</p>
   */
  inline const Aws::Utils::DateTime& GetBillingPeriodStartAt() const { return m_billingPeriodStartAt; }
  template <typename BillingPeriodStartAtT = Aws::Utils::DateTime>
  void SetBillingPeriodStartAt(BillingPeriodStartAtT&& value) {
    m_billingPeriodStartAtHasBeenSet = true;
    m_billingPeriodStartAt = std::forward<BillingPeriodStartAtT>(value);
  }
  template <typename BillingPeriodStartAtT = Aws::Utils::DateTime>
  PutCustomChargesResult& WithBillingPeriodStartAt(BillingPeriodStartAtT&& value) {
    SetBillingPeriodStartAt(std::forward<BillingPeriodStartAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>End of the assigned billing period.</p>
   */
  inline const Aws::Utils::DateTime& GetBillingPeriodEndAt() const { return m_billingPeriodEndAt; }
  template <typename BillingPeriodEndAtT = Aws::Utils::DateTime>
  void SetBillingPeriodEndAt(BillingPeriodEndAtT&& value) {
    m_billingPeriodEndAtHasBeenSet = true;
    m_billingPeriodEndAt = std::forward<BillingPeriodEndAtT>(value);
  }
  template <typename BillingPeriodEndAtT = Aws::Utils::DateTime>
  PutCustomChargesResult& WithBillingPeriodEndAt(BillingPeriodEndAtT&& value) {
    SetBillingPeriodEndAt(std::forward<BillingPeriodEndAtT>(value));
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
  PutCustomChargesResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Utils::DateTime m_billingPeriodStartAt{};

  Aws::Utils::DateTime m_billingPeriodEndAt{};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_billingPeriodStartAtHasBeenSet = false;
  bool m_billingPeriodEndAtHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
