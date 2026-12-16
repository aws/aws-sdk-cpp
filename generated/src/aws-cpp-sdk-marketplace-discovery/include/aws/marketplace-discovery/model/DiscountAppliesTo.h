/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/marketplace-discovery/MarketplaceDiscovery_EXPORTS.h>
#include <aws/marketplace-discovery/model/DiscountProduct.h>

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
 * <p>The scope of a discount rule.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-discovery-2026-02-05/DiscountAppliesTo">AWS
 * API Reference</a></p>
 */
class DiscountAppliesTo {
 public:
  AWS_MARKETPLACEDISCOVERY_API DiscountAppliesTo() = default;
  AWS_MARKETPLACEDISCOVERY_API DiscountAppliesTo(Aws::Utils::Json::JsonView jsonValue);
  AWS_MARKETPLACEDISCOVERY_API DiscountAppliesTo& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_MARKETPLACEDISCOVERY_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The products that the discount rule applies to.</p>
   */
  inline const Aws::Vector<DiscountProduct>& GetProducts() const { return m_products; }
  inline bool ProductsHasBeenSet() const { return m_productsHasBeenSet; }
  template <typename ProductsT = Aws::Vector<DiscountProduct>>
  void SetProducts(ProductsT&& value) {
    m_productsHasBeenSet = true;
    m_products = std::forward<ProductsT>(value);
  }
  template <typename ProductsT = Aws::Vector<DiscountProduct>>
  DiscountAppliesTo& WithProducts(ProductsT&& value) {
    SetProducts(std::forward<ProductsT>(value));
    return *this;
  }
  template <typename ProductsT = DiscountProduct>
  DiscountAppliesTo& AddProducts(ProductsT&& value) {
    m_productsHasBeenSet = true;
    m_products.emplace_back(std::forward<ProductsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<DiscountProduct> m_products;
  bool m_productsHasBeenSet = false;
};

}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
