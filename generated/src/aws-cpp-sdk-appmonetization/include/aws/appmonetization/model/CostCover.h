/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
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
 * <p>The price that covers cost to serve at one margin.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/CostCover">AWS
 * API Reference</a></p>
 */
class CostCover {
 public:
  AWS_APPMONETIZATION_API CostCover() = default;
  AWS_APPMONETIZATION_API CostCover(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API CostCover& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The target margin this price covers.</p>
   */
  inline double GetMargin() const { return m_margin; }
  inline bool MarginHasBeenSet() const { return m_marginHasBeenSet; }
  inline void SetMargin(double value) {
    m_marginHasBeenSet = true;
    m_margin = value;
  }
  inline CostCover& WithMargin(double value) {
    SetMargin(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Up to 4 decimal places.</p>
   */
  inline const Price& GetPrice() const { return m_price; }
  inline bool PriceHasBeenSet() const { return m_priceHasBeenSet; }
  template <typename PriceT = Price>
  void SetPrice(PriceT&& value) {
    m_priceHasBeenSet = true;
    m_price = std::forward<PriceT>(value);
  }
  template <typename PriceT = Price>
  CostCover& WithPrice(PriceT&& value) {
    SetPrice(std::forward<PriceT>(value));
    return *this;
  }
  ///@}
 private:
  double m_margin{0.0};

  Price m_price;
  bool m_marginHasBeenSet = false;
  bool m_priceHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
