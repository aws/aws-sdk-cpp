/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore/BedrockAgentCoreRequest.h>
#include <aws/bedrock-agentcore/BedrockAgentCore_EXPORTS.h>
#include <aws/bedrock-agentcore/model/CaptureStrategy.h>
#include <aws/bedrock-agentcore/model/PaymentIntentCheckoutDetails.h>
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace BedrockAgentCore {
namespace Model {

/**
 * <p>Request structure for creating a payment intent.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-2024-02-28/CreatePaymentIntentRequest">AWS
 * API Reference</a></p>
 */
class CreatePaymentIntentRequest : public BedrockAgentCoreRequest {
 public:
  AWS_BEDROCKAGENTCORE_API CreatePaymentIntentRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreatePaymentIntent"; }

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
  CreatePaymentIntentRequest& WithUserId(UserIdT&& value) {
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
  CreatePaymentIntentRequest& WithAgentName(AgentNameT&& value) {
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
  CreatePaymentIntentRequest& WithPaymentManagerArn(PaymentManagerArnT&& value) {
    SetPaymentManagerArn(std::forward<PaymentManagerArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the payment connector that processes this payment intent.</p>
   */
  inline const Aws::String& GetPaymentConnectorId() const { return m_paymentConnectorId; }
  inline bool PaymentConnectorIdHasBeenSet() const { return m_paymentConnectorIdHasBeenSet; }
  template <typename PaymentConnectorIdT = Aws::String>
  void SetPaymentConnectorId(PaymentConnectorIdT&& value) {
    m_paymentConnectorIdHasBeenSet = true;
    m_paymentConnectorId = std::forward<PaymentConnectorIdT>(value);
  }
  template <typename PaymentConnectorIdT = Aws::String>
  CreatePaymentIntentRequest& WithPaymentConnectorId(PaymentConnectorIdT&& value) {
    SetPaymentConnectorId(std::forward<PaymentConnectorIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The checkout details for this payment intent, including the line items and
   * the total amount.</p>
   */
  inline const PaymentIntentCheckoutDetails& GetCheckoutDetails() const { return m_checkoutDetails; }
  inline bool CheckoutDetailsHasBeenSet() const { return m_checkoutDetailsHasBeenSet; }
  template <typename CheckoutDetailsT = PaymentIntentCheckoutDetails>
  void SetCheckoutDetails(CheckoutDetailsT&& value) {
    m_checkoutDetailsHasBeenSet = true;
    m_checkoutDetails = std::forward<CheckoutDetailsT>(value);
  }
  template <typename CheckoutDetailsT = PaymentIntentCheckoutDetails>
  CreatePaymentIntentRequest& WithCheckoutDetails(CheckoutDetailsT&& value) {
    SetCheckoutDetails(std::forward<CheckoutDetailsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When the funds are captured. Valid values:</p> <ul> <li> <p>
   * <code>INSTANT</code> - Captures the funds when the payment intent is
   * authorized.</p> </li> <li> <p> <code>FUTURE</code> - Holds the funds when the
   * payment intent is authorized, so that you can capture them later with
   * <code>CapturePaymentIntent</code>.</p> </li> <li> <p> <code>SETUP</code> - Saves
   * a payment method without charging it. The service starts a Stripe-hosted
   * Checkout Session in setup mode. Later <code>CapturePaymentIntent</code> calls
   * charge the saved payment method off-session, one or more times, until the
   * charges reach the total amount. Use it with the <code>UPTO</code> amount mode.
   * Supported for Stripe payment connectors only.</p> </li> </ul>
   */
  inline CaptureStrategy GetCaptureStrategy() const { return m_captureStrategy; }
  inline bool CaptureStrategyHasBeenSet() const { return m_captureStrategyHasBeenSet; }
  inline void SetCaptureStrategy(CaptureStrategy value) {
    m_captureStrategyHasBeenSet = true;
    m_captureStrategy = value;
  }
  inline CreatePaymentIntentRequest& WithCaptureStrategy(CaptureStrategy value) {
    SetCaptureStrategy(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A unique, case-sensitive identifier that you provide to ensure the
   * idempotency of the request.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  CreatePaymentIntentRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_userId;

  Aws::String m_agentName;

  Aws::String m_paymentManagerArn;

  Aws::String m_paymentConnectorId;

  PaymentIntentCheckoutDetails m_checkoutDetails;

  CaptureStrategy m_captureStrategy{CaptureStrategy::NOT_SET};

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};
  bool m_userIdHasBeenSet = false;
  bool m_agentNameHasBeenSet = false;
  bool m_paymentManagerArnHasBeenSet = false;
  bool m_paymentConnectorIdHasBeenSet = false;
  bool m_checkoutDetailsHasBeenSet = false;
  bool m_captureStrategyHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
};

}  // namespace Model
}  // namespace BedrockAgentCore
}  // namespace Aws
