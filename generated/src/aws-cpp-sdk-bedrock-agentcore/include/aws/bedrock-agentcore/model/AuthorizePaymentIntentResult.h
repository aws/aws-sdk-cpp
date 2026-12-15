/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore/BedrockAgentCore_EXPORTS.h>
#include <aws/bedrock-agentcore/model/Capture.h>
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
 * <p>Response structure for authorizing a payment intent.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-2024-02-28/AuthorizePaymentIntentResponse">AWS
 * API Reference</a></p>
 */
class AuthorizePaymentIntentResult {
 public:
  AWS_BEDROCKAGENTCORE_API AuthorizePaymentIntentResult() = default;
  AWS_BEDROCKAGENTCORE_API AuthorizePaymentIntentResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_BEDROCKAGENTCORE_API AuthorizePaymentIntentResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The updated payment intent. Its status is <code>AUTHORIZED</code> for the
   * <code>FUTURE</code> capture strategy and <code>CAPTURED</code> for the
   * <code>INSTANT</code> capture strategy. Its
   * <code>partnerAuthorizationReference</code> contains the payment provider's
   * authorization reference.</p> <p>For the <code>INSTANT</code> capture strategy,
   * if the payment provider accepted the capture but hasn't settled it (capture
   * status <code>CAPTURE_PENDING</code>), the payment intent stays
   * <code>INITIATED</code>. Call <code>AuthorizePaymentIntent</code> again to
   * refresh it.</p>
   */
  inline const PaymentIntent& GetPaymentIntent() const { return m_paymentIntent; }
  template <typename PaymentIntentT = PaymentIntent>
  void SetPaymentIntent(PaymentIntentT&& value) {
    m_paymentIntentHasBeenSet = true;
    m_paymentIntent = std::forward<PaymentIntentT>(value);
  }
  template <typename PaymentIntentT = PaymentIntent>
  AuthorizePaymentIntentResult& WithPaymentIntent(PaymentIntentT&& value) {
    SetPaymentIntent(std::forward<PaymentIntentT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The capture created at authorization, for the <code>INSTANT</code> capture
   * strategy.</p>
   */
  inline const Capture& GetCapture() const { return m_capture; }
  template <typename CaptureT = Capture>
  void SetCapture(CaptureT&& value) {
    m_captureHasBeenSet = true;
    m_capture = std::forward<CaptureT>(value);
  }
  template <typename CaptureT = Capture>
  AuthorizePaymentIntentResult& WithCapture(CaptureT&& value) {
    SetCapture(std::forward<CaptureT>(value));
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
  AuthorizePaymentIntentResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  PaymentIntent m_paymentIntent;

  Capture m_capture;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_paymentIntentHasBeenSet = false;
  bool m_captureHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCore
}  // namespace Aws
