/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/EvaluatedPlanPrice.h>
#include <aws/appmonetization/model/FreeTierOutcome.h>
#include <aws/appmonetization/model/MaxTierOutcome.h>
#include <aws/appmonetization/model/PricingPreferenceOutcome.h>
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
 * <p>What became of the request's <code>planOptions</code>.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/PlanOptionsOutcome">AWS
 * API Reference</a></p>
 */
class PlanOptionsOutcome {
 public:
  AWS_APPMONETIZATION_API PlanOptionsOutcome() = default;
  AWS_APPMONETIZATION_API PlanOptionsOutcome(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API PlanOptionsOutcome& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Whether the request's <code>planOptions.pricingModelPreference</code> was
   * used.</p>
   */
  inline PricingPreferenceOutcome GetPreferenceOutcome() const { return m_preferenceOutcome; }
  inline bool PreferenceOutcomeHasBeenSet() const { return m_preferenceOutcomeHasBeenSet; }
  inline void SetPreferenceOutcome(PricingPreferenceOutcome value) {
    m_preferenceOutcomeHasBeenSet = true;
    m_preferenceOutcome = value;
  }
  inline PlanOptionsOutcome& WithPreferenceOutcome(PricingPreferenceOutcome value) {
    SetPreferenceOutcome(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Free plan's modeled outcome, or the free trial suggested instead of
   * it.</p>
   */
  inline const FreeTierOutcome& GetFreeTier() const { return m_freeTier; }
  inline bool FreeTierHasBeenSet() const { return m_freeTierHasBeenSet; }
  template <typename FreeTierT = FreeTierOutcome>
  void SetFreeTier(FreeTierT&& value) {
    m_freeTierHasBeenSet = true;
    m_freeTier = std::forward<FreeTierT>(value);
  }
  template <typename FreeTierT = FreeTierOutcome>
  PlanOptionsOutcome& WithFreeTier(FreeTierT&& value) {
    SetFreeTier(std::forward<FreeTierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Max plan's modeled outcome. On the default menu for CONSUMER and
   * PROSUMER; for ENTERPRISE only when the request's
   * <code>planOptions.maxTierInclusion</code> is INCLUDE.</p>
   */
  inline const MaxTierOutcome& GetMaxTier() const { return m_maxTier; }
  inline bool MaxTierHasBeenSet() const { return m_maxTierHasBeenSet; }
  template <typename MaxTierT = MaxTierOutcome>
  void SetMaxTier(MaxTierT&& value) {
    m_maxTierHasBeenSet = true;
    m_maxTier = std::forward<MaxTierT>(value);
  }
  template <typename MaxTierT = MaxTierOutcome>
  PlanOptionsOutcome& WithMaxTier(MaxTierT&& value) {
    SetMaxTier(std::forward<MaxTierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Modeled outcome of each price in the request's
   * <code>planOptions.planPrices</code>.</p>
   */
  inline const Aws::Vector<EvaluatedPlanPrice>& GetEvaluatedPlanPrices() const { return m_evaluatedPlanPrices; }
  inline bool EvaluatedPlanPricesHasBeenSet() const { return m_evaluatedPlanPricesHasBeenSet; }
  template <typename EvaluatedPlanPricesT = Aws::Vector<EvaluatedPlanPrice>>
  void SetEvaluatedPlanPrices(EvaluatedPlanPricesT&& value) {
    m_evaluatedPlanPricesHasBeenSet = true;
    m_evaluatedPlanPrices = std::forward<EvaluatedPlanPricesT>(value);
  }
  template <typename EvaluatedPlanPricesT = Aws::Vector<EvaluatedPlanPrice>>
  PlanOptionsOutcome& WithEvaluatedPlanPrices(EvaluatedPlanPricesT&& value) {
    SetEvaluatedPlanPrices(std::forward<EvaluatedPlanPricesT>(value));
    return *this;
  }
  template <typename EvaluatedPlanPricesT = EvaluatedPlanPrice>
  PlanOptionsOutcome& AddEvaluatedPlanPrices(EvaluatedPlanPricesT&& value) {
    m_evaluatedPlanPricesHasBeenSet = true;
    m_evaluatedPlanPrices.emplace_back(std::forward<EvaluatedPlanPricesT>(value));
    return *this;
  }
  ///@}
 private:
  PricingPreferenceOutcome m_preferenceOutcome{PricingPreferenceOutcome::NOT_SET};

  FreeTierOutcome m_freeTier;

  MaxTierOutcome m_maxTier;

  Aws::Vector<EvaluatedPlanPrice> m_evaluatedPlanPrices;
  bool m_preferenceOutcomeHasBeenSet = false;
  bool m_freeTierHasBeenSet = false;
  bool m_maxTierHasBeenSet = false;
  bool m_evaluatedPlanPricesHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
