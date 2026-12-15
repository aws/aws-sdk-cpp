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
 * <p>Response structure for capturing a payment intent.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-2024-02-28/CapturePaymentIntentResponse">AWS
 * API Reference</a></p>
 */
class CapturePaymentIntentResult {
 public:
  AWS_BEDROCKAGENTCORE_API CapturePaymentIntentResult() = default;
  AWS_BEDROCKAGENTCORE_API CapturePaymentIntentResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_BEDROCKAGENTCORE_API CapturePaymentIntentResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The updated payment intent, with the status <code>CAPTURED</code> or
   * <code>PARTIALLY_CAPTURED</code> and the updated <code>capturedAmount</code>.</p>
   */
  inline const PaymentIntent& GetPaymentIntent() const { return m_paymentIntent; }
  template <typename PaymentIntentT = PaymentIntent>
  void SetPaymentIntent(PaymentIntentT&& value) {
    m_paymentIntentHasBeenSet = true;
    m_paymentIntent = std::forward<PaymentIntentT>(value);
  }
  template <typename PaymentIntentT = PaymentIntent>
  CapturePaymentIntentResult& WithPaymentIntent(PaymentIntentT&& value) {
    SetPaymentIntent(std::forward<PaymentIntentT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The capture that was created.</p>
   */
  inline const Capture& GetCapture() const { return m_capture; }
  template <typename CaptureT = Capture>
  void SetCapture(CaptureT&& value) {
    m_captureHasBeenSet = true;
    m_capture = std::forward<CaptureT>(value);
  }
  template <typename CaptureT = Capture>
  CapturePaymentIntentResult& WithCapture(CaptureT&& value) {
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
  CapturePaymentIntentResult& WithRequestId(RequestIdT&& value) {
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
