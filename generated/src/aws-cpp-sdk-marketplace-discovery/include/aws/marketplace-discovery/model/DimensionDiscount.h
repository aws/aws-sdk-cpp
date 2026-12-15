/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/marketplace-discovery/MarketplaceDiscovery_EXPORTS.h>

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
 * <p>The discount for one dimension.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-discovery-2026-02-05/DimensionDiscount">AWS
 * API Reference</a></p>
 */
class DimensionDiscount {
 public:
  AWS_MARKETPLACEDISCOVERY_API DimensionDiscount() = default;
  AWS_MARKETPLACEDISCOVERY_API DimensionDiscount(Aws::Utils::Json::JsonView jsonValue);
  AWS_MARKETPLACEDISCOVERY_API DimensionDiscount& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_MARKETPLACEDISCOVERY_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The key of the dimension that the discount applies to.</p>
   */
  inline const Aws::String& GetDimensionKey() const { return m_dimensionKey; }
  inline bool DimensionKeyHasBeenSet() const { return m_dimensionKeyHasBeenSet; }
  template <typename DimensionKeyT = Aws::String>
  void SetDimensionKey(DimensionKeyT&& value) {
    m_dimensionKeyHasBeenSet = true;
    m_dimensionKey = std::forward<DimensionKeyT>(value);
  }
  template <typename DimensionKeyT = Aws::String>
  DimensionDiscount& WithDimensionKey(DimensionKeyT&& value) {
    SetDimensionKey(std::forward<DimensionKeyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The human-readable name of the dimension.</p>
   */
  inline const Aws::String& GetDisplayName() const { return m_displayName; }
  inline bool DisplayNameHasBeenSet() const { return m_displayNameHasBeenSet; }
  template <typename DisplayNameT = Aws::String>
  void SetDisplayName(DisplayNameT&& value) {
    m_displayNameHasBeenSet = true;
    m_displayName = std::forward<DisplayNameT>(value);
  }
  template <typename DisplayNameT = Aws::String>
  DimensionDiscount& WithDisplayName(DisplayNameT&& value) {
    SetDisplayName(std::forward<DisplayNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The discount percentage, from <code>0.00</code> to <code>100.00</code>, with
   * up to two decimal places.</p>
   */
  inline const Aws::String& GetDiscountPercentage() const { return m_discountPercentage; }
  inline bool DiscountPercentageHasBeenSet() const { return m_discountPercentageHasBeenSet; }
  template <typename DiscountPercentageT = Aws::String>
  void SetDiscountPercentage(DiscountPercentageT&& value) {
    m_discountPercentageHasBeenSet = true;
    m_discountPercentage = std::forward<DiscountPercentageT>(value);
  }
  template <typename DiscountPercentageT = Aws::String>
  DimensionDiscount& WithDiscountPercentage(DiscountPercentageT&& value) {
    SetDiscountPercentage(std::forward<DiscountPercentageT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_dimensionKey;

  Aws::String m_displayName;

  Aws::String m_discountPercentage;
  bool m_dimensionKeyHasBeenSet = false;
  bool m_displayNameHasBeenSet = false;
  bool m_discountPercentageHasBeenSet = false;
};

}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
