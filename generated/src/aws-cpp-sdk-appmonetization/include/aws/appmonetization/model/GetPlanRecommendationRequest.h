/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetizationRequest.h>
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/AlternativeInputs.h>
#include <aws/appmonetization/model/BillableAction.h>
#include <aws/appmonetization/model/CostInputs.h>
#include <aws/appmonetization/model/CustomerSegment.h>
#include <aws/appmonetization/model/FeatureScores.h>
#include <aws/appmonetization/model/MarketInputs.h>
#include <aws/appmonetization/model/PlanOptions.h>
#include <aws/appmonetization/model/PlanRecommendationAppType.h>
#include <aws/appmonetization/model/RequestContext.h>
#include <aws/appmonetization/model/ValueKind.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace AppMonetization {
namespace Model {

/**
 * <p>Input for GetPlanRecommendation. Only <code>segment</code>,
 * <code>appType</code> and <code>actions</code> are required. The optional inputs
 * are grouped by what they describe: <code>costs</code>,
 * <code>alternatives</code>, <code>market</code> and <code>planOptions</code>.
 * Each optional member's doc says what its absence means. The service checks the
 * inputs against each other itself and rejects, with a ValidationException naming
 * the member, the combinations stated on <code>valueKind</code>,
 * <code>hourlyRate</code>, <code>valueShare</code>, <code>features</code>, a
 * customer type's <code>featureWeights</code> and the <code>planOptions</code>
 * inclusion members, each an input the rest of the request leaves unused or
 * contradicts. Members this structure does not define are ignored. Smallest call
 * that returns MEDIUM confidence:
 * <code>{&quot;segment&quot;:&quot;CONSUMER&quot;,&quot;appType&quot;:&quot;DAILY_WORKFLOW&quot;,&quot;actions&quot;:[{&quot;unitCost&quot;:0.02,&quot;typicalMonthlyUsage&quot;:30,&quot;valuePerUse&quot;:0.40}]}</code>.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/GetPlanRecommendationRequest">AWS
 * API Reference</a></p>
 */
class GetPlanRecommendationRequest : public AppMonetizationRequest {
 public:
  AWS_APPMONETIZATION_API GetPlanRecommendationRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GetPlanRecommendation"; }

