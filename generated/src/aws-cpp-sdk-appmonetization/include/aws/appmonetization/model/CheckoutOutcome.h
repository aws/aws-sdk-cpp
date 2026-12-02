/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/CheckoutRedirect.h>
#include <aws/appmonetization/model/PlanSelectionRedirect.h>
#include <aws/appmonetization/model/SubscriptionChange.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AppMonetization {
namespace Model {

/**
 * <p>The outcome of a subscription checkout. Exactly one member is
 * set.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/CheckoutOutcome">AWS
 * API Reference</a></p>
 */
class CheckoutOutcome {
 public:
  AWS_APPMONETIZATION_API CheckoutOutcome() = default;
  AWS_APPMONETIZATION_API CheckoutOutcome(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API CheckoutOutcome& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The money must be collected (an upgrade with an amount due now, or a paid
   * target that needs a card captured). Redirect the buyer to checkoutUrl.</p>
   */
  inline const CheckoutRedirect& GetPaymentRequired() const { return m_paymentRequired; }
  inline bool PaymentRequiredHasBeenSet() const { return m_paymentRequiredHasBeenSet; }
  template <typename PaymentRequiredT = CheckoutRedirect>
  void SetPaymentRequired(PaymentRequiredT&& value) {
    m_paymentRequiredHasBeenSet = true;
    m_paymentRequired = std::forward<PaymentRequiredT>(value);
  }
  template <typename PaymentRequiredT = CheckoutRedirect>
  CheckoutOutcome& WithPaymentRequired(PaymentRequiredT&& value) {
    SetPaymentRequired(std::forward<PaymentRequiredT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The plan change needs no payment: a scheduled downgrade (effectiveAt is the
   * next period boundary) or a change applied immediately or a no-op (effectiveAt is
   * now).</p>
   */
  inline const SubscriptionChange& GetPaymentNotRequired() const { return m_paymentNotRequired; }
  inline bool PaymentNotRequiredHasBeenSet() const { return m_paymentNotRequiredHasBeenSet; }
  template <typename PaymentNotRequiredT = SubscriptionChange>
  void SetPaymentNotRequired(PaymentNotRequiredT&& value) {
    m_paymentNotRequiredHasBeenSet = true;
    m_paymentNotRequired = std::forward<PaymentNotRequiredT>(value);
  }
  template <typename PaymentNotRequiredT = SubscriptionChange>
  CheckoutOutcome& WithPaymentNotRequired(PaymentNotRequiredT&& value) {
    SetPaymentNotRequired(std::forward<PaymentNotRequiredT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The buyer must select a plan on the hosted pricing page at pricingUrl before
   * checkout can proceed, because no planId was supplied.</p>
   */
  inline const PlanSelectionRedirect& GetPlanSelectionRequired() const { return m_planSelectionRequired; }
  inline bool PlanSelectionRequiredHasBeenSet() const { return m_planSelectionRequiredHasBeenSet; }
  template <typename PlanSelectionRequiredT = PlanSelectionRedirect>
  void SetPlanSelectionRequired(PlanSelectionRequiredT&& value) {
    m_planSelectionRequiredHasBeenSet = true;
    m_planSelectionRequired = std::forward<PlanSelectionRequiredT>(value);
  }
  template <typename PlanSelectionRequiredT = PlanSelectionRedirect>
  CheckoutOutcome& WithPlanSelectionRequired(PlanSelectionRequiredT&& value) {
    SetPlanSelectionRequired(std::forward<PlanSelectionRequiredT>(value));
    return *this;
  }
  ///@}
 private:
  CheckoutRedirect m_paymentRequired;

  SubscriptionChange m_paymentNotRequired;

  PlanSelectionRedirect m_planSelectionRequired;
  bool m_paymentRequiredHasBeenSet = false;
  bool m_paymentNotRequiredHasBeenSet = false;
  bool m_planSelectionRequiredHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
