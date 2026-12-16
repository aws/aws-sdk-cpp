/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/marketplace-discovery/MarketplaceDiscovery_EXPORTS.h>
#include <aws/marketplace-discovery/model/DimensionDiscount.h>
#include <aws/marketplace-discovery/model/DiscountAppliesTo.h>
#include <aws/marketplace-discovery/model/PriceProtection.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace MarketplaceDiscovery {
namespace Model {

/**
 * <p>A discount rule that applies per-dimension discounts to a set of
 * products.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-discovery-2026-02-05/DiscountRule">AWS
 * API Reference</a></p>
 */
class DiscountRule {
 public:
  AWS_MARKETPLACEDISCOVERY_API DiscountRule() = default;
  AWS_MARKETPLACEDISCOVERY_API DiscountRule(Aws::Utils::Json::JsonView jsonValue);
  AWS_MARKETPLACEDISCOVERY_API DiscountRule& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_MARKETPLACEDISCOVERY_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The products that the discount rule applies to.</p>
   */
  inline const DiscountAppliesTo& GetAppliesTo() const { return m_appliesTo; }
  inline bool AppliesToHasBeenSet() const { return m_appliesToHasBeenSet; }
  template <typename AppliesToT = DiscountAppliesTo>
  void SetAppliesTo(AppliesToT&& value) {
    m_appliesToHasBeenSet = true;
    m_appliesTo = std::forward<AppliesToT>(value);
  }
  template <typename AppliesToT = DiscountAppliesTo>
  DiscountRule& WithAppliesTo(AppliesToT&& value) {
    SetAppliesTo(std::forward<AppliesToT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The discount percentage for each dimension that the rule covers.</p>
   */
  inline const Aws::Vector<DimensionDiscount>& GetDimensionDiscounts() const { return m_dimensionDiscounts; }
  inline bool DimensionDiscountsHasBeenSet() const { return m_dimensionDiscountsHasBeenSet; }
  template <typename DimensionDiscountsT = Aws::Vector<DimensionDiscount>>
  void SetDimensionDiscounts(DimensionDiscountsT&& value) {
    m_dimensionDiscountsHasBeenSet = true;
    m_dimensionDiscounts = std::forward<DimensionDiscountsT>(value);
  }
  template <typename DimensionDiscountsT = Aws::Vector<DimensionDiscount>>
  DiscountRule& WithDimensionDiscounts(DimensionDiscountsT&& value) {
    SetDimensionDiscounts(std::forward<DimensionDiscountsT>(value));
    return *this;
  }
  template <typename DimensionDiscountsT = DimensionDiscount>
  DiscountRule& AddDimensionDiscounts(DimensionDiscountsT&& value) {
    m_dimensionDiscountsHasBeenSet = true;
    m_dimensionDiscounts.emplace_back(std::forward<DimensionDiscountsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Indicates whether price protection is enabled for this discount rule.</p>
   */
  inline PriceProtection GetPriceProtection() const { return m_priceProtection; }
  inline bool PriceProtectionHasBeenSet() const { return m_priceProtectionHasBeenSet; }
  inline void SetPriceProtection(PriceProtection value) {
    m_priceProtectionHasBeenSet = true;
    m_priceProtection = value;
  }
  inline DiscountRule& WithPriceProtection(PriceProtection value) {
    SetPriceProtection(value);
    return *this;
  }
  ///@}
 private:
  DiscountAppliesTo m_appliesTo;

  Aws::Vector<DimensionDiscount> m_dimensionDiscounts;

  PriceProtection m_priceProtection{PriceProtection::NOT_SET};
  bool m_appliesToHasBeenSet = false;
  bool m_dimensionDiscountsHasBeenSet = false;
  bool m_priceProtectionHasBeenSet = false;
};

}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
