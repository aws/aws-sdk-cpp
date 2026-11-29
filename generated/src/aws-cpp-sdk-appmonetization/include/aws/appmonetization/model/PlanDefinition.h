/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/AppQuotaConfig.h>
#include <aws/appmonetization/model/BillingCycle.h>
#include <aws/appmonetization/model/PaymentFailurePolicy.h>
#include <aws/appmonetization/model/Price.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>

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
 * <p>What a plan sells: its price, billing cycle and included usage. A plan has no
 * spend limit: overage past the included usage is billed without a
 * cap.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/PlanDefinition">AWS
 * API Reference</a></p>
 */
class PlanDefinition {
 public:
  AWS_APPMONETIZATION_API PlanDefinition() = default;
  AWS_APPMONETIZATION_API PlanDefinition(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API PlanDefinition& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>A human-readable display name for the plan.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  PlanDefinition& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A human-readable description of the plan.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  PlanDefinition& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How often the plan bills.</p>
   */
  inline BillingCycle GetBillingCycle() const { return m_billingCycle; }
  inline bool BillingCycleHasBeenSet() const { return m_billingCycleHasBeenSet; }
  inline void SetBillingCycle(BillingCycle value) {
    m_billingCycleHasBeenSet = true;
    m_billingCycle = value;
  }
  inline PlanDefinition& WithBillingCycle(BillingCycle value) {
    SetBillingCycle(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The recurring subscription price charged each billing cycle.</p>
   */
  inline const Price& GetSubscriptionPrice() const { return m_subscriptionPrice; }
  inline bool SubscriptionPriceHasBeenSet() const { return m_subscriptionPriceHasBeenSet; }
  template <typename SubscriptionPriceT = Price>
  void SetSubscriptionPrice(SubscriptionPriceT&& value) {
    m_subscriptionPriceHasBeenSet = true;
    m_subscriptionPrice = std::forward<SubscriptionPriceT>(value);
  }
  template <typename SubscriptionPriceT = Price>
  PlanDefinition& WithSubscriptionPrice(SubscriptionPriceT&& value) {
    SetSubscriptionPrice(std::forward<SubscriptionPriceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The usage quotas included with the plan, keyed by metric ID. Each entry
   * prices one metric with either a flat grant or a tiered-priced grant.</p>
   */
  inline const Aws::Map<Aws::String, AppQuotaConfig>& GetIncludedQuotas() const { return m_includedQuotas; }
  inline bool IncludedQuotasHasBeenSet() const { return m_includedQuotasHasBeenSet; }
  template <typename IncludedQuotasT = Aws::Map<Aws::String, AppQuotaConfig>>
  void SetIncludedQuotas(IncludedQuotasT&& value) {
    m_includedQuotasHasBeenSet = true;
    m_includedQuotas = std::forward<IncludedQuotasT>(value);
  }
  template <typename IncludedQuotasT = Aws::Map<Aws::String, AppQuotaConfig>>
  PlanDefinition& WithIncludedQuotas(IncludedQuotasT&& value) {
    SetIncludedQuotas(std::forward<IncludedQuotasT>(value));
    return *this;
  }
  template <typename IncludedQuotasKeyT = Aws::String, typename IncludedQuotasValueT = AppQuotaConfig>
  PlanDefinition& AddIncludedQuotas(IncludedQuotasKeyT&& key, IncludedQuotasValueT&& value) {
    m_includedQuotasHasBeenSet = true;
    m_includedQuotas.emplace(std::forward<IncludedQuotasKeyT>(key), std::forward<IncludedQuotasValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The product tax code for the plan's price. See ProductTaxCode.</p>
   */
  inline const Aws::String& GetTaxCode() const { return m_taxCode; }
  inline bool TaxCodeHasBeenSet() const { return m_taxCodeHasBeenSet; }
  template <typename TaxCodeT = Aws::String>
  void SetTaxCode(TaxCodeT&& value) {
    m_taxCodeHasBeenSet = true;
    m_taxCode = std::forward<TaxCodeT>(value);
  }
  template <typename TaxCodeT = Aws::String>
  PlanDefinition& WithTaxCode(TaxCodeT&& value) {
    SetTaxCode(std::forward<TaxCodeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How the plan handles a failed recurring payment.</p>
   */
  inline const PaymentFailurePolicy& GetPaymentFailurePolicy() const { return m_paymentFailurePolicy; }
  inline bool PaymentFailurePolicyHasBeenSet() const { return m_paymentFailurePolicyHasBeenSet; }
  template <typename PaymentFailurePolicyT = PaymentFailurePolicy>
  void SetPaymentFailurePolicy(PaymentFailurePolicyT&& value) {
    m_paymentFailurePolicyHasBeenSet = true;
    m_paymentFailurePolicy = std::forward<PaymentFailurePolicyT>(value);
  }
  template <typename PaymentFailurePolicyT = PaymentFailurePolicy>
  PlanDefinition& WithPaymentFailurePolicy(PaymentFailurePolicyT&& value) {
    SetPaymentFailurePolicy(std::forward<PaymentFailurePolicyT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_name;

  Aws::String m_description;

  BillingCycle m_billingCycle{BillingCycle::NOT_SET};

  Price m_subscriptionPrice;

  Aws::Map<Aws::String, AppQuotaConfig> m_includedQuotas;

  Aws::String m_taxCode;

  PaymentFailurePolicy m_paymentFailurePolicy;
  bool m_nameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_billingCycleHasBeenSet = false;
  bool m_subscriptionPriceHasBeenSet = false;
  bool m_includedQuotasHasBeenSet = false;
  bool m_taxCodeHasBeenSet = false;
  bool m_paymentFailurePolicyHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
