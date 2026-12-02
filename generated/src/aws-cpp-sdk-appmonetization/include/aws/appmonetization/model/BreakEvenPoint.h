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
 * <p>Cost to serve one payer at one modeled scale.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/BreakEvenPoint">AWS
 * API Reference</a></p>
 */
class BreakEvenPoint {
 public:
  AWS_APPMONETIZATION_API BreakEvenPoint() = default;
  AWS_APPMONETIZATION_API BreakEvenPoint(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API BreakEvenPoint& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Monthly cost to serve one payer, including the payer's share of fixed cost
   * and free users. Up to 4 decimal places.</p>
   */
  inline const Price& GetCostPerPayer() const { return m_costPerPayer; }
  inline bool CostPerPayerHasBeenSet() const { return m_costPerPayerHasBeenSet; }
  template <typename CostPerPayerT = Price>
  void SetCostPerPayer(CostPerPayerT&& value) {
    m_costPerPayerHasBeenSet = true;
    m_costPerPayer = std::forward<CostPerPayerT>(value);
  }
  template <typename CostPerPayerT = Price>
  BreakEvenPoint& WithCostPerPayer(CostPerPayerT&& value) {
    SetCostPerPayer(std::forward<CostPerPayerT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Modeled number of payers, as a whole number.</p>
   */
  inline double GetPayers() const { return m_payers; }
  inline bool PayersHasBeenSet() const { return m_payersHasBeenSet; }
  inline void SetPayers(double value) {
    m_payersHasBeenSet = true;
    m_payers = value;
  }
  inline BreakEvenPoint& WithPayers(double value) {
    SetPayers(value);
    return *this;
  }
  ///@}
 private:
  Price m_costPerPayer;

  double m_payers{0.0};
  bool m_costPerPayerHasBeenSet = false;
  bool m_payersHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
