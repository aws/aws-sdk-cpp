/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/CheckoutOutcome.h>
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
namespace AppMonetization {
namespace Model {
/**
 * <p>Output for CreateSubscriptionCheckoutSession.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/CreateSubscriptionCheckoutSessionResponse">AWS
 * API Reference</a></p>
 */
class CreateSubscriptionCheckoutSessionResult {
 public:
  AWS_APPMONETIZATION_API CreateSubscriptionCheckoutSessionResult() = default;
  AWS_APPMONETIZATION_API CreateSubscriptionCheckoutSessionResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_APPMONETIZATION_API CreateSubscriptionCheckoutSessionResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The outcome of the request. Exactly one member of the union is set.</p>
   */
  inline const CheckoutOutcome& GetOutcome() const { return m_outcome; }
  template <typename OutcomeT = CheckoutOutcome>
  void SetOutcome(OutcomeT&& value) {
    m_outcomeHasBeenSet = true;
    m_outcome = std::forward<OutcomeT>(value);
  }
  template <typename OutcomeT = CheckoutOutcome>
  CreateSubscriptionCheckoutSessionResult& WithOutcome(OutcomeT&& value) {
    SetOutcome(std::forward<OutcomeT>(value));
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
  CreateSubscriptionCheckoutSessionResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  CheckoutOutcome m_outcome;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_outcomeHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
