/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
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
 * <p>One billable action: something a user does that costs money to serve and can
 * be charged for.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/BillableAction">AWS
 * API Reference</a></p>
 */
class BillableAction {
 public:
  AWS_APPMONETIZATION_API BillableAction() = default;
  AWS_APPMONETIZATION_API BillableAction(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API BillableAction& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Action name, used as the metric key in <code>plans</code>,
   * <code>unitPrices</code> and <code>creditPacks</code>. Unique within the request.
   * Required when there is more than one action. Absent with exactly one action:
   * <code>usage</code>.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  BillableAction& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Unit the action is counted in, for example <code>lesson</code> or
   * <code>report</code>. Defaults to <code>name</code>.</p>
   */
  inline const Aws::String& GetUnit() const { return m_unit; }
  inline bool UnitHasBeenSet() const { return m_unitHasBeenSet; }
  template <typename UnitT = Aws::String>
  void SetUnit(UnitT&& value) {
    m_unitHasBeenSet = true;
    m_unit = std::forward<UnitT>(value);
  }
  template <typename UnitT = Aws::String>
  BillableAction& WithUnit(UnitT&& value) {
    SetUnit(std::forward<UnitT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Cost to serve one unit, in USD. Give it on every action or on none: required
   * when another action has <code>unitCost</code>, and when
   * <code>costs.source</code> is ACTUALS, LIVE or ESTIMATE. Absent on every action:
   * cost to serve is not checked (<code>costs.source</code> NONE). When any action's
   * <code>unitCost</code> is 0, <code>costs.source</code> is required.</p>
   */
  inline double GetUnitCost() const { return m_unitCost; }
  inline bool UnitCostHasBeenSet() const { return m_unitCostHasBeenSet; }
  inline void SetUnitCost(double value) {
    m_unitCostHasBeenSet = true;
    m_unitCost = value;
  }
  inline BillableAction& WithUnitCost(double value) {
    SetUnitCost(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Typical number of units one user consumes per month.</p>
   */
  inline double GetTypicalMonthlyUsage() const { return m_typicalMonthlyUsage; }
  inline bool TypicalMonthlyUsageHasBeenSet() const { return m_typicalMonthlyUsageHasBeenSet; }
  inline void SetTypicalMonthlyUsage(double value) {
    m_typicalMonthlyUsageHasBeenSet = true;
    m_typicalMonthlyUsage = value;
  }
  inline BillableAction& WithTypicalMonthlyUsage(double value) {
    SetTypicalMonthlyUsage(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Minutes one unit saves a customer compared with doing the task by hand. Sets
   * the value of one use, together with <code>hourlyRate</code> (required with it):
   * <code>minutesSaved</code> / 60 x <code>hourlyRate</code> x the value share that
   * <code>valueShare</code> describes. Give at most one of
   * <code>minutesSaved</code>, <code>moneySaved</code> and <code>valuePerUse</code>
   * per action: a request that gives two on the same action is rejected. Rejected
   * with <code>valueKind</code> EXPERIENTIAL, as are <code>moneySaved</code> and
   * <code>valuePerUse</code>. Absent: this action's value, if any, is
   * <code>moneySaved</code> or <code>valuePerUse</code> (see
   * <code>valuePerUse</code> for no value).</p>
   */
  inline double GetMinutesSaved() const { return m_minutesSaved; }
  inline bool MinutesSavedHasBeenSet() const { return m_minutesSavedHasBeenSet; }
  inline void SetMinutesSaved(double value) {
    m_minutesSavedHasBeenSet = true;
    m_minutesSaved = value;
  }
  inline BillableAction& WithMinutesSaved(double value) {
    SetMinutesSaved(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Money one use saves the buyer, in USD: what they would otherwise spend on it
   * (a service, a contractor, compute or paid staff time). The server values one use
   * at a share of it; the share is set server-side, not an input
   * (<code>valueShare</code> does not apply). Give at most one of
   * <code>minutesSaved</code>, <code>moneySaved</code> and <code>valuePerUse</code>
   * per action: a request that gives two on the same action is rejected. Use
   * <code>valuePerUse</code> when you have already worked out the dollar value of
   * one use. Rejected with <code>valueKind</code> EXPERIENTIAL. Absent: this
   * action's value, if any, is <code>minutesSaved</code> or <code>valuePerUse</code>
   * (see <code>valuePerUse</code> for no value).</p>
   */
  inline double GetMoneySaved() const { return m_moneySaved; }
  inline bool MoneySavedHasBeenSet() const { return m_moneySavedHasBeenSet; }
  inline void SetMoneySaved(double value) {
    m_moneySavedHasBeenSet = true;
    m_moneySaved = value;
  }
  inline BillableAction& WithMoneySaved(double value) {
    SetMoneySaved(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Value of one unit to a typical customer, in USD: the final dollar value of
   * one use (<code>valueShare</code> does not apply), for an action that saves no
   * time or money but has a dollar value (for example a lead worth 2 USD). Give at
   * most one of <code>minutesSaved</code>, <code>moneySaved</code> and
   * <code>valuePerUse</code> per action: a request that gives two on the same action
   * is rejected. One of them is required when another action has a value basis (0 is
   * allowed). When no action has a value basis and there is no experiential estimate
   * (see <code>valueKind</code>), the price is based on cost (and comparables, if
   * opted in, or <code>planOptions.publishedPrice</code>) and the confidence is LOW.
   * For an action whose value is the time it saves, give <code>minutesSaved</code>
   * instead; say how the figures were worked out in <code>context.valueBasis</code>.
   * Rejected with <code>valueKind</code> EXPERIENTIAL.</p>
   */
  inline double GetValuePerUse() const { return m_valuePerUse; }
  inline bool ValuePerUseHasBeenSet() const { return m_valuePerUseHasBeenSet; }
  inline void SetValuePerUse(double value) {
    m_valuePerUseHasBeenSet = true;
    m_valuePerUse = value;
  }
  inline BillableAction& WithValuePerUse(double value) {
    SetValuePerUse(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_name;

  Aws::String m_unit;

  double m_unitCost{0.0};

  double m_typicalMonthlyUsage{0.0};

  double m_minutesSaved{0.0};

  double m_moneySaved{0.0};

  double m_valuePerUse{0.0};
  bool m_nameHasBeenSet = false;
  bool m_unitHasBeenSet = false;
  bool m_unitCostHasBeenSet = false;
  bool m_typicalMonthlyUsageHasBeenSet = false;
  bool m_minutesSavedHasBeenSet = false;
  bool m_moneySavedHasBeenSet = false;
  bool m_valuePerUseHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
