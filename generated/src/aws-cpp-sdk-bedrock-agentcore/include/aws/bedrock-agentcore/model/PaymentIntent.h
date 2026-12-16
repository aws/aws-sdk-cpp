/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore/BedrockAgentCore_EXPORTS.h>
#include <aws/bedrock-agentcore/model/BuyerApprovalStatus.h>
#include <aws/bedrock-agentcore/model/Capture.h>
#include <aws/bedrock-agentcore/model/CaptureStrategy.h>
#include <aws/bedrock-agentcore/model/PaymentIntentAmount.h>
#include <aws/bedrock-agentcore/model/PaymentIntentCheckoutDetails.h>
#include <aws/bedrock-agentcore/model/PaymentIntentStatus.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace BedrockAgentCore {
namespace Model {

/**
 * <p>A payment intent, which represents a buyer's intention to pay a
 * merchant.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-2024-02-28/PaymentIntent">AWS
 * API Reference</a></p>
 */
class PaymentIntent {
 public:
  AWS_BEDROCKAGENTCORE_API PaymentIntent() = default;
  AWS_BEDROCKAGENTCORE_API PaymentIntent(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORE_API PaymentIntent& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORE_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ID of the payment intent.</p>
   */
  inline const Aws::String& GetPaymentIntentId() const { return m_paymentIntentId; }
  inline bool PaymentIntentIdHasBeenSet() const { return m_paymentIntentIdHasBeenSet; }
  template <typename PaymentIntentIdT = Aws::String>
  void SetPaymentIntentId(PaymentIntentIdT&& value) {
    m_paymentIntentIdHasBeenSet = true;
    m_paymentIntentId = std::forward<PaymentIntentIdT>(value);
  }
  template <typename PaymentIntentIdT = Aws::String>
  PaymentIntent& WithPaymentIntentId(PaymentIntentIdT&& value) {
    SetPaymentIntentId(std::forward<PaymentIntentIdT>(value));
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
  PaymentIntent& WithPaymentManagerArn(PaymentManagerArnT&& value) {
    SetPaymentManagerArn(std::forward<PaymentManagerArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version of the payment intent that this response represents. Buyer
   * approval applies to a specific version.</p>
   */
  inline int GetVersion() const { return m_version; }
  inline bool VersionHasBeenSet() const { return m_versionHasBeenSet; }
  inline void SetVersion(int value) {
    m_versionHasBeenSet = true;
    m_version = value;
  }
  inline PaymentIntent& WithVersion(int value) {
    SetVersion(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The buyer approval status of the current version of the payment intent. Valid
   * values:</p> <ul> <li> <p> <code>BUYER_APPROVAL_REQUIRED</code> - The buyer
   * hasn't started approving the current version of the payment intent.</p> </li>
   * <li> <p> <code>BUYER_APPROVAL_IN_PROGRESS</code> - The buyer opened the buyer
   * approval URL and hasn't decided yet.</p> </li> <li> <p>
   * <code>BUYER_APPROVAL_CONFIRMED</code> - The buyer approved the current version
   * of the payment intent.</p> </li> <li> <p> <code>BUYER_APPROVAL_REJECTED</code> -
   * The buyer declined the current version of the payment intent.</p> </li> <li> <p>
   * <code>BUYER_APPROVAL_EXPIRED</code> - The buyer approval expired before the
   * buyer decided.</p> </li> </ul>
   */
  inline BuyerApprovalStatus GetBuyerApprovalStatus() const { return m_buyerApprovalStatus; }
  inline bool BuyerApprovalStatusHasBeenSet() const { return m_buyerApprovalStatusHasBeenSet; }
  inline void SetBuyerApprovalStatus(BuyerApprovalStatus value) {
    m_buyerApprovalStatusHasBeenSet = true;
    m_buyerApprovalStatus = value;
  }
  inline PaymentIntent& WithBuyerApprovalStatus(BuyerApprovalStatus value) {
    SetBuyerApprovalStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the payment connector that you specified when you created the
   * payment intent.</p>
   */
  inline const Aws::String& GetPaymentConnectorId() const { return m_paymentConnectorId; }
  inline bool PaymentConnectorIdHasBeenSet() const { return m_paymentConnectorIdHasBeenSet; }
  template <typename PaymentConnectorIdT = Aws::String>
  void SetPaymentConnectorId(PaymentConnectorIdT&& value) {
    m_paymentConnectorIdHasBeenSet = true;
    m_paymentConnectorId = std::forward<PaymentConnectorIdT>(value);
  }
  template <typename PaymentConnectorIdT = Aws::String>
  PaymentIntent& WithPaymentConnectorId(PaymentConnectorIdT&& value) {
    SetPaymentConnectorId(std::forward<PaymentConnectorIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The checkout details for this payment intent.</p>
   */
  inline const PaymentIntentCheckoutDetails& GetCheckoutDetails() const { return m_checkoutDetails; }
  inline bool CheckoutDetailsHasBeenSet() const { return m_checkoutDetailsHasBeenSet; }
  template <typename CheckoutDetailsT = PaymentIntentCheckoutDetails>
  void SetCheckoutDetails(CheckoutDetailsT&& value) {
    m_checkoutDetailsHasBeenSet = true;
    m_checkoutDetails = std::forward<CheckoutDetailsT>(value);
  }
  template <typename CheckoutDetailsT = PaymentIntentCheckoutDetails>
  PaymentIntent& WithCheckoutDetails(CheckoutDetailsT&& value) {
    SetCheckoutDetails(std::forward<CheckoutDetailsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the payment intent. Valid values:</p> <ul> <li> <p>
   * <code>CREATED</code> - The payment intent was created.</p> </li> <li> <p>
   * <code>INITIATED</code> - The payment intent was initiated with the payment
   * provider.</p> </li> <li> <p> <code>AUTHORIZED</code> - The funds are authorized
   * (held) but not yet captured. Applies to the <code>FUTURE</code> capture
   * strategy.</p> </li> <li> <p> <code>PARTIALLY_CAPTURED</code> - Part of the
   * authorized funds was captured, and more captures can follow. For the
   * <code>SETUP</code> capture strategy, part of the total amount was charged
   * off-session, and more charges can follow until the total amount is reached.</p>
   * </li> <li> <p> <code>CAPTURED</code> - The funds were captured.</p> </li> <li>
   * <p> <code>FAILED</code> - The payment failed, for example because it was
   * declined, the authorization expired, or a terminal error occurred.</p> </li>
   * <li> <p> <code>CANCELLED</code> - The payment intent was cancelled before
   * authorization, or its authorization was voided.</p> </li> <li> <p>
   * <code>SAVE_PENDING</code> - For the <code>SETUP</code> capture strategy, the
   * Stripe-hosted setup Checkout Session was created and is waiting for the buyer to
   * save a payment method.</p> </li> <li> <p> <code>SAVED</code> - For the
   * <code>SETUP</code> capture strategy, a payment method was saved and can be
   * charged off-session.</p> </li> <li> <p> <code>SAVE_FAILED</code> - For the
   * <code>SETUP</code> capture strategy, the buyer abandoned or failed to save a
   * payment method. This status is terminal.</p> </li> <li> <p>
   * <code>REAUTH_REQUIRED</code> - For the <code>SETUP</code> capture strategy, the
   * first off-session charge requires the buyer to authenticate again. This status
   * is terminal. A later charge that requires authentication fails without changing
   * a <code>PARTIALLY_CAPTURED</code> payment intent.</p> </li> <li> <p>
   * <code>PAYMENT_DECLINED</code> - For the <code>SETUP</code> capture strategy, the
   * first off-session charge against the saved payment method was declined. This
   * status is terminal. A later declined charge fails without changing a
   * <code>PARTIALLY_CAPTURED</code> payment intent.</p> </li> </ul>
   */
  inline PaymentIntentStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(PaymentIntentStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline PaymentIntent& WithStatus(PaymentIntentStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When the funds are captured. You set it when you create the payment intent.
   * Valid values:</p> <ul> <li> <p> <code>INSTANT</code> - Captures the funds when
   * the payment intent is authorized.</p> </li> <li> <p> <code>FUTURE</code> - Holds
   * the funds when the payment intent is authorized, so that you can capture them
   * later with <code>CapturePaymentIntent</code>.</p> </li> <li> <p>
   * <code>SETUP</code> - Saves a payment method without charging it. The service
   * starts a Stripe-hosted Checkout Session in setup mode. Later
   * <code>CapturePaymentIntent</code> calls charge the saved payment method
   * off-session, one or more times, until the charges reach the total amount. Use it
   * with the <code>UPTO</code> amount mode. Supported for Stripe payment connectors
   * only.</p> </li> </ul>
   */
  inline CaptureStrategy GetCaptureStrategy() const { return m_captureStrategy; }
  inline bool CaptureStrategyHasBeenSet() const { return m_captureStrategyHasBeenSet; }
  inline void SetCaptureStrategy(CaptureStrategy value) {
    m_captureStrategyHasBeenSet = true;
    m_captureStrategy = value;
  }
  inline PaymentIntent& WithCaptureStrategy(CaptureStrategy value) {
    SetCaptureStrategy(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The amount held at authorization, for the <code>FUTURE</code> capture
   * strategy. It is normally equal to <code>checkoutDetails.totalAmount</code>.</p>
   */
  inline const PaymentIntentAmount& GetAuthorizedAmount() const { return m_authorizedAmount; }
  inline bool AuthorizedAmountHasBeenSet() const { return m_authorizedAmountHasBeenSet; }
  template <typename AuthorizedAmountT = PaymentIntentAmount>
  void SetAuthorizedAmount(AuthorizedAmountT&& value) {
    m_authorizedAmountHasBeenSet = true;
    m_authorizedAmount = std::forward<AuthorizedAmountT>(value);
  }
  template <typename AuthorizedAmountT = PaymentIntentAmount>
  PaymentIntent& WithAuthorizedAmount(AuthorizedAmountT&& value) {
    SetAuthorizedAmount(std::forward<AuthorizedAmountT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The total amount captured across all captures.</p>
   */
  inline const PaymentIntentAmount& GetCapturedAmount() const { return m_capturedAmount; }
  inline bool CapturedAmountHasBeenSet() const { return m_capturedAmountHasBeenSet; }
  template <typename CapturedAmountT = PaymentIntentAmount>
  void SetCapturedAmount(CapturedAmountT&& value) {
    m_capturedAmountHasBeenSet = true;
    m_capturedAmount = std::forward<CapturedAmountT>(value);
  }
  template <typename CapturedAmountT = PaymentIntentAmount>
  PaymentIntent& WithCapturedAmount(CapturedAmountT&& value) {
    SetCapturedAmount(std::forward<CapturedAmountT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The payment provider's reference for the payment session that
   * <code>InitiatePaymentIntent</code> created.</p>
   */
  inline const Aws::String& GetPartnerIntentReference() const { return m_partnerIntentReference; }
  inline bool PartnerIntentReferenceHasBeenSet() const { return m_partnerIntentReferenceHasBeenSet; }
  template <typename PartnerIntentReferenceT = Aws::String>
  void SetPartnerIntentReference(PartnerIntentReferenceT&& value) {
    m_partnerIntentReferenceHasBeenSet = true;
    m_partnerIntentReference = std::forward<PartnerIntentReferenceT>(value);
  }
  template <typename PartnerIntentReferenceT = Aws::String>
  PaymentIntent& WithPartnerIntentReference(PartnerIntentReferenceT&& value) {
    SetPartnerIntentReference(std::forward<PartnerIntentReferenceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The payment provider's authorization reference, such as the Stripe
   * PaymentIntent ID, the PayPal authorization ID, or the Amazon Pay charge ID. It
   * is used to capture or cancel the payment intent.</p>
   */
  inline const Aws::String& GetPartnerAuthorizationReference() const { return m_partnerAuthorizationReference; }
  inline bool PartnerAuthorizationReferenceHasBeenSet() const { return m_partnerAuthorizationReferenceHasBeenSet; }
  template <typename PartnerAuthorizationReferenceT = Aws::String>
  void SetPartnerAuthorizationReference(PartnerAuthorizationReferenceT&& value) {
    m_partnerAuthorizationReferenceHasBeenSet = true;
    m_partnerAuthorizationReference = std::forward<PartnerAuthorizationReferenceT>(value);
  }
  template <typename PartnerAuthorizationReferenceT = Aws::String>
  PaymentIntent& WithPartnerAuthorizationReference(PartnerAuthorizationReferenceT&& value) {
    SetPartnerAuthorizationReference(std::forward<PartnerAuthorizationReferenceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The captures of this payment intent, returned by
   * <code>GetPaymentIntent</code>. The list is empty until the first capture.</p>
   */
  inline const Aws::Vector<Capture>& GetCaptures() const { return m_captures; }
  inline bool CapturesHasBeenSet() const { return m_capturesHasBeenSet; }
  template <typename CapturesT = Aws::Vector<Capture>>
  void SetCaptures(CapturesT&& value) {
    m_capturesHasBeenSet = true;
    m_captures = std::forward<CapturesT>(value);
  }
  template <typename CapturesT = Aws::Vector<Capture>>
  PaymentIntent& WithCaptures(CapturesT&& value) {
    SetCaptures(std::forward<CapturesT>(value));
    return *this;
  }
  template <typename CapturesT = Capture>
  PaymentIntent& AddCaptures(CapturesT&& value) {
    m_capturesHasBeenSet = true;
    m_captures.emplace_back(std::forward<CapturesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when the payment intent was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  PaymentIntent& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when the payment intent was last updated.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  PaymentIntent& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_paymentIntentId;

  Aws::String m_paymentManagerArn;

  int m_version{0};

  BuyerApprovalStatus m_buyerApprovalStatus{BuyerApprovalStatus::NOT_SET};

  Aws::String m_paymentConnectorId;

  PaymentIntentCheckoutDetails m_checkoutDetails;

  PaymentIntentStatus m_status{PaymentIntentStatus::NOT_SET};

  CaptureStrategy m_captureStrategy{CaptureStrategy::NOT_SET};

  PaymentIntentAmount m_authorizedAmount;

  PaymentIntentAmount m_capturedAmount;

  Aws::String m_partnerIntentReference;

  Aws::String m_partnerAuthorizationReference;

  Aws::Vector<Capture> m_captures;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};
  bool m_paymentIntentIdHasBeenSet = false;
  bool m_paymentManagerArnHasBeenSet = false;
  bool m_versionHasBeenSet = false;
  bool m_buyerApprovalStatusHasBeenSet = false;
  bool m_paymentConnectorIdHasBeenSet = false;
  bool m_checkoutDetailsHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_captureStrategyHasBeenSet = false;
  bool m_authorizedAmountHasBeenSet = false;
  bool m_capturedAmountHasBeenSet = false;
  bool m_partnerIntentReferenceHasBeenSet = false;
  bool m_partnerAuthorizationReferenceHasBeenSet = false;
  bool m_capturesHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCore
}  // namespace Aws
