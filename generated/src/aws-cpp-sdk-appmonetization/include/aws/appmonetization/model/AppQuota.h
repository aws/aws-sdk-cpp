/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/OveragePolicy.h>
#include <aws/appmonetization/model/Price.h>
#include <aws/appmonetization/model/TieredOverage.h>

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
 * <p>A flat metric grant on a plan: a free allowance plus an optional overage
 * policy for usage beyond it. The flat arm of AppQuotaConfig.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/AppQuota">AWS
 * API Reference</a></p>
 */
class AppQuota {
 public:
  AWS_APPMONETIZATION_API AppQuota() = default;
  AWS_APPMONETIZATION_API AppQuota(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API AppQuota& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The free allowance included with the plan for this metric.</p>
   */
  inline long long GetIncludedQuantity() const { return m_includedQuantity; }
  inline bool IncludedQuantityHasBeenSet() const { return m_includedQuantityHasBeenSet; }
  inline void SetIncludedQuantity(long long value) {
    m_includedQuantityHasBeenSet = true;
    m_includedQuantity = value;
  }
  inline AppQuota& WithIncludedQuantity(long long value) {
    SetIncludedQuantity(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How usage beyond the included allowance is handled.</p>
   */
  inline OveragePolicy GetOveragePolicy() const { return m_overagePolicy; }
  inline bool OveragePolicyHasBeenSet() const { return m_overagePolicyHasBeenSet; }
  inline void SetOveragePolicy(OveragePolicy value) {
    m_overagePolicyHasBeenSet = true;
    m_overagePolicy = value;
  }
  inline AppQuota& WithOveragePolicy(OveragePolicy value) {
    SetOveragePolicy(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The per-unit price charged for usage beyond the included allowance under a
   * fixed overage policy.</p>
   */
  inline const Price& GetOveragePrice() const { return m_overagePrice; }
  inline bool OveragePriceHasBeenSet() const { return m_overagePriceHasBeenSet; }
  template <typename OveragePriceT = Price>
  void SetOveragePrice(OveragePriceT&& value) {
    m_overagePriceHasBeenSet = true;
    m_overagePrice = std::forward<OveragePriceT>(value);
  }
  template <typename OveragePriceT = Price>
  AppQuota& WithOveragePrice(OveragePriceT&& value) {
    SetOveragePrice(std::forward<OveragePriceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tiered overage schedule applied to usage beyond the included allowance
   * under a tiered overage policy.</p>
   */
  inline const TieredOverage& GetTieredOverage() const { return m_tieredOverage; }
  inline bool TieredOverageHasBeenSet() const { return m_tieredOverageHasBeenSet; }
  template <typename TieredOverageT = TieredOverage>
  void SetTieredOverage(TieredOverageT&& value) {
    m_tieredOverageHasBeenSet = true;
    m_tieredOverage = std::forward<TieredOverageT>(value);
  }
  template <typename TieredOverageT = TieredOverage>
  AppQuota& WithTieredOverage(TieredOverageT&& value) {
    SetTieredOverage(std::forward<TieredOverageT>(value));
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
  inline AppQuota& WithMaxQuantity(long long value) {
    SetMaxQuantity(value);
    return *this;
  }
  ///@}
 private:
  long long m_includedQuantity{0};

  OveragePolicy m_overagePolicy{OveragePolicy::NOT_SET};

  Price m_overagePrice;

  TieredOverage m_tieredOverage;

  long long m_maxQuantity{0};
  bool m_includedQuantityHasBeenSet = false;
  bool m_overagePolicyHasBeenSet = false;
  bool m_overagePriceHasBeenSet = false;
  bool m_tieredOverageHasBeenSet = false;
  bool m_maxQuantityHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
