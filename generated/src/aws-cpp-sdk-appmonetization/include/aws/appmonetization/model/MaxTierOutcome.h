/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/MaxTierStatus.h>
#include <aws/appmonetization/model/Price.h>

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
 * <p>The Max plan's modeled outcome. Absent when the request's
 * <code>planOptions.maxTierInclusion</code> was EXCLUDE, when <code>segment</code>
 * is ENTERPRISE and <code>planOptions.maxTierInclusion</code> is not INCLUDE, when
 * there is no value estimate (no action has a value basis and there is no
 * experiential estimate, see <code>valueKind</code>; the price is then
 * cost-based), and when <code>pricingModel</code> is PER_USE or PER_USE_SPLIT.
 * <code>planOptions.maxTierInclusion</code> INCLUDE with a PER_USE or
 * PER_USE_SPLIT <code>planOptions.pricingModelPreference</code> is rejected; with
 * no preference, a per-use model the service chooses has no Max plan and this is
 * absent.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/MaxTierOutcome">AWS
 * API Reference</a></p>
 */
class MaxTierOutcome {
 public:
  AWS_APPMONETIZATION_API MaxTierOutcome() = default;
  AWS_APPMONETIZATION_API MaxTierOutcome(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API MaxTierOutcome& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Whether a Max plan is included, and why.</p>
   */
  inline MaxTierStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(MaxTierStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline MaxTierOutcome& WithStatus(MaxTierStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Max plan's price.</p>
   */
  inline const Price& GetPrice() const { return m_price; }
  inline bool PriceHasBeenSet() const { return m_priceHasBeenSet; }
  template <typename PriceT = Price>
  void SetPrice(PriceT&& value) {
    m_priceHasBeenSet = true;
    m_price = std::forward<PriceT>(value);
  }
  template <typename PriceT = Price>
  MaxTierOutcome& WithPrice(PriceT&& value) {
    SetPrice(std::forward<PriceT>(value));
    return *this;
  }
  ///@}
 private:
  MaxTierStatus m_status{MaxTierStatus::NOT_SET};

  Price m_price;
  bool m_statusHasBeenSet = false;
  bool m_priceHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
