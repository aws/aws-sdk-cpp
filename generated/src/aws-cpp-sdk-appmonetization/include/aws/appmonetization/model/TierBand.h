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
 * <p>One band of a tiered price or overage schedule: a unit range and the per-unit
 * price that applies within it.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/TierBand">AWS
 * API Reference</a></p>
 */
class TierBand {
 public:
  AWS_APPMONETIZATION_API TierBand() = default;
  AWS_APPMONETIZATION_API TierBand(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API TierBand& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The first unit covered by this band.</p>
   */
  inline long long GetFirstUnit() const { return m_firstUnit; }
  inline bool FirstUnitHasBeenSet() const { return m_firstUnitHasBeenSet; }
  inline void SetFirstUnit(long long value) {
    m_firstUnitHasBeenSet = true;
    m_firstUnit = value;
  }
  inline TierBand& WithFirstUnit(long long value) {
    SetFirstUnit(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The last unit covered by this band. Absent on the final, unbounded band.</p>
   */
  inline long long GetLastUnit() const { return m_lastUnit; }
  inline bool LastUnitHasBeenSet() const { return m_lastUnitHasBeenSet; }
  inline void SetLastUnit(long long value) {
    m_lastUnitHasBeenSet = true;
    m_lastUnit = value;
  }
  inline TierBand& WithLastUnit(long long value) {
    SetLastUnit(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The per-unit price charged within this band.</p>
   */
  inline const Price& GetUnitPrice() const { return m_unitPrice; }
  inline bool UnitPriceHasBeenSet() const { return m_unitPriceHasBeenSet; }
  template <typename UnitPriceT = Price>
  void SetUnitPrice(UnitPriceT&& value) {
    m_unitPriceHasBeenSet = true;
    m_unitPrice = std::forward<UnitPriceT>(value);
  }
  template <typename UnitPriceT = Price>
  TierBand& WithUnitPrice(UnitPriceT&& value) {
    SetUnitPrice(std::forward<UnitPriceT>(value));
    return *this;
  }
  ///@}
 private:
  long long m_firstUnit{0};

  long long m_lastUnit{0};

  Price m_unitPrice;
  bool m_firstUnitHasBeenSet = false;
  bool m_lastUnitHasBeenSet = false;
  bool m_unitPriceHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
