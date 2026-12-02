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
 * <p>Lowest and highest price in a range.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/PriceRange">AWS
 * API Reference</a></p>
 */
class PriceRange {
 public:
  AWS_APPMONETIZATION_API PriceRange() = default;
  AWS_APPMONETIZATION_API PriceRange(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API PriceRange& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The lowest price in the range.</p>
   */
  inline const Price& GetLow() const { return m_low; }
  inline bool LowHasBeenSet() const { return m_lowHasBeenSet; }
  template <typename LowT = Price>
  void SetLow(LowT&& value) {
    m_lowHasBeenSet = true;
    m_low = std::forward<LowT>(value);
  }
  template <typename LowT = Price>
  PriceRange& WithLow(LowT&& value) {
    SetLow(std::forward<LowT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The highest price in the range.</p>
   */
  inline const Price& GetHigh() const { return m_high; }
  inline bool HighHasBeenSet() const { return m_highHasBeenSet; }
  template <typename HighT = Price>
  void SetHigh(HighT&& value) {
    m_highHasBeenSet = true;
    m_high = std::forward<HighT>(value);
  }
  template <typename HighT = Price>
  PriceRange& WithHigh(HighT&& value) {
    SetHigh(std::forward<HighT>(value));
    return *this;
  }
  ///@}
 private:
  Price m_low;

  Price m_high;
  bool m_lowHasBeenSet = false;
  bool m_highHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
