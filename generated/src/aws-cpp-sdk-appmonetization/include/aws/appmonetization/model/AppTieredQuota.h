/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/TieredPrice.h>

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
 * <p>A metric grant priced by a tiered schedule (the <code>tiered</code> arm of
 * <code>AppQuotaConfig</code>). The free allowance (<code>includedQuantity</code>)
 * is set separately from the price schedule and may be 0 (tier-priced from the
 * first charged unit). Carries no overage members: a tiered grant is priced by its
 * tiers, never by an overage policy. See TieredPrice.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/AppTieredQuota">AWS
 * API Reference</a></p>
 */
class AppTieredQuota {
 public:
  AWS_APPMONETIZATION_API AppTieredQuota() = default;
  AWS_APPMONETIZATION_API AppTieredQuota(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API AppTieredQuota& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The free allowance included with the plan for this metric. May be 0, in which
   * case the metric is tier-priced from the first charged unit.</p>
   */
  inline long long GetIncludedQuantity() const { return m_includedQuantity; }
  inline bool IncludedQuantityHasBeenSet() const { return m_includedQuantityHasBeenSet; }
  inline void SetIncludedQuantity(long long value) {
    m_includedQuantityHasBeenSet = true;
    m_includedQuantity = value;
  }
  inline AppTieredQuota& WithIncludedQuantity(long long value) {
    SetIncludedQuantity(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tiered price schedule applied to charged usage for this metric.</p>
   */
  inline const TieredPrice& GetTieredPrice() const { return m_tieredPrice; }
  inline bool TieredPriceHasBeenSet() const { return m_tieredPriceHasBeenSet; }
  template <typename TieredPriceT = TieredPrice>
  void SetTieredPrice(TieredPriceT&& value) {
    m_tieredPriceHasBeenSet = true;
    m_tieredPrice = std::forward<TieredPriceT>(value);
  }
  template <typename TieredPriceT = TieredPrice>
  AppTieredQuota& WithTieredPrice(TieredPriceT&& value) {
    SetTieredPrice(std::forward<TieredPriceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Usage at which further entitlement checks for this metric are denied, in
   * whole units per billing period, counting the included allowance. Must be at
   * least includedQuantity (equal is a hard stop at the allowance) and is allowed
   * only on a grant that charges past its allowance. Checked at entitlement time
   * against usage already recorded; one allowed action's quantity is not clamped.
   * Prepaid usage-pack units sit outside it. One cap per billing period. Absent
   * means no cap.</p>
   */
  inline long long GetMaxQuantity() const { return m_maxQuantity; }
  inline bool MaxQuantityHasBeenSet() const { return m_maxQuantityHasBeenSet; }
  inline void SetMaxQuantity(long long value) {
    m_maxQuantityHasBeenSet = true;
    m_maxQuantity = value;
  }
  inline AppTieredQuota& WithMaxQuantity(long long value) {
    SetMaxQuantity(value);
    return *this;
  }
  ///@}
 private:
  long long m_includedQuantity{0};

  TieredPrice m_tieredPrice;

  long long m_maxQuantity{0};
  bool m_includedQuantityHasBeenSet = false;
  bool m_tieredPriceHasBeenSet = false;
  bool m_maxQuantityHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