  AWS_APPMONETIZATION_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>Display name of the app, used in the rendered text. Absent: <code>your
   * app</code>.</p>
   */
  inline const Aws::String& GetAppName() const { return m_appName; }
  inline bool AppNameHasBeenSet() const { return m_appNameHasBeenSet; }
  template <typename AppNameT = Aws::String>
  void SetAppName(AppNameT&& value) {
    m_appNameHasBeenSet = true;
    m_appName = std::forward<AppNameT>(value);
  }
  template <typename AppNameT = Aws::String>
  GetPlanRecommendationRequest& WithAppName(AppNameT&& value) {
    SetAppName(std::forward<AppNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Who buys the app.</p>
   */
  inline CustomerSegment GetSegment() const { return m_segment; }
  inline bool SegmentHasBeenSet() const { return m_segmentHasBeenSet; }
  inline void SetSegment(CustomerSegment value) {
    m_segmentHasBeenSet = true;
    m_segment = value;
  }
  inline GetPlanRecommendationRequest& WithSegment(CustomerSegment value) {
    SetSegment(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Kind of app. It sets the service's usage and value benchmarks for this kind
   * of app.</p>
   */
  inline PlanRecommendationAppType GetAppType() const { return m_appType; }
  inline bool AppTypeHasBeenSet() const { return m_appTypeHasBeenSet; }
  inline void SetAppType(PlanRecommendationAppType value) {
    m_appTypeHasBeenSet = true;
    m_appType = value;
  }
  inline GetPlanRecommendationRequest& WithAppType(PlanRecommendationAppType value) {
    SetAppType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>What kind of value the app gives its users. Absent: PRODUCTIVITY. An
   * experiential app has no time or money value, so with EXPERIENTIAL each of
   * <code>actions[].minutesSaved</code>, <code>actions[].moneySaved</code>,
   * <code>actions[].valuePerUse</code>, <code>hourlyRate</code> and
   * <code>valueShare</code> that is sent is rejected. With EXPERIENTIAL, no
   * <code>planOptions.publishedPrice</code> and no comparables used, a CONSUMER app
   * is valued at the typical monthly price of public apps of its
   * <code>appType</code> (there is none for API_WRAPPER), shown as an estimate. That
   * estimate is not used when it is too close to a typical user's usage cost, so the
   * estimate alone never makes the verdict NOT_MONETIZABLE. The estimate exists only
   * for CONSUMER: a PROSUMER or ENTERPRISE experiential app with no
   * <code>planOptions.publishedPrice</code> and no usable comparables is priced from
   * cost (verdict COST_ONLY, or COST_NOT_CHECKED when costs are not checked: no
   * <code>unitCost</code>, or <code>costs.source</code> NONE; confidence LOW).</p>
   */
  inline ValueKind GetValueKind() const { return m_valueKind; }
  inline bool ValueKindHasBeenSet() const { return m_valueKindHasBeenSet; }
  inline void SetValueKind(ValueKind value) {
    m_valueKindHasBeenSet = true;
    m_valueKind = value;
  }
  inline GetPlanRecommendationRequest& WithValueKind(ValueKind value) {
    SetValueKind(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The things that your app charges for, each with its cost to serve, typical
   * usage, and value to a customer. Names must be unique. Give a value basis
   * (<code>minutesSaved</code>, <code>moneySaved</code> or <code>valuePerUse</code>,
   * one per action) on every action or on none: when no action has a value basis and
   * there is no experiential estimate (see <code>valueKind</code>), the price is
   * based on cost (and comparables, if opted in, or
   * <code>planOptions.publishedPrice</code>) and the confidence is LOW. Give
   * <code>unitCost</code> on every action or on none.</p>
   */
  inline const Aws::Vector<BillableAction>& GetActions() const { return m_actions; }
  inline bool ActionsHasBeenSet() const { return m_actionsHasBeenSet; }
  template <typename ActionsT = Aws::Vector<BillableAction>>
  void SetActions(ActionsT&& value) {
    m_actionsHasBeenSet = true;
    m_actions = std::forward<ActionsT>(value);
  }
  template <typename ActionsT = Aws::Vector<BillableAction>>
  GetPlanRecommendationRequest& WithActions(ActionsT&& value) {
    SetActions(std::forward<ActionsT>(value));
    return *this;
  }
  template <typename ActionsT = BillableAction>
  GetPlanRecommendationRequest& AddActions(ActionsT&& value) {
    m_actionsHasBeenSet = true;
    m_actions.emplace_back(std::forward<ActionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>What one hour of a customer's time is worth, in USD: the hourly rate of the
   * person whose time the app saves. Required when any action has
   * <code>minutesSaved</code>. There is no default. It is used only with
   * <code>actions[].minutesSaved</code>: sent when no action has
   * <code>minutesSaved</code>, or with <code>valueKind</code> EXPERIENTIAL, it is
   * rejected.</p>
   */
  inline double GetHourlyRate() const { return m_hourlyRate; }
  inline bool HourlyRateHasBeenSet() const { return m_hourlyRateHasBeenSet; }
  inline void SetHourlyRate(double value) {
    m_hourlyRateHasBeenSet = true;
    m_hourlyRate = value;
  }
  inline GetPlanRecommendationRequest& WithHourlyRate(double value) {
    SetHourlyRate(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The most a typical customer would pay for the app, as a share of the time
   * value it saves them (<code>minutesSaved</code> / 60 times
   * <code>hourlyRate</code>). Above 1 when the minutes understate the value. The
   * value of one use of an action with <code>minutesSaved</code> is
   * <code>minutesSaved</code> / 60 times <code>hourlyRate</code> times the share;
   * the share does not apply to <code>moneySaved</code> or <code>valuePerUse</code>.
   * When an action's value is above 0, each outside option's
   * <code>monthlyCost</code> is also weighed at this share (see
   * <code>OutsideOption</code>). Absent: the service's benchmark share. For PROSUMER
   * this value scales the service's benchmark share instead of replacing it. With
   * usable comparables the recommended price uses the service's benchmark share for
   * comparables instead, but this value still sets the price from the app's value
   * alone, which the confidence and the texts compare with. Rejected unless an
   * action's <code>minutesSaved</code>, <code>moneySaved</code> or
   * <code>valuePerUse</code> is above 0 and, besides, an action has
   * <code>minutesSaved</code> (0 counts) or an outside option's
   * <code>monthlyCost</code> is above 0: otherwise it changes nothing (with no value
   * above 0 there is no value estimate, and an outside option counts in full).
   * Rejected with <code>valueKind</code> EXPERIENTIAL.</p>
   */
  inline double GetValueShare() const { return m_valueShare; }
  inline bool ValueShareHasBeenSet() const { return m_valueShareHasBeenSet; }
  inline void SetValueShare(double value) {
    m_valueShareHasBeenSet = true;
    m_valueShare = value;
  }
  inline GetPlanRecommendationRequest& WithValueShare(double value) {
    SetValueShare(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How this app scores on the characteristics customers decide on, and how much
   * each one matters. Required when a comparable or an outside option in
   * <code>alternatives</code> is scored by <code>features</code>, and used only
   * then: sent when no comparable and no outside option is scored by
   * <code>features</code>, it is rejected. A comparable with
   * <code>alternatives.comparablesOptIn</code> OPTED_OUT is validated but not used,
   * so <code>features</code> scored only against such comparables is validated with
   * them and changes nothing. Absent: every comparable and outside option is scored
   * by its <code>quality</code>.</p>
   */
  inline const FeatureScores& GetFeatures() const { return m_features; }
  inline bool FeaturesHasBeenSet() const { return m_featuresHasBeenSet; }
  template <typename FeaturesT = FeatureScores>
  void SetFeatures(FeaturesT&& value) {
    m_featuresHasBeenSet = true;
    m_features = std::forward<FeaturesT>(value);
  }
  template <typename FeaturesT = FeatureScores>
  GetPlanRecommendationRequest& WithFeatures(FeaturesT&& value) {
    SetFeatures(std::forward<FeaturesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Cost inputs beyond each action's <code>unitCost</code>: where the costs came
   * from, any costs that could not be priced, fixed monthly cost and target margins.
   * Absent: <code>costs.source</code> is inferred from
   * <code>actions[].unitCost</code>, and the costs count as complete but unconfirmed
   * (see <code>costs.unknown</code>).</p>
   */
  inline const CostInputs& GetCosts() const { return m_costs; }
  inline bool CostsHasBeenSet() const { return m_costsHasBeenSet; }
  template <typename CostsT = CostInputs>
  void SetCosts(CostsT&& value) {
    m_costsHasBeenSet = true;
    m_costs = std::forward<CostsT>(value);
  }
  template <typename CostsT = CostInputs>
  GetPlanRecommendationRequest& WithCosts(CostsT&& value) {
    SetCosts(std::forward<CostsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>What customers could use instead of the app: comparable apps and what they do
   * without any product. Absent: no comparables (<code>comparablesOptIn</code>
   * OPTED_OUT) and no outside options.</p>
   */
  inline const AlternativeInputs& GetAlternatives() const { return m_alternatives; }
  inline bool AlternativesHasBeenSet() const { return m_alternativesHasBeenSet; }
  template <typename AlternativesT = AlternativeInputs>
  void SetAlternatives(AlternativesT&& value) {
    m_alternativesHasBeenSet = true;
    m_alternatives = std::forward<AlternativesT>(value);
  }
  template <typename AlternativesT = AlternativeInputs>
  GetPlanRecommendationRequest& WithAlternatives(AlternativesT&& value) {
    SetAlternatives(std::forward<AlternativesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Who the customers are, how many there are and, for a deployed app, how many
   * pay today; and any checkout drop-off rates to use instead of the benchmarks.
   * Absent: each member's default (see <code>MarketInputs</code>).</p>
   */
  inline const MarketInputs& GetMarket() const { return m_market; }
  inline bool MarketHasBeenSet() const { return m_marketHasBeenSet; }
  template <typename MarketT = MarketInputs>
  void SetMarket(MarketT&& value) {
    m_marketHasBeenSet = true;
    m_market = std::forward<MarketT>(value);
  }
  template <typename MarketT = MarketInputs>
  GetPlanRecommendationRequest& WithMarket(MarketT&& value) {
    SetMarket(std::forward<MarketT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The pricing model and optional plans to consider, prices to evaluate, and the
   * developer's own price (<code>publishedPrice</code>). Absent: each member's
   * default (see <code>PlanOptions</code>); the service chooses the pricing model
   * and plans.</p>
   */
  inline const PlanOptions& GetPlanOptions() const { return m_planOptions; }
  inline bool PlanOptionsHasBeenSet() const { return m_planOptionsHasBeenSet; }
  template <typename PlanOptionsT = PlanOptions>
  void SetPlanOptions(PlanOptionsT&& value) {
    m_planOptionsHasBeenSet = true;
    m_planOptions = std::forward<PlanOptionsT>(value);
  }
  template <typename PlanOptionsT = PlanOptions>
  GetPlanRecommendationRequest& WithPlanOptions(PlanOptionsT&& value) {
    SetPlanOptions(std::forward<PlanOptionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Where the inputs came from, and notes on them. Changes no price, plan,
   * verdict or confidence label: only how <code>summary</code> and
   * <code>details</code> label and word the inputs. Absent: the rendered text uses
   * default labels.</p>
   */
  inline const RequestContext& GetContext() const { return m_context; }
  inline bool ContextHasBeenSet() const { return m_contextHasBeenSet; }
  template <typename ContextT = RequestContext>
  void SetContext(ContextT&& value) {
    m_contextHasBeenSet = true;
    m_context = std::forward<ContextT>(value);
  }
  template <typename ContextT = RequestContext>
  GetPlanRecommendationRequest& WithContext(ContextT&& value) {
    SetContext(std::forward<ContextT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_appName;

  CustomerSegment m_segment{CustomerSegment::NOT_SET};

  PlanRecommendationAppType m_appType{PlanRecommendationAppType::NOT_SET};

  ValueKind m_valueKind{ValueKind::NOT_SET};

  Aws::Vector<BillableAction> m_actions;

  double m_hourlyRate{0.0};

  double m_valueShare{0.0};

  FeatureScores m_features;

  CostInputs m_costs;

  AlternativeInputs m_alternatives;

  MarketInputs m_market;

  PlanOptions m_planOptions;

  RequestContext m_context;
  bool m_appNameHasBeenSet = false;
  bool m_segmentHasBeenSet = false;
  bool m_appTypeHasBeenSet = false;
  bool m_valueKindHasBeenSet = false;
  bool m_actionsHasBeenSet = false;
  bool m_hourlyRateHasBeenSet = false;
  bool m_valueShareHasBeenSet = false;
  bool m_featuresHasBeenSet = false;
  bool m_costsHasBeenSet = false;
  bool m_alternativesHasBeenSet = false;
  bool m_marketHasBeenSet = false;
  bool m_planOptionsHasBeenSet = false;
  bool m_contextHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
