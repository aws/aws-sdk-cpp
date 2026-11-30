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
 * <p>Represents a payment intent</p><p><h3>See Also:</h3>   <a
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
   * <p>The unique identifier for this payment intent.</p>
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
   * <p>The immutable version represented by this response.</p>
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
   * <p>Buyer Approval state for the current PaymentIntent version.</p>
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
   * <p>The single connector selected when this payment intent was created.</p>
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
   * <p>The current status of this payment intent.</p>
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
   * <p>The capture timing strategy for this intent (INSTANT | FUTURE). Set at
   * CreatePaymentIntent.</p>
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
   * <p>The amount held at Authorize (for FUTURE); normally equal to
   * checkoutDetails.totalAmount.</p>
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
   * <p>The cumulative amount captured across all captures (aggregate roll-up).</p>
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
   * <p>The PSP session reference created by InitiatePaymentIntent.</p>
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
   * <p>The provider authorization reference produced at Authorize (Stripe pi_,
   * PayPal authorization_id, Amazon Pay chargeId). Consumed by CapturePaymentIntent
   * and CancelPaymentIntent.</p>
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
   * <p>The captures created against this intent (populated on Get). Empty until
   * first capture.</p>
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
   * <p>The timestamp when this payment intent was created.</p>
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
   * <p>The timestamp when this payment intent was last updated.</p>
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
