/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/crt/cbor/Cbor.h>
#include <aws/marketplace-agreement/AgreementService_EXPORTS.h>
#include <aws/marketplace-agreement/model/ByolPricingTerm.h>
#include <aws/marketplace-agreement/model/CommitmentTerm.h>
#include <aws/marketplace-agreement/model/ConfigurableUpfrontPricingTerm.h>
#include <aws/marketplace-agreement/model/DiscountPricingTerm.h>
#include <aws/marketplace-agreement/model/FixedUpfrontPricingTerm.h>
#include <aws/marketplace-agreement/model/FreeTrialPricingTerm.h>
#include <aws/marketplace-agreement/model/LegalTerm.h>
#include <aws/marketplace-agreement/model/NetPaymentTerm.h>
#include <aws/marketplace-agreement/model/PaymentScheduleTerm.h>
#include <aws/marketplace-agreement/model/RecurringPaymentTerm.h>
#include <aws/marketplace-agreement/model/RenewalTerm.h>
#include <aws/marketplace-agreement/model/SupportTerm.h>
#include <aws/marketplace-agreement/model/UsageBasedPricingTerm.h>
#include <aws/marketplace-agreement/model/ValidityTerm.h>
#include <aws/marketplace-agreement/model/VariablePaymentTerm.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace AgreementService {
namespace Model {

/**
 * <p>A subset of terms proposed by the proposer, which have been requested by the
 * acceptor as part of the agreement request.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/AgreementRequestTerm">AWS
 * API Reference</a></p>
 */
class AgreementRequestTerm {
 public:
  AWS_AGREEMENTSERVICE_API AgreementRequestTerm() = default;
  AWS_AGREEMENTSERVICE_API AgreementRequestTerm(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_AGREEMENTSERVICE_API AgreementRequestTerm& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_AGREEMENTSERVICE_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Defines the list of text agreements proposed to the acceptors. An example is
   * the end user license agreement (EULA).</p>
   */
  inline const LegalTerm& GetLegalTerm() const { return m_legalTerm; }
  inline bool LegalTermHasBeenSet() const { return m_legalTermHasBeenSet; }
  template <typename LegalTermT = LegalTerm>
  void SetLegalTerm(LegalTermT&& value) {
    m_legalTermHasBeenSet = true;
    m_legalTerm = std::forward<LegalTermT>(value);
  }
  template <typename LegalTermT = LegalTerm>
  AgreementRequestTerm& WithLegalTerm(LegalTermT&& value) {
    SetLegalTerm(std::forward<LegalTermT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Defines the customer support available for the acceptors when they purchase
   * the software.</p>
   */
  inline const SupportTerm& GetSupportTerm() const { return m_supportTerm; }
  inline bool SupportTermHasBeenSet() const { return m_supportTermHasBeenSet; }
  template <typename SupportTermT = SupportTerm>
  void SetSupportTerm(SupportTermT&& value) {
    m_supportTermHasBeenSet = true;
    m_supportTerm = std::forward<SupportTermT>(value);
  }
  template <typename SupportTermT = SupportTerm>
  AgreementRequestTerm& WithSupportTerm(SupportTermT&& value) {
    SetSupportTerm(std::forward<SupportTermT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Defines that on graceful expiration of the agreement (when the agreement ends
   * on its pre-defined end date), a new agreement will be created using the accepted
   * terms on the existing agreement. In other words, the agreement will be renewed.
   * Presence of <code>RenewalTerm</code> in the offer document means that
   * auto-renewal is allowed. The acceptor will have the option to accept or decline
   * auto-renewal at the offer acceptance/agreement creation. The acceptor can also
   * change this flag from <code>True</code> to <code>False</code> or
   * <code>False</code> to <code>True</code>, within the limits set by
   * <code>LockoutPeriod</code> and <code>MaxRenewals</code>. Setting the flag to
   * <code>True</code> doesn't by itself guarantee that the agreement renews, because
   * the proposer can also opt out.</p>
   */
  inline const RenewalTerm& GetRenewalTerm() const { return m_renewalTerm; }
  inline bool RenewalTermHasBeenSet() const { return m_renewalTermHasBeenSet; }
  template <typename RenewalTermT = RenewalTerm>
  void SetRenewalTerm(RenewalTermT&& value) {
    m_renewalTermHasBeenSet = true;
    m_renewalTerm = std::forward<RenewalTermT>(value);
  }
  template <typename RenewalTermT = RenewalTerm>
  AgreementRequestTerm& WithRenewalTerm(RenewalTermT&& value) {
    SetRenewalTerm(std::forward<RenewalTermT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Defines a usage-based pricing model (typically, pay-as-you-go pricing), where
   * the customers are charged based on product usage.</p>
   */
  inline const UsageBasedPricingTerm& GetUsageBasedPricingTerm() const { return m_usageBasedPricingTerm; }
  inline bool UsageBasedPricingTermHasBeenSet() const { return m_usageBasedPricingTermHasBeenSet; }
  template <typename UsageBasedPricingTermT = UsageBasedPricingTerm>
  void SetUsageBasedPricingTerm(UsageBasedPricingTermT&& value) {
    m_usageBasedPricingTermHasBeenSet = true;
    m_usageBasedPricingTerm = std::forward<UsageBasedPricingTermT>(value);
  }
  template <typename UsageBasedPricingTermT = UsageBasedPricingTerm>
  AgreementRequestTerm& WithUsageBasedPricingTerm(UsageBasedPricingTermT&& value) {
    SetUsageBasedPricingTerm(std::forward<UsageBasedPricingTermT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Defines a prepaid payment model that allows buyers to configure the
   * entitlements they want to purchase and the duration.</p>
   */
  inline const ConfigurableUpfrontPricingTerm& GetConfigurableUpfrontPricingTerm() const { return m_configurableUpfrontPricingTerm; }
  inline bool ConfigurableUpfrontPricingTermHasBeenSet() const { return m_configurableUpfrontPricingTermHasBeenSet; }
  template <typename ConfigurableUpfrontPricingTermT = ConfigurableUpfrontPricingTerm>
  void SetConfigurableUpfrontPricingTerm(ConfigurableUpfrontPricingTermT&& value) {
    m_configurableUpfrontPricingTermHasBeenSet = true;
    m_configurableUpfrontPricingTerm = std::forward<ConfigurableUpfrontPricingTermT>(value);
  }
  template <typename ConfigurableUpfrontPricingTermT = ConfigurableUpfrontPricingTerm>
  AgreementRequestTerm& WithConfigurableUpfrontPricingTerm(ConfigurableUpfrontPricingTermT&& value) {
    SetConfigurableUpfrontPricingTerm(std::forward<ConfigurableUpfrontPricingTermT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Enables you and your customers to move your existing agreements to AWS
   * Marketplace. The customer won't be charged for product usage in AWS Marketplace
   * because they already paid for the product outside of AWS Marketplace.</p>
   */
  inline const ByolPricingTerm& GetByolPricingTerm() const { return m_byolPricingTerm; }
  inline bool ByolPricingTermHasBeenSet() const { return m_byolPricingTermHasBeenSet; }
  template <typename ByolPricingTermT = ByolPricingTerm>
  void SetByolPricingTerm(ByolPricingTermT&& value) {
    m_byolPricingTermHasBeenSet = true;
    m_byolPricingTerm = std::forward<ByolPricingTermT>(value);
  }
  template <typename ByolPricingTermT = ByolPricingTerm>
  AgreementRequestTerm& WithByolPricingTerm(ByolPricingTermT&& value) {
    SetByolPricingTerm(std::forward<ByolPricingTermT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Defines a pricing model where customers are charged a fixed recurring price
   * at the end of each billing period.</p>
   */
  inline const RecurringPaymentTerm& GetRecurringPaymentTerm() const { return m_recurringPaymentTerm; }
  inline bool RecurringPaymentTermHasBeenSet() const { return m_recurringPaymentTermHasBeenSet; }
  template <typename RecurringPaymentTermT = RecurringPaymentTerm>
  void SetRecurringPaymentTerm(RecurringPaymentTermT&& value) {
    m_recurringPaymentTermHasBeenSet = true;
    m_recurringPaymentTerm = std::forward<RecurringPaymentTermT>(value);
  }
  template <typename RecurringPaymentTermT = RecurringPaymentTerm>
  AgreementRequestTerm& WithRecurringPaymentTerm(RecurringPaymentTermT&& value) {
    SetRecurringPaymentTerm(std::forward<RecurringPaymentTermT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Defines the conditions that will keep an agreement created from this offer
   * valid.</p>
   */
  inline const ValidityTerm& GetValidityTerm() const { return m_validityTerm; }
  inline bool ValidityTermHasBeenSet() const { return m_validityTermHasBeenSet; }
  template <typename ValidityTermT = ValidityTerm>
  void SetValidityTerm(ValidityTermT&& value) {
    m_validityTermHasBeenSet = true;
    m_validityTerm = std::forward<ValidityTermT>(value);
  }
  template <typename ValidityTermT = ValidityTerm>
  AgreementRequestTerm& WithValidityTerm(ValidityTermT&& value) {
    SetValidityTerm(std::forward<ValidityTermT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Defines an installment-based pricing model where customers are charged a
   * fixed price on different dates during the agreement validity period. This is
   * used most commonly for flexible payment schedule pricing.</p>
   */
  inline const PaymentScheduleTerm& GetPaymentScheduleTerm() const { return m_paymentScheduleTerm; }
  inline bool PaymentScheduleTermHasBeenSet() const { return m_paymentScheduleTermHasBeenSet; }
  template <typename PaymentScheduleTermT = PaymentScheduleTerm>
  void SetPaymentScheduleTerm(PaymentScheduleTermT&& value) {
    m_paymentScheduleTermHasBeenSet = true;
    m_paymentScheduleTerm = std::forward<PaymentScheduleTermT>(value);
  }
  template <typename PaymentScheduleTermT = PaymentScheduleTerm>
  AgreementRequestTerm& WithPaymentScheduleTerm(PaymentScheduleTermT&& value) {
    SetPaymentScheduleTerm(std::forward<PaymentScheduleTermT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Defines a short-term free pricing model where the buyers aren't charged
   * anything within a specified limit.</p>
   */
  inline const FreeTrialPricingTerm& GetFreeTrialPricingTerm() const { return m_freeTrialPricingTerm; }
  inline bool FreeTrialPricingTermHasBeenSet() const { return m_freeTrialPricingTermHasBeenSet; }
  template <typename FreeTrialPricingTermT = FreeTrialPricingTerm>
  void SetFreeTrialPricingTerm(FreeTrialPricingTermT&& value) {
    m_freeTrialPricingTermHasBeenSet = true;
    m_freeTrialPricingTerm = std::forward<FreeTrialPricingTermT>(value);
  }
  template <typename FreeTrialPricingTermT = FreeTrialPricingTerm>
  AgreementRequestTerm& WithFreeTrialPricingTerm(FreeTrialPricingTermT&& value) {
    SetFreeTrialPricingTerm(std::forward<FreeTrialPricingTermT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Defines a pre-paid pricing model where the customers are charged a fixed
   * upfront amount.</p>
   */
  inline const FixedUpfrontPricingTerm& GetFixedUpfrontPricingTerm() const { return m_fixedUpfrontPricingTerm; }
  inline bool FixedUpfrontPricingTermHasBeenSet() const { return m_fixedUpfrontPricingTermHasBeenSet; }
  template <typename FixedUpfrontPricingTermT = FixedUpfrontPricingTerm>
  void SetFixedUpfrontPricingTerm(FixedUpfrontPricingTermT&& value) {
    m_fixedUpfrontPricingTermHasBeenSet = true;
    m_fixedUpfrontPricingTerm = std::forward<FixedUpfrontPricingTermT>(value);
  }
  template <typename FixedUpfrontPricingTermT = FixedUpfrontPricingTerm>
  AgreementRequestTerm& WithFixedUpfrontPricingTerm(FixedUpfrontPricingTermT&& value) {
    SetFixedUpfrontPricingTerm(std::forward<FixedUpfrontPricingTermT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Defines a payment model where sellers can submit variable payment requests up
   * to a maximum charge amount, with configurable approval strategies and expiration
   * timelines.</p>
   */
  inline const VariablePaymentTerm& GetVariablePaymentTerm() const { return m_variablePaymentTerm; }
  inline bool VariablePaymentTermHasBeenSet() const { return m_variablePaymentTermHasBeenSet; }
  template <typename VariablePaymentTermT = VariablePaymentTerm>
  void SetVariablePaymentTerm(VariablePaymentTermT&& value) {
    m_variablePaymentTermHasBeenSet = true;
    m_variablePaymentTerm = std::forward<VariablePaymentTermT>(value);
  }
  template <typename VariablePaymentTermT = VariablePaymentTerm>
  AgreementRequestTerm& WithVariablePaymentTerm(VariablePaymentTermT&& value) {
    SetVariablePaymentTerm(std::forward<VariablePaymentTermT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Defines the net payment due period for the agreement, specifying when payment
   * is due after an invoice is issued.</p>
   */
  inline const NetPaymentTerm& GetNetPaymentTerm() const { return m_netPaymentTerm; }
  inline bool NetPaymentTermHasBeenSet() const { return m_netPaymentTermHasBeenSet; }
  template <typename NetPaymentTermT = NetPaymentTerm>
  void SetNetPaymentTerm(NetPaymentTermT&& value) {
    m_netPaymentTermHasBeenSet = true;
    m_netPaymentTerm = std::forward<NetPaymentTermT>(value);
  }
  template <typename NetPaymentTermT = NetPaymentTerm>
  AgreementRequestTerm& WithNetPaymentTerm(NetPaymentTermT&& value) {
    SetNetPaymentTerm(std::forward<NetPaymentTermT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The percentage discounts that a <code>PrincipalPurchaseAgreement</code>
   * applies to the buyer's base-offer prices for the covered products and
   * dimensions.</p>
   */
  inline const DiscountPricingTerm& GetDiscountPricingTerm() const { return m_discountPricingTerm; }
  inline bool DiscountPricingTermHasBeenSet() const { return m_discountPricingTermHasBeenSet; }
  template <typename DiscountPricingTermT = DiscountPricingTerm>
  void SetDiscountPricingTerm(DiscountPricingTermT&& value) {
    m_discountPricingTermHasBeenSet = true;
    m_discountPricingTerm = std::forward<DiscountPricingTermT>(value);
  }
  template <typename DiscountPricingTermT = DiscountPricingTerm>
  AgreementRequestTerm& WithDiscountPricingTerm(DiscountPricingTermT&& value) {
    SetDiscountPricingTerm(std::forward<DiscountPricingTermT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Defines the total pre-tax amount that the acceptor commits to spend over the
   * duration of the agreement. Charges under the other accepted terms count toward
   * the commitment. If those charges' total is less than the commitment by the end
   * of the agreement, the acceptor is billed for the difference.</p>
   */
  inline const CommitmentTerm& GetCommitmentTerm() const { return m_commitmentTerm; }
  inline bool CommitmentTermHasBeenSet() const { return m_commitmentTermHasBeenSet; }
  template <typename CommitmentTermT = CommitmentTerm>
  void SetCommitmentTerm(CommitmentTermT&& value) {
    m_commitmentTermHasBeenSet = true;
    m_commitmentTerm = std::forward<CommitmentTermT>(value);
  }
  template <typename CommitmentTermT = CommitmentTerm>
  AgreementRequestTerm& WithCommitmentTerm(CommitmentTermT&& value) {
    SetCommitmentTerm(std::forward<CommitmentTermT>(value));
    return *this;
  }
  ///@}
 private:
  LegalTerm m_legalTerm;

  SupportTerm m_supportTerm;

  RenewalTerm m_renewalTerm;

  UsageBasedPricingTerm m_usageBasedPricingTerm;

  ConfigurableUpfrontPricingTerm m_configurableUpfrontPricingTerm;

  ByolPricingTerm m_byolPricingTerm;

  RecurringPaymentTerm m_recurringPaymentTerm;

  ValidityTerm m_validityTerm;

  PaymentScheduleTerm m_paymentScheduleTerm;

  FreeTrialPricingTerm m_freeTrialPricingTerm;

  FixedUpfrontPricingTerm m_fixedUpfrontPricingTerm;

  VariablePaymentTerm m_variablePaymentTerm;

  NetPaymentTerm m_netPaymentTerm;

  DiscountPricingTerm m_discountPricingTerm;

  CommitmentTerm m_commitmentTerm;
  bool m_legalTermHasBeenSet = false;
  bool m_supportTermHasBeenSet = false;
  bool m_renewalTermHasBeenSet = false;
  bool m_usageBasedPricingTermHasBeenSet = false;
  bool m_configurableUpfrontPricingTermHasBeenSet = false;
  bool m_byolPricingTermHasBeenSet = false;
  bool m_recurringPaymentTermHasBeenSet = false;
  bool m_validityTermHasBeenSet = false;
  bool m_paymentScheduleTermHasBeenSet = false;
  bool m_freeTrialPricingTermHasBeenSet = false;
  bool m_fixedUpfrontPricingTermHasBeenSet = false;
  bool m_variablePaymentTermHasBeenSet = false;
  bool m_netPaymentTermHasBeenSet = false;
  bool m_discountPricingTermHasBeenSet = false;
  bool m_commitmentTermHasBeenSet = false;
};

}  // namespace Model
}  // namespace AgreementService
}  // namespace Aws
