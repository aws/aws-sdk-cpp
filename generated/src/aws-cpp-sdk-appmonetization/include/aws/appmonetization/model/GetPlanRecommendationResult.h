/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/AlternativesOutcome.h>
#include <aws/appmonetization/model/CostOutcome.h>
#include <aws/appmonetization/model/PlanOptionsOutcome.h>
#include <aws/appmonetization/model/Price.h>
#include <aws/appmonetization/model/PriceRange.h>
#include <aws/appmonetization/model/PricingAnalysis.h>
#include <aws/appmonetization/model/PricingModel.h>
#include <aws/appmonetization/model/RecommendationConfidence.h>
#include <aws/appmonetization/model/RecommendationVerdict.h>
#include <aws/appmonetization/model/RecommendedCreditPack.h>
#include <aws/appmonetization/model/RecommendedPlan.h>
#include <aws/appmonetization/model/UnitPrice.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace AppMonetization {
namespace Model {
/**
 * <p>Output for GetPlanRecommendation. The recommendation is at the top level;
 * <code>costs</code>, <code>alternatives</code>, <code>planOptions</code> and
 * <code>analysis</code> hold what backs it. <code>summary</code> and
 * <code>details</code> are always returned.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/GetPlanRecommendationResponse">AWS
 * API Reference</a></p>
 */
class GetPlanRecommendationResult {
 public:
  AWS_APPMONETIZATION_API GetPlanRecommendationResult() = default;
  AWS_APPMONETIZATION_API GetPlanRecommendationResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_APPMONETIZATION_API GetPlanRecommendationResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The recommended pricing model. Equals the request's
   * <code>planOptions.pricingModelPreference</code> when
   * <code>planOptions.preferenceOutcome</code> is HONORED.</p>
   */
  inline PricingModel GetPricingModel() const { return m_pricingModel; }
  inline void SetPricingModel(PricingModel value) {
    m_pricingModelHasBeenSet = true;
    m_pricingModel = value;
  }
  inline GetPlanRecommendationResult& WithPricingModel(PricingModel value) {
    SetPricingModel(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Recommended monthly price of the main paid plan, for FLAT and TIERED. When an
   * annual plan is recommended, it is in <code>plans</code> with
   * <code>billingCycle</code> ANNUAL; this is still the monthly price.</p>
   */
  inline const Price& GetRecommendedPrice() const { return m_recommendedPrice; }
  template <typename RecommendedPriceT = Price>
  void SetRecommendedPrice(RecommendedPriceT&& value) {
    m_recommendedPriceHasBeenSet = true;
    m_recommendedPrice = std::forward<RecommendedPriceT>(value);
  }
  template <typename RecommendedPriceT = Price>
  GetPlanRecommendationResult& WithRecommendedPrice(RecommendedPriceT&& value) {
    SetRecommendedPrice(std::forward<RecommendedPriceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Prices whose modeled profit is within a few percent of the best, when the
   * profit curve is flat near its top. <code>recommendedPrice</code> is the middle
   * of this range.</p>
   */
  inline const PriceRange& GetRecommendedPriceRange() const { return m_recommendedPriceRange; }
  template <typename RecommendedPriceRangeT = PriceRange>
  void SetRecommendedPriceRange(RecommendedPriceRangeT&& value) {
    m_recommendedPriceRangeHasBeenSet = true;
    m_recommendedPriceRange = std::forward<RecommendedPriceRangeT>(value);
  }
  template <typename RecommendedPriceRangeT = PriceRange>
  GetPlanRecommendationResult& WithRecommendedPriceRange(RecommendedPriceRangeT&& value) {
    SetRecommendedPriceRange(std::forward<RecommendedPriceRangeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Price per use of each action, for PER_USE and PER_USE_SPLIT.</p>
   */
  inline const Aws::Vector<UnitPrice>& GetUnitPrices() const { return m_unitPrices; }
  template <typename UnitPricesT = Aws::Vector<UnitPrice>>
  void SetUnitPrices(UnitPricesT&& value) {
    m_unitPricesHasBeenSet = true;
    m_unitPrices = std::forward<UnitPricesT>(value);
  }
  template <typename UnitPricesT = Aws::Vector<UnitPrice>>
  GetPlanRecommendationResult& WithUnitPrices(UnitPricesT&& value) {
    SetUnitPrices(std::forward<UnitPricesT>(value));
    return *this;
  }
  template <typename UnitPricesT = UnitPrice>
  GetPlanRecommendationResult& AddUnitPrices(UnitPricesT&& value) {
    m_unitPricesHasBeenSet = true;
    m_unitPrices.emplace_back(std::forward<UnitPricesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The recommended plans. To create them, map each <code>actionName</code> to
   * the app's metric ID.</p>
   */
  inline const Aws::Vector<RecommendedPlan>& GetPlans() const { return m_plans; }
  template <typename PlansT = Aws::Vector<RecommendedPlan>>
  void SetPlans(PlansT&& value) {
    m_plansHasBeenSet = true;
    m_plans = std::forward<PlansT>(value);
  }
  template <typename PlansT = Aws::Vector<RecommendedPlan>>
  GetPlanRecommendationResult& WithPlans(PlansT&& value) {
    SetPlans(std::forward<PlansT>(value));
    return *this;
  }
  template <typename PlansT = RecommendedPlan>
  GetPlanRecommendationResult& AddPlans(PlansT&& value) {
    m_plansHasBeenSet = true;
    m_plans.emplace_back(std::forward<PlansT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>One-time credit packs sold alongside the plans. Empty unless the request's
   * <code>planOptions.creditPackInclusion</code> was INCLUDE.</p>
   */
  inline const Aws::Vector<RecommendedCreditPack>& GetCreditPacks() const { return m_creditPacks; }
  template <typename CreditPacksT = Aws::Vector<RecommendedCreditPack>>
  void SetCreditPacks(CreditPacksT&& value) {
    m_creditPacksHasBeenSet = true;
    m_creditPacks = std::forward<CreditPacksT>(value);
  }
  template <typename CreditPacksT = Aws::Vector<RecommendedCreditPack>>
  GetPlanRecommendationResult& WithCreditPacks(CreditPacksT&& value) {
    SetCreditPacks(std::forward<CreditPacksT>(value));
    return *this;
  }
  template <typename CreditPacksT = RecommendedCreditPack>
  GetPlanRecommendationResult& AddCreditPacks(CreditPacksT&& value) {
    m_creditPacksHasBeenSet = true;
    m_creditPacks.emplace_back(std::forward<CreditPacksT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Viability verdict.</p>
   */
  inline RecommendationVerdict GetVerdict() const { return m_verdict; }
  inline void SetVerdict(RecommendationVerdict value) {
    m_verdictHasBeenSet = true;
    m_verdict = value;
  }
  inline GetPlanRecommendationResult& WithVerdict(RecommendationVerdict value) {
    SetVerdict(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Confidence in the recommendation.</p>
   */
  inline RecommendationConfidence GetConfidence() const { return m_confidence; }
  inline void SetConfidence(RecommendationConfidence value) {
    m_confidenceHasBeenSet = true;
    m_confidence = value;
  }
  inline GetPlanRecommendationResult& WithConfidence(RecommendationConfidence value) {
    SetConfidence(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Why the confidence is what it is.</p>
   */
  inline const Aws::String& GetConfidenceReason() const { return m_confidenceReason; }
  template <typename ConfidenceReasonT = Aws::String>
  void SetConfidenceReason(ConfidenceReasonT&& value) {
    m_confidenceReasonHasBeenSet = true;
    m_confidenceReason = std::forward<ConfidenceReasonT>(value);
  }
  template <typename ConfidenceReasonT = Aws::String>
  GetPlanRecommendationResult& WithConfidenceReason(ConfidenceReasonT&& value) {
    SetConfidenceReason(std::forward<ConfidenceReasonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>What the price is based on: modeled demand, or, without a value estimate,
   * cost or comparables.</p>
   */
  inline const Aws::String& GetBasis() const { return m_basis; }
  template <typename BasisT = Aws::String>
  void SetBasis(BasisT&& value) {
    m_basisHasBeenSet = true;
    m_basis = std::forward<BasisT>(value);
  }
  template <typename BasisT = Aws::String>
  GetPlanRecommendationResult& WithBasis(BasisT&& value) {
    SetBasis(std::forward<BasisT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How the recommended price relates to cost to serve.</p>
   */
  inline const CostOutcome& GetCosts() const { return m_costs; }
  template <typename CostsT = CostOutcome>
  void SetCosts(CostsT&& value) {
    m_costsHasBeenSet = true;
    m_costs = std::forward<CostsT>(value);
  }
  template <typename CostsT = CostOutcome>
  GetPlanRecommendationResult& WithCosts(CostsT&& value) {
    SetCosts(std::forward<CostsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Which comparable apps were used and which were not.</p>
   */
  inline const AlternativesOutcome& GetAlternatives() const { return m_alternatives; }
  template <typename AlternativesT = AlternativesOutcome>
  void SetAlternatives(AlternativesT&& value) {
    m_alternativesHasBeenSet = true;
    m_alternatives = std::forward<AlternativesT>(value);
  }
  template <typename AlternativesT = AlternativesOutcome>
  GetPlanRecommendationResult& WithAlternatives(AlternativesT&& value) {
    SetAlternatives(std::forward<AlternativesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>What became of the request's <code>planOptions</code>: the pricing-model
   * preference, the Free and Max plans and the evaluated plan prices.</p>
   */
  inline const PlanOptionsOutcome& GetPlanOptions() const { return m_planOptions; }
  template <typename PlanOptionsT = PlanOptionsOutcome>
  void SetPlanOptions(PlanOptionsT&& value) {
    m_planOptionsHasBeenSet = true;
    m_planOptions = std::forward<PlanOptionsT>(value);
  }
  template <typename PlanOptionsT = PlanOptionsOutcome>
  GetPlanRecommendationResult& WithPlanOptions(PlanOptionsT&& value) {
    SetPlanOptions(std::forward<PlanOptionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How the recommendation compares with other pricing models.</p>
   */
  inline const PricingAnalysis& GetAnalysis() const { return m_analysis; }
  template <typename AnalysisT = PricingAnalysis>
  void SetAnalysis(AnalysisT&& value) {
    m_analysisHasBeenSet = true;
    m_analysis = std::forward<AnalysisT>(value);
  }
  template <typename AnalysisT = PricingAnalysis>
  GetPlanRecommendationResult& WithAnalysis(AnalysisT&& value) {
    SetAnalysis(std::forward<AnalysisT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Identifies the recommendation model and benchmark data behind this answer,
   * for support. It changes when either changes.</p>
   */
  inline const Aws::String& GetRecommendationVersion() const { return m_recommendationVersion; }
  template <typename RecommendationVersionT = Aws::String>
  void SetRecommendationVersion(RecommendationVersionT&& value) {
    m_recommendationVersionHasBeenSet = true;
    m_recommendationVersion = std::forward<RecommendationVersionT>(value);
  }
  template <typename RecommendationVersionT = Aws::String>
  GetPlanRecommendationResult& WithRecommendationVersion(RecommendationVersionT&& value) {
    SetRecommendationVersion(std::forward<RecommendationVersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The recommendation as text for the developer: the price, the plans, the
   * reasons and the assumptions behind them.</p>
   */
  inline const Aws::String& GetSummary() const { return m_summary; }
  template <typename SummaryT = Aws::String>
  void SetSummary(SummaryT&& value) {
    m_summaryHasBeenSet = true;
    m_summary = std::forward<SummaryT>(value);
  }
  template <typename SummaryT = Aws::String>
  GetPlanRecommendationResult& WithSummary(SummaryT&& value) {
    SetSummary(std::forward<SummaryT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The same text as <code>summary</code> with a Details section on how the
   * recommendation was worked out, for a developer who asks for details. Some
   * figures appear only in <code>summary</code> and <code>details</code>.</p>
   */
  inline const Aws::String& GetDetails() const { return m_details; }
  template <typename DetailsT = Aws::String>
  void SetDetails(DetailsT&& value) {
    m_detailsHasBeenSet = true;
    m_details = std::forward<DetailsT>(value);
  }
  template <typename DetailsT = Aws::String>
  GetPlanRecommendationResult& WithDetails(DetailsT&& value) {
    SetDetails(std::forward<DetailsT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetRequestId() const { return m_requestId; }
  template <typename RequestIdT = Aws::String>
  void SetRequestId(RequestIdT&& value) {
    m_requestIdHasBeenSet = true;
    m_requestId = std::forward<RequestIdT>(value);
  }
  template <typename RequestIdT = Aws::String>
  GetPlanRecommendationResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  PricingModel m_pricingModel{PricingModel::NOT_SET};

  Price m_recommendedPrice;

  PriceRange m_recommendedPriceRange;

  Aws::Vector<UnitPrice> m_unitPrices;

  Aws::Vector<RecommendedPlan> m_plans;

  Aws::Vector<RecommendedCreditPack> m_creditPacks;

  RecommendationVerdict m_verdict{RecommendationVerdict::NOT_SET};

  RecommendationConfidence m_confidence{RecommendationConfidence::NOT_SET};

  Aws::String m_confidenceReason;

  Aws::String m_basis;

  CostOutcome m_costs;

  AlternativesOutcome m_alternatives;

  PlanOptionsOutcome m_planOptions;

  PricingAnalysis m_analysis;

  Aws::String m_recommendationVersion;

  Aws::String m_summary;

  Aws::String m_details;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_pricingModelHasBeenSet = false;
  bool m_recommendedPriceHasBeenSet = false;
  bool m_recommendedPriceRangeHasBeenSet = false;
  bool m_unitPricesHasBeenSet = false;
  bool m_plansHasBeenSet = false;
  bool m_creditPacksHasBeenSet = false;
  bool m_verdictHasBeenSet = false;
  bool m_confidenceHasBeenSet = false;
  bool m_confidenceReasonHasBeenSet = false;
  bool m_basisHasBeenSet = false;
  bool m_costsHasBeenSet = false;
  bool m_alternativesHasBeenSet = false;
  bool m_planOptionsHasBeenSet = false;
  bool m_analysisHasBeenSet = false;
  bool m_recommendationVersionHasBeenSet = false;
  bool m_summaryHasBeenSet = false;
  bool m_detailsHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
