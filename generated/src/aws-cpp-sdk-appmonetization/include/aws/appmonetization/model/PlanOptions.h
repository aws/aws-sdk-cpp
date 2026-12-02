/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/PlanInclusion.h>
#include <aws/appmonetization/model/PlanPrice.h>
#include <aws/appmonetization/model/PricingModel.h>
#include <aws/appmonetization/model/PublishedPrice.h>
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
 * <p>The pricing model and optional plans to consider, prices to evaluate, and the
 * developer's own price. The response's <code>planOptions.freeTier</code> and
 * <code>planOptions.maxTier</code> report the outcome of the inclusion members. A
 * per-use price has no Free, Max or Annual plan, so
 * <code>freeTierInclusion</code>, <code>maxTierInclusion</code> or
 * <code>annualPlanInclusion</code> INCLUDE together with a
 * <code>pricingModelPreference</code> of PER_USE or PER_USE_SPLIT is rejected. A
 * Free plan makes a flat price tiered, so <code>freeTierInclusion</code> INCLUDE
 * with FLAT is rejected too: TIERED with <code>freeTierInclusion</code> INCLUDE
 * asks for a Free plan.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/PlanOptions">AWS
 * API Reference</a></p>
 */
class PlanOptions {
 public:
  AWS_APPMONETIZATION_API PlanOptions() = default;
  AWS_APPMONETIZATION_API PlanOptions(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API PlanOptions& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Pricing model to use instead of letting the service choose.
   * <code>planOptions.preferenceOutcome</code> in the response says whether it was
   * used. Absent: the service chooses (<code>preferenceOutcome</code>
   * NOT_REQUESTED). PER_USE_SPLIT needs two or more actions. PER_USE or
   * PER_USE_SPLIT with <code>freeTierInclusion</code>, <code>maxTierInclusion</code>
   * or <code>annualPlanInclusion</code> INCLUDE is rejected, and so is FLAT with
   * <code>freeTierInclusion</code> INCLUDE.</p>
   */
  inline PricingModel GetPricingModelPreference() const { return m_pricingModelPreference; }
  inline bool PricingModelPreferenceHasBeenSet() const { return m_pricingModelPreferenceHasBeenSet; }
  inline void SetPricingModelPreference(PricingModel value) {
    m_pricingModelPreferenceHasBeenSet = true;
    m_pricingModelPreference = value;
  }
  inline PlanOptions& WithPricingModelPreference(PricingModel value) {
    SetPricingModelPreference(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether to include a Free plan. Absent: the segment's default, which
   * considers a Free plan for CONSUMER and PROSUMER and not for ENTERPRISE; with a
   * <code>pricingModelPreference</code>, a Free plan is considered only for TIERED.
   * INCLUDE with no <code>pricingModelPreference</code> limits the choice to TIERED;
   * INCLUDE with a PER_USE, PER_USE_SPLIT or FLAT preference is rejected. The
   * response's <code>planOptions.freeTier</code> gives the outcome.</p>
   */
  inline PlanInclusion GetFreeTierInclusion() const { return m_freeTierInclusion; }
  inline bool FreeTierInclusionHasBeenSet() const { return m_freeTierInclusionHasBeenSet; }
  inline void SetFreeTierInclusion(PlanInclusion value) {
    m_freeTierInclusionHasBeenSet = true;
    m_freeTierInclusion = value;
  }
  inline PlanOptions& WithFreeTierInclusion(PlanInclusion value) {
    SetFreeTierInclusion(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether to include a Max plan for heavy users. On the default menu for
   * CONSUMER and PROSUMER; for ENTERPRISE only when this is INCLUDE. Only with a
   * value estimate: when no action has a value basis (<code>minutesSaved</code>,
   * <code>moneySaved</code> or <code>valuePerUse</code>) and there is no
   * experiential estimate (see <code>valueKind</code>), the price is cost-based and
   * this is ignored, with no error: the response has no Max plan and no
   * <code>planOptions.maxTier</code> outcome. A Max plan goes with a TIERED or FLAT
   * model, never PER_USE or PER_USE_SPLIT: INCLUDE with a PER_USE or PER_USE_SPLIT
   * preference is rejected, and a per-use model the service chooses has no Max plan.
   * Absent, for CONSUMER and PROSUMER: a TIERED recommendation includes it unless it
   * would clearly lower the modeled profit or almost no paying customer would move
   * up to it; a FLAT one includes it only when it improves the recommendation.
   * Absent, for ENTERPRISE: no Max plan. A TIERED Max is unlimited
   * (<code>includedQuantity</code> 1,000,000,000 with NO_OVERAGE_THROTTLE) unless
   * its buyers' usage would cost too much of the Max price; then it has an allowance
   * and overage. A FLAT Max always has an allowance.</p>
   */
  inline PlanInclusion GetMaxTierInclusion() const { return m_maxTierInclusion; }
  inline bool MaxTierInclusionHasBeenSet() const { return m_maxTierInclusionHasBeenSet; }
  inline void SetMaxTierInclusion(PlanInclusion value) {
    m_maxTierInclusionHasBeenSet = true;
    m_maxTierInclusion = value;
  }
  inline PlanOptions& WithMaxTierInclusion(PlanInclusion value) {
    SetMaxTierInclusion(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether to add an annual plan (<code>Annual</code>). Absent: it is added when
   * a subscription (FLAT or TIERED) is recommended, without changing the pricing
   * model, unless every action is used less than once a month on average
   * (<code>typicalMonthlyUsage</code> below 1). INCLUDE adds it at any usage and,
   * when the request sends no <code>pricingModelPreference</code>, also limits the
   * choice to subscriptions; INCLUDE with a PER_USE or PER_USE_SPLIT preference is
   * rejected. EXCLUDE leaves it out.</p>
   */
  inline PlanInclusion GetAnnualPlanInclusion() const { return m_annualPlanInclusion; }
  inline bool AnnualPlanInclusionHasBeenSet() const { return m_annualPlanInclusionHasBeenSet; }
  inline void SetAnnualPlanInclusion(PlanInclusion value) {
    m_annualPlanInclusionHasBeenSet = true;
    m_annualPlanInclusion = value;
  }
  inline PlanOptions& WithAnnualPlanInclusion(PlanInclusion value) {
    SetAnnualPlanInclusion(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether to add one-time credit packs alongside the plans, the response's
   * <code>creditPacks</code>. Absent: EXCLUDE. INCLUDE is allowed with every pricing
   * model, per-use included.</p>
   */
  inline PlanInclusion GetCreditPackInclusion() const { return m_creditPackInclusion; }
  inline bool CreditPackInclusionHasBeenSet() const { return m_creditPackInclusionHasBeenSet; }
  inline void SetCreditPackInclusion(PlanInclusion value) {
    m_creditPackInclusionHasBeenSet = true;
    m_creditPackInclusion = value;
  }
  inline PlanOptions& WithCreditPackInclusion(PlanInclusion value) {
    SetCreditPackInclusion(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Prices to evaluate instead of the recommended ones, one per plan. Each is
   * evaluated against the same modeled demand and returned in
   * <code>planOptions.evaluatedPlanPrices</code>, with the recommended plans and
   * credit packs rebuilt at that price; the recommendation itself does not change. A
   * <code>pro</code> price is evaluated with the Max plan as recommended; when that
   * Max would sit too close to the <code>pro</code> price, Max is re-priced or left
   * out, as the recommendation does when it moves Pro, and the rendered text says
   * which. A <code>max</code> price in the same request does not change this, so a
   * <code>pro</code> item is the same as for that <code>pro</code> price alone. A
   * <code>max</code> price must be above Pro's price, and is evaluated with this
   * request's <code>pro</code> price if it has one. Absent: none, and
   * <code>planOptions.evaluatedPlanPrices</code> is empty.</p>
   */
  inline const Aws::Vector<PlanPrice>& GetPlanPrices() const { return m_planPrices; }
  inline bool PlanPricesHasBeenSet() const { return m_planPricesHasBeenSet; }
  template <typename PlanPricesT = Aws::Vector<PlanPrice>>
  void SetPlanPrices(PlanPricesT&& value) {
    m_planPricesHasBeenSet = true;
    m_planPrices = std::forward<PlanPricesT>(value);
  }
  template <typename PlanPricesT = Aws::Vector<PlanPrice>>
  PlanOptions& WithPlanPrices(PlanPricesT&& value) {
    SetPlanPrices(std::forward<PlanPricesT>(value));
    return *this;
  }
  template <typename PlanPricesT = PlanPrice>
  PlanOptions& AddPlanPrices(PlanPricesT&& value) {
    m_planPricesHasBeenSet = true;
    m_planPrices.emplace_back(std::forward<PlanPricesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Your current or intended monthly price, in USD (another currencyCode is
   * rejected). Shown for comparison, except when no action has a value basis and no
   * comparables are used: then it is the recommended price, raised to cost to serve
   * at the lowest margin in <code>costs.margins</code> (0, which is cost, when
   * margins are omitted) when it is below that. Absent: no price is shown for
   * comparison, and the price comes from the value estimate, comparables or
   * cost.</p>
   */
  inline const PublishedPrice& GetPublishedPrice() const { return m_publishedPrice; }
  inline bool PublishedPriceHasBeenSet() const { return m_publishedPriceHasBeenSet; }
  template <typename PublishedPriceT = PublishedPrice>
  void SetPublishedPrice(PublishedPriceT&& value) {
    m_publishedPriceHasBeenSet = true;
    m_publishedPrice = std::forward<PublishedPriceT>(value);
  }
  template <typename PublishedPriceT = PublishedPrice>
  PlanOptions& WithPublishedPrice(PublishedPriceT&& value) {
    SetPublishedPrice(std::forward<PublishedPriceT>(value));
    return *this;
  }
  ///@}
 private:
  PricingModel m_pricingModelPreference{PricingModel::NOT_SET};

  PlanInclusion m_freeTierInclusion{PlanInclusion::NOT_SET};

  PlanInclusion m_maxTierInclusion{PlanInclusion::NOT_SET};

  PlanInclusion m_annualPlanInclusion{PlanInclusion::NOT_SET};

  PlanInclusion m_creditPackInclusion{PlanInclusion::NOT_SET};

  Aws::Vector<PlanPrice> m_planPrices;

  PublishedPrice m_publishedPrice;
  bool m_pricingModelPreferenceHasBeenSet = false;
  bool m_freeTierInclusionHasBeenSet = false;
  bool m_maxTierInclusionHasBeenSet = false;
  bool m_annualPlanInclusionHasBeenSet = false;
  bool m_creditPackInclusionHasBeenSet = false;
  bool m_planPricesHasBeenSet = false;
  bool m_publishedPriceHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
