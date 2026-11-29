/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/BillingCycle.h>
#include <aws/appmonetization/model/Price.h>
#include <aws/appmonetization/model/RecommendedQuota.h>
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
namespace AppMonetization {
namespace Model {

/**
 * <p>One recommended plan.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/RecommendedPlan">AWS
 * API Reference</a></p>
 */
class RecommendedPlan {
 public:
  AWS_APPMONETIZATION_API RecommendedPlan() = default;
  AWS_APPMONETIZATION_API RecommendedPlan(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API RecommendedPlan& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>This plan's key within the recommendation, for example <code>pro</code>. The
   * request's <code>planOptions.planPrices</code>, and this plan's
   * <code>upgradePlanCodes</code> and <code>downgradePlanCodes</code>, refer to
   * plans by it. It is not a PlanId: CreatePlan assigns the PlanId when the plan is
   * created.</p>
   */
  inline const Aws::String& GetPlanCode() const { return m_planCode; }
  inline bool PlanCodeHasBeenSet() const { return m_planCodeHasBeenSet; }
  template <typename PlanCodeT = Aws::String>
  void SetPlanCode(PlanCodeT&& value) {
    m_planCodeHasBeenSet = true;
    m_planCode = std::forward<PlanCodeT>(value);
  }
  template <typename PlanCodeT = Aws::String>
  RecommendedPlan& WithPlanCode(PlanCodeT&& value) {
    SetPlanCode(std::forward<PlanCodeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Plan name shown to buyers, for example <code>Pro</code> or
   * <code>Annual</code>.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  RecommendedPlan& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How often the plan bills, as in CreatePlan's
   * <code>definition.billingCycle</code>.</p>
   */
  inline BillingCycle GetBillingCycle() const { return m_billingCycle; }
  inline bool BillingCycleHasBeenSet() const { return m_billingCycleHasBeenSet; }
  inline void SetBillingCycle(BillingCycle value) {
    m_billingCycleHasBeenSet = true;
    m_billingCycle = value;
  }
  inline RecommendedPlan& WithBillingCycle(BillingCycle value) {
    SetBillingCycle(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Subscription price per billing cycle.</p>
   */
  inline const Price& GetPrice() const { return m_price; }
  inline bool PriceHasBeenSet() const { return m_priceHasBeenSet; }
  template <typename PriceT = Price>
  void SetPrice(PriceT&& value) {
    m_priceHasBeenSet = true;
    m_price = std::forward<PriceT>(value);
  }
  template <typename PriceT = Price>
  RecommendedPlan& WithPrice(PriceT&& value) {
    SetPrice(std::forward<PriceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Units included per action, with what happens past them.</p>
   */
  inline const Aws::Vector<RecommendedQuota>& GetIncludedQuotas() const { return m_includedQuotas; }
  inline bool IncludedQuotasHasBeenSet() const { return m_includedQuotasHasBeenSet; }
  template <typename IncludedQuotasT = Aws::Vector<RecommendedQuota>>
  void SetIncludedQuotas(IncludedQuotasT&& value) {
    m_includedQuotasHasBeenSet = true;
    m_includedQuotas = std::forward<IncludedQuotasT>(value);
  }
  template <typename IncludedQuotasT = Aws::Vector<RecommendedQuota>>
  RecommendedPlan& WithIncludedQuotas(IncludedQuotasT&& value) {
    SetIncludedQuotas(std::forward<IncludedQuotasT>(value));
    return *this;
  }
  template <typename IncludedQuotasT = RecommendedQuota>
  RecommendedPlan& AddIncludedQuotas(IncludedQuotasT&& value) {
    m_includedQuotasHasBeenSet = true;
    m_includedQuotas.emplace_back(std::forward<IncludedQuotasT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Plan codes a subscriber can upgrade to, cheapest first.</p>
   */
  inline const Aws::Vector<Aws::String>& GetUpgradePlanCodes() const { return m_upgradePlanCodes; }
  inline bool UpgradePlanCodesHasBeenSet() const { return m_upgradePlanCodesHasBeenSet; }
  template <typename UpgradePlanCodesT = Aws::Vector<Aws::String>>
  void SetUpgradePlanCodes(UpgradePlanCodesT&& value) {
    m_upgradePlanCodesHasBeenSet = true;
    m_upgradePlanCodes = std::forward<UpgradePlanCodesT>(value);
  }
  template <typename UpgradePlanCodesT = Aws::Vector<Aws::String>>
  RecommendedPlan& WithUpgradePlanCodes(UpgradePlanCodesT&& value) {
    SetUpgradePlanCodes(std::forward<UpgradePlanCodesT>(value));
    return *this;
  }
  template <typename UpgradePlanCodesT = Aws::String>
  RecommendedPlan& AddUpgradePlanCodes(UpgradePlanCodesT&& value) {
    m_upgradePlanCodesHasBeenSet = true;
    m_upgradePlanCodes.emplace_back(std::forward<UpgradePlanCodesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Plan codes a subscriber can downgrade to, cheapest first.</p>
   */
  inline const Aws::Vector<Aws::String>& GetDowngradePlanCodes() const { return m_downgradePlanCodes; }
  inline bool DowngradePlanCodesHasBeenSet() const { return m_downgradePlanCodesHasBeenSet; }
  template <typename DowngradePlanCodesT = Aws::Vector<Aws::String>>
  void SetDowngradePlanCodes(DowngradePlanCodesT&& value) {
    m_downgradePlanCodesHasBeenSet = true;
    m_downgradePlanCodes = std::forward<DowngradePlanCodesT>(value);
  }
  template <typename DowngradePlanCodesT = Aws::Vector<Aws::String>>
  RecommendedPlan& WithDowngradePlanCodes(DowngradePlanCodesT&& value) {
    SetDowngradePlanCodes(std::forward<DowngradePlanCodesT>(value));
    return *this;
  }
  template <typename DowngradePlanCodesT = Aws::String>
  RecommendedPlan& AddDowngradePlanCodes(DowngradePlanCodesT&& value) {
    m_downgradePlanCodesHasBeenSet = true;
    m_downgradePlanCodes.emplace_back(std::forward<DowngradePlanCodesT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_planCode;

  Aws::String m_name;

  BillingCycle m_billingCycle{BillingCycle::NOT_SET};

  Price m_price;

  Aws::Vector<RecommendedQuota> m_includedQuotas;

  Aws::Vector<Aws::String> m_upgradePlanCodes;

  Aws::Vector<Aws::String> m_downgradePlanCodes;
  bool m_planCodeHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_billingCycleHasBeenSet = false;
  bool m_priceHasBeenSet = false;
  bool m_includedQuotasHasBeenSet = false;
  bool m_upgradePlanCodesHasBeenSet = false;
  bool m_downgradePlanCodesHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
