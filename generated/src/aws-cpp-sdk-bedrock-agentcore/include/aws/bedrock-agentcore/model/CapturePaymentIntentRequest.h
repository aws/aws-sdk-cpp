/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore/BedrockAgentCoreRequest.h>
#include <aws/bedrock-agentcore/BedrockAgentCore_EXPORTS.h>
#include <aws/bedrock-agentcore/model/PaymentIntentAmount.h>
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace BedrockAgentCore {
namespace Model {

/**
 * <p>Request structure for capturing a payment intent.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-2024-02-28/CapturePaymentIntentRequest">AWS
 * API Reference</a></p>
 */
class CapturePaymentIntentRequest : public BedrockAgentCoreRequest {
 public:
  AWS_BEDROCKAGENTCORE_API CapturePaymentIntentRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CapturePaymentIntent"; }

  AWS_BEDROCKAGENTCORE_API Aws::String SerializePayload() const override;

  AWS_BEDROCKAGENTCORE_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The user ID associated with this payment intent.</p>
   */
  inline const Aws::String& GetUserId() const { return m_userId; }
  inline bool UserIdHasBeenSet() const { return m_userIdHasBeenSet; }
  template <typename UserIdT = Aws::String>
  void SetUserId(UserIdT&& value) {
    m_userIdHasBeenSet = true;
    m_userId = std::forward<UserIdT>(value);
  }
  template <typename UserIdT = Aws::String>
  CapturePaymentIntentRequest& WithUserId(UserIdT&& value) {
    SetUserId(std::forward<UserIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The agent name associated with this request, used for observability.</p>
   */
  inline const Aws::String& GetAgentName() const { return m_agentName; }
  inline bool AgentNameHasBeenSet() const { return m_agentNameHasBeenSet; }
  template <typename AgentNameT = Aws::String>
  void SetAgentName(AgentNameT&& value) {
    m_agentNameHasBeenSet = true;
    m_agentName = std::forward<AgentNameT>(value);
  }
  template <typename AgentNameT = Aws::String>
  CapturePaymentIntentRequest& WithAgentName(AgentNameT&& value) {
    SetAgentName(std::forward<AgentNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the payment manager that owns this payment intent.</p>
   */
  inline const Aws::String& GetPaymentManagerArn() const { return m_paymentManagerArn; }
  inline bool PaymentManagerArnHasBeenSet() const { return m_paymentManagerArnHasBeenSet; }
  template <typename PaymentManagerArnT = Aws::String>
  void SetPaymentManagerArn(PaymentManagerArnT&& value) {
    m_paymentManagerArnHasBeenSet = true;
    m_paymentManagerArn = std::forward<PaymentManagerArnT>(value);
  }
  template <typename PaymentManagerArnT = Aws::String>
  CapturePaymentIntentRequest& WithPaymentManagerArn(PaymentManagerArnT&& value) {
    SetPaymentManagerArn(std::forward<PaymentManagerArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the payment intent to capture. The payment intent must be in the
   * <code>AUTHORIZED</code> or <code>PARTIALLY_CAPTURED</code> status, or, for the
   * <code>SETUP</code> capture strategy, in the <code>SAVED</code> status.</p>
   */
  inline const Aws::String& GetPaymentIntentId() const { return m_paymentIntentId; }
  inline bool PaymentIntentIdHasBeenSet() const { return m_paymentIntentIdHasBeenSet; }
  template <typename PaymentIntentIdT = Aws::String>
  void SetPaymentIntentId(PaymentIntentIdT&& value) {
    m_paymentIntentIdHasBeenSet = true;
    m_paymentIntentId = std::forward<PaymentIntentIdT>(value);
  }
  template <typename PaymentIntentIdT = Aws::String>
  CapturePaymentIntentRequest& WithPaymentIntentId(PaymentIntentIdT&& value) {
    SetPaymentIntentId(std::forward<PaymentIntentIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The amount to capture. If you omit it, the service captures the remaining
   * authorized amount, or, for the <code>SETUP</code> capture strategy, charges the
   * rest of the total amount.</p>
   */
  inline const PaymentIntentAmount& GetCaptureAmount() const { return m_captureAmount; }
  inline bool CaptureAmountHasBeenSet() const { return m_captureAmountHasBeenSet; }
  template <typename CaptureAmountT = PaymentIntentAmount>
  void SetCaptureAmount(CaptureAmountT&& value) {
    m_captureAmountHasBeenSet = true;
    m_captureAmount = std::forward<CaptureAmountT>(value);
  }
  template <typename CaptureAmountT = PaymentIntentAmount>
  CapturePaymentIntentRequest& WithCaptureAmount(CaptureAmountT&& value) {
    SetCaptureAmount(std::forward<CaptureAmountT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A unique, case-sensitive identifier for this capture. The Amazon Web Services
   * SDKs and the Amazon Web Services CLI generate one automatically.</p> <p>Because
   * you can capture a payment intent more than once, the token is what distinguishes
   * a retry from a new capture. To retry a capture, use the same
   * <code>clientToken</code>: the original result is returned, and the payment
   * provider doesn't charge the buyer again. A new <code>clientToken</code> always
   * requests a new capture.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  CapturePaymentIntentRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_userId;

  Aws::String m_agentName;

  Aws::String m_paymentManagerArn;

  Aws::String m_paymentIntentId;

  PaymentIntentAmount m_captureAmount;

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};
  bool m_userIdHasBeenSet = false;
  bool m_agentNameHasBeenSet = false;
  bool m_paymentManagerArnHasBeenSet = false;
  bool m_paymentIntentIdHasBeenSet = false;
  bool m_captureAmountHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
};

}  // namespace Model
}  // namespace BedrockAgentCore
}  // namespace Aws
