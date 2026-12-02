/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/Price.h>
#include <aws/appmonetization/model/RecommendationVerdict.h>
#include <aws/appmonetization/model/RecommendedCreditPack.h>
#include <aws/appmonetization/model/RecommendedPlan.h>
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
 * <p>Modeled monthly outcome of one price in the request's
 * <code>planOptions.planPrices</code>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/EvaluatedPlanPrice">AWS
 * API Reference</a></p>
 */
class EvaluatedPlanPrice {
 public:
  AWS_APPMONETIZATION_API EvaluatedPlanPrice() = default;
  AWS_APPMONETIZATION_API EvaluatedPlanPrice(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API EvaluatedPlanPrice& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The plan code this price was evaluated for.</p>
   */
  inline const Aws::String& GetPlanCode() const { return m_planCode; }
  inline bool PlanCodeHasBeenSet() const { return m_planCodeHasBeenSet; }
  template <typename PlanCodeT = Aws::String>
  void SetPlanCode(PlanCodeT&& value) {
    m_planCodeHasBeenSet = true;
    m_planCode = std::forward<PlanCodeT>(value);
  }
  template <typename PlanCodeT = Aws::String>
  EvaluatedPlanPrice& WithPlanCode(PlanCodeT&& value) {
    SetPlanCode(std::forward<PlanCodeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The price evaluated: for <code>pay_as_you_go</code> with an
   * <code>actionName</code> in the request, that action's rate.</p>
   */
  inline const Price& GetPrice() const { return m_price; }
  inline bool PriceHasBeenSet() const { return m_priceHasBeenSet; }
  template <typename PriceT = Price>
  void SetPrice(PriceT&& value) {
    m_priceHasBeenSet = true;
    m_price = std::forward<PriceT>(value);
  }
  template <typename PriceT = Price>
  EvaluatedPlanPrice& WithPrice(PriceT&& value) {
    SetPrice(std::forward<PriceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Modeled monthly profit at this price, which can be negative.</p>
   */
  inline const Aws::String& GetMonthlyProfit() const { return m_monthlyProfit; }
  inline bool MonthlyProfitHasBeenSet() const { return m_monthlyProfitHasBeenSet; }
  template <typename MonthlyProfitT = Aws::String>
  void SetMonthlyProfit(MonthlyProfitT&& value) {
    m_monthlyProfitHasBeenSet = true;
    m_monthlyProfit = std::forward<MonthlyProfitT>(value);
  }
  template <typename MonthlyProfitT = Aws::String>
  EvaluatedPlanPrice& WithMonthlyProfit(MonthlyProfitT&& value) {
    SetMonthlyProfit(std::forward<MonthlyProfitT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Modeled share of potential customers who pay, to 2 decimal places.</p>
   */
  inline double GetPaidShare() const { return m_paidShare; }
  inline bool PaidShareHasBeenSet() const { return m_paidShareHasBeenSet; }
  inline void SetPaidShare(double value) {
    m_paidShareHasBeenSet = true;
    m_paidShare = value;
  }
  inline EvaluatedPlanPrice& WithPaidShare(double value) {
    SetPaidShare(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Viability verdict at this price.</p>
   */
  inline RecommendationVerdict GetVerdict() const { return m_verdict; }
  inline bool VerdictHasBeenSet() const { return m_verdictHasBeenSet; }
  inline void SetVerdict(RecommendationVerdict value) {
    m_verdictHasBeenSet = true;
    m_verdict = value;
  }
  inline EvaluatedPlanPrice& WithVerdict(RecommendationVerdict value) {
    SetVerdict(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The recommended plans rebuilt at this price by the same rules, in the same
   * form as the response's <code>plans</code>: a <code>pro</code> price sets Pro's
   * overage rates and the annual plan, and a <code>pay_as_you_go</code> rate sets
   * that action's rate. At the recommended price, equal to <code>plans</code>.</p>
   */
  inline const Aws::Vector<RecommendedPlan>& GetPlans() const { return m_plans; }
  inline bool PlansHasBeenSet() const { return m_plansHasBeenSet; }
  template <typename PlansT = Aws::Vector<RecommendedPlan>>
  void SetPlans(PlansT&& value) {
    m_plansHasBeenSet = true;
    m_plans = std::forward<PlansT>(value);
  }
  template <typename PlansT = Aws::Vector<RecommendedPlan>>
  EvaluatedPlanPrice& WithPlans(PlansT&& value) {
    SetPlans(std::forward<PlansT>(value));
    return *this;
  }
  template <typename PlansT = RecommendedPlan>
  EvaluatedPlanPrice& AddPlans(PlansT&& value) {
    m_plansHasBeenSet = true;
    m_plans.emplace_back(std::forward<PlansT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The credit packs at this price, in the same form as the response's
   * <code>creditPacks</code>. At the recommended price, equal to
   * <code>creditPacks</code>.</p>
   */
  inline const Aws::Vector<RecommendedCreditPack>& GetCreditPacks() const { return m_creditPacks; }
  inline bool CreditPacksHasBeenSet() const { return m_creditPacksHasBeenSet; }
  template <typename CreditPacksT = Aws::Vector<RecommendedCreditPack>>
  void SetCreditPacks(CreditPacksT&& value) {
    m_creditPacksHasBeenSet = true;
    m_creditPacks = std::forward<CreditPacksT>(value);
  }
  template <typename CreditPacksT = Aws::Vector<RecommendedCreditPack>>
  EvaluatedPlanPrice& WithCreditPacks(CreditPacksT&& value) {
    SetCreditPacks(std::forward<CreditPacksT>(value));
    return *this;
  }
  template <typename CreditPacksT = RecommendedCreditPack>
  EvaluatedPlanPrice& AddCreditPacks(CreditPacksT&& value) {
    m_creditPacksHasBeenSet = true;
    m_creditPacks.emplace_back(std::forward<CreditPacksT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_planCode;

  Price m_price;

  Aws::String m_monthlyProfit;

  double m_paidShare{0.0};

  RecommendationVerdict m_verdict{RecommendationVerdict::NOT_SET};

  Aws::Vector<RecommendedPlan> m_plans;

  Aws::Vector<RecommendedCreditPack> m_creditPacks;
  bool m_planCodeHasBeenSet = false;
  bool m_priceHasBeenSet = false;
  bool m_monthlyProfitHasBeenSet = false;
  bool m_paidShareHasBeenSet = false;
  bool m_verdictHasBeenSet = false;
  bool m_plansHasBeenSet = false;
  bool m_creditPacksHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
