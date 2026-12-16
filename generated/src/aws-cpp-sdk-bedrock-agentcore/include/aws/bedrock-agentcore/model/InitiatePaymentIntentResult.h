/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore/BedrockAgentCore_EXPORTS.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/Document.h>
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
 * <p>Response structure for initiating a payment intent.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-2024-02-28/InitiatePaymentIntentResponse">AWS
 * API Reference</a></p>
 */
class InitiatePaymentIntentResult {
 public:
  AWS_BEDROCKAGENTCORE_API InitiatePaymentIntentResult() = default;
  AWS_BEDROCKAGENTCORE_API InitiatePaymentIntentResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_BEDROCKAGENTCORE_API InitiatePaymentIntentResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The ARN of the payment manager.</p>
   */
  inline const Aws::String& GetPaymentManagerArn() const { return m_paymentManagerArn; }
  template <typename PaymentManagerArnT = Aws::String>
  void SetPaymentManagerArn(PaymentManagerArnT&& value) {
    m_paymentManagerArnHasBeenSet = true;
    m_paymentManagerArn = std::forward<PaymentManagerArnT>(value);
  }
  template <typename PaymentManagerArnT = Aws::String>
  InitiatePaymentIntentResult& WithPaymentManagerArn(PaymentManagerArnT&& value) {
    SetPaymentManagerArn(std::forward<PaymentManagerArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the payment connector that the payment intent was initiated
   * with.</p>
   */
  inline const Aws::String& GetPaymentConnectorId() const { return m_paymentConnectorId; }
  template <typename PaymentConnectorIdT = Aws::String>
  void SetPaymentConnectorId(PaymentConnectorIdT&& value) {
    m_paymentConnectorIdHasBeenSet = true;
    m_paymentConnectorId = std::forward<PaymentConnectorIdT>(value);
  }
  template <typename PaymentConnectorIdT = Aws::String>
  InitiatePaymentIntentResult& WithPaymentConnectorId(PaymentConnectorIdT&& value) {
    SetPaymentConnectorId(std::forward<PaymentConnectorIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the payment intent that was initiated.</p>
   */
  inline const Aws::String& GetPaymentIntentId() const { return m_paymentIntentId; }
  template <typename PaymentIntentIdT = Aws::String>
  void SetPaymentIntentId(PaymentIntentIdT&& value) {
    m_paymentIntentIdHasBeenSet = true;
    m_paymentIntentId = std::forward<PaymentIntentIdT>(value);
  }
  template <typename PaymentIntentIdT = Aws::String>
  InitiatePaymentIntentResult& WithPaymentIntentId(PaymentIntentIdT&& value) {
    SetPaymentIntentId(std::forward<PaymentIntentIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The payment provider's reference for the payment session, which your checkout
   * page uses to show the provider's payment experience.</p>
   */
  inline const Aws::String& GetPartnerIntentReference() const { return m_partnerIntentReference; }
  template <typename PartnerIntentReferenceT = Aws::String>
  void SetPartnerIntentReference(PartnerIntentReferenceT&& value) {
    m_partnerIntentReferenceHasBeenSet = true;
    m_partnerIntentReference = std::forward<PartnerIntentReferenceT>(value);
  }
  template <typename PartnerIntentReferenceT = Aws::String>
  InitiatePaymentIntentResult& WithPartnerIntentReference(PartnerIntentReferenceT&& value) {
    SetPartnerIntentReference(std::forward<PartnerIntentReferenceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The data that your checkout page needs to show the payment provider's payment
   * experience.</p> <p>For the <code>SETUP</code> capture strategy, this contains
   * the URL of the Stripe-hosted Checkout Session where the buyer saves a payment
   * method without being charged. <code>InitiatePaymentIntent</code> creates this
   * Checkout Session; <code>CreatePaymentIntent</code> doesn't.</p>
   */
  inline Aws::Utils::DocumentView GetPartnerIntentData() const { return m_partnerIntentData; }
  template <typename PartnerIntentDataT = Aws::Utils::Document>
  void SetPartnerIntentData(PartnerIntentDataT&& value) {
    m_partnerIntentDataHasBeenSet = true;
    m_partnerIntentData = std::forward<PartnerIntentDataT>(value);
  }
  template <typename PartnerIntentDataT = Aws::Utils::Document>
  InitiatePaymentIntentResult& WithPartnerIntentData(PartnerIntentDataT&& value) {
    SetPartnerIntentData(std::forward<PartnerIntentDataT>(value));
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
  InitiatePaymentIntentResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_paymentManagerArn;

  Aws::String m_paymentConnectorId;

  Aws::String m_paymentIntentId;

  Aws::String m_partnerIntentReference;

  Aws::Utils::Document m_partnerIntentData;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_paymentManagerArnHasBeenSet = false;
  bool m_paymentConnectorIdHasBeenSet = false;
  bool m_paymentIntentIdHasBeenSet = false;
  bool m_partnerIntentReferenceHasBeenSet = false;
  bool m_partnerIntentDataHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCore
}  // namespace Aws
