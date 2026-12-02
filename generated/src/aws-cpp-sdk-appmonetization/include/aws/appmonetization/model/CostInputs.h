/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/CostSource.h>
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
 * <p>Cost inputs beyond each action's <code>unitCost</code>. Couplings outside
 * this group: <code>margins</code> sets the lowest credit-pack and overage price
 * per unit; <code>fixedMonthlyCost</code> with <code>market.expectedUsers</code>
 * sets the fixed cost per payer; HIGH confidence needs <code>source</code> LIVE or
 * ACTUALS plus comparables in <code>alternatives</code> that agree.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/CostInputs">AWS
 * API Reference</a></p>
 */
class CostInputs {
 public:
  AWS_APPMONETIZATION_API CostInputs() = default;
  AWS_APPMONETIZATION_API CostInputs(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API CostInputs& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Where the cost figures came from. Required when any
   * <code>actions[].unitCost</code> is 0. Absent: NONE when no action has
   * <code>unitCost</code>, ESTIMATE when every action has it. ACTUALS, LIVE and
   * ESTIMATE need <code>unitCost</code> on every action.</p>
   */
  inline CostSource GetSource() const { return m_source; }
  inline bool SourceHasBeenSet() const { return m_sourceHasBeenSet; }
  inline void SetSource(CostSource value) {
    m_sourceHasBeenSet = true;
    m_source = value;
  }
  inline CostInputs& WithSource(CostSource value) {
    SetSource(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Costs the developer knows exist but could not price, for example <code>email
   * provider</code>. Omitted: the costs count as complete but unconfirmed, and the
   * rendered text asks the developer to add any that are missing. Empty
   * (<code>[]</code>): the developer confirmed there are no other costs. One or more
   * items: the costs are incomplete, so <code>costs.status</code> in the response is
   * INCOMPLETE and the confidence is LOW, and the rendered text names each item.
   * With <code>source</code> NONE the items are only shown.</p>
   */
  inline const Aws::Vector<Aws::String>& GetUnknown() const { return m_unknown; }
  inline bool UnknownHasBeenSet() const { return m_unknownHasBeenSet; }
  template <typename UnknownT = Aws::Vector<Aws::String>>
  void SetUnknown(UnknownT&& value) {
    m_unknownHasBeenSet = true;
    m_unknown = std::forward<UnknownT>(value);
  }
  template <typename UnknownT = Aws::Vector<Aws::String>>
  CostInputs& WithUnknown(UnknownT&& value) {
    SetUnknown(std::forward<UnknownT>(value));
    return *this;
  }
  template <typename UnknownT = Aws::String>
  CostInputs& AddUnknown(UnknownT&& value) {
    m_unknownHasBeenSet = true;
    m_unknown.emplace_back(std::forward<UnknownT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Fixed monthly cost to run the app in USD, including non-AWS fixed costs.
   * Defaults to 0. It raises break-even (fixed cost per payer, with
   * <code>market.expectedUsers</code>), so it can change the verdict and the
   * price.</p>
   */
  inline double GetFixedMonthlyCost() const { return m_fixedMonthlyCost; }
  inline bool FixedMonthlyCostHasBeenSet() const { return m_fixedMonthlyCostHasBeenSet; }
  inline void SetFixedMonthlyCost(double value) {
    m_fixedMonthlyCostHasBeenSet = true;
    m_fixedMonthlyCost = value;
  }
  inline CostInputs& WithFixedMonthlyCost(double value) {
    SetFixedMonthlyCost(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Margins the developer named, each in [0, 1). <code>costs.coverPrices</code>
   * in the response shows the price that covers cost to serve at each margin above
   * 0. The lowest margin also sets the lowest overage and credit-pack price per
   * unit; order does not matter. With no value basis and no experiential estimate
   * (see <code>valueKind</code>) the price is cost to serve at the lowest margin;
   * omitted means a default margin of 0, labelled as a default, which prices at
   * cost, the same as <code>[0]</code>. Omitted, or only 0:
   * <code>costs.coverPrices</code> in the response is empty.</p>
   */
  inline const Aws::Vector<double>& GetMargins() const { return m_margins; }
  inline bool MarginsHasBeenSet() const { return m_marginsHasBeenSet; }
  template <typename MarginsT = Aws::Vector<double>>
  void SetMargins(MarginsT&& value) {
    m_marginsHasBeenSet = true;
    m_margins = std::forward<MarginsT>(value);
  }
  template <typename MarginsT = Aws::Vector<double>>
  CostInputs& WithMargins(MarginsT&& value) {
    SetMargins(std::forward<MarginsT>(value));
    return *this;
  }
  inline CostInputs& AddMargins(double value) {
    m_marginsHasBeenSet = true;
    m_margins.push_back(value);
    return *this;
  }
  ///@}
 private:
  CostSource m_source{CostSource::NOT_SET};

  Aws::Vector<Aws::String> m_unknown;

  double m_fixedMonthlyCost{0.0};

  Aws::Vector<double> m_margins;
  bool m_sourceHasBeenSet = false;
  bool m_unknownHasBeenSet = false;
  bool m_fixedMonthlyCostHasBeenSet = false;
  bool m_marginsHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
