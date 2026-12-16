/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore/BedrockAgentCore_EXPORTS.h>
#include <aws/bedrock-agentcore/model/PaymentIntent.h>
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
namespace BedrockAgentCore {
namespace Model {
/**
 * <p>Response structure for cancelling a payment intent.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-2024-02-28/CancelPaymentIntentResponse">AWS
 * API Reference</a></p>
 */
class CancelPaymentIntentResult {
 public:
  AWS_BEDROCKAGENTCORE_API CancelPaymentIntentResult() = default;
  AWS_BEDROCKAGENTCORE_API CancelPaymentIntentResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_BEDROCKAGENTCORE_API CancelPaymentIntentResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The updated payment intent, with the status <code>CANCELLED</code>.</p>
   */
  inline const PaymentIntent& GetPaymentIntent() const { return m_paymentIntent; }
  template <typename PaymentIntentT = PaymentIntent>
  void SetPaymentIntent(PaymentIntentT&& value) {
    m_paymentIntentHasBeenSet = true;
    m_paymentIntent = std::forward<PaymentIntentT>(value);
  }
  template <typename PaymentIntentT = PaymentIntent>
  CancelPaymentIntentResult& WithPaymentIntent(PaymentIntentT&& value) {
    SetPaymentIntent(std::forward<PaymentIntentT>(value));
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
  CancelPaymentIntentResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  PaymentIntent m_paymentIntent;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_paymentIntentHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCore
}  // namespace Aws
