/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/Price.h>
#include <aws/appmonetization/model/PricingModel.h>
#include <aws/core/utils/memory/stl/AWSString.h>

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
 * <p>Modeled monthly outcome of one pricing model.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/ModelComparison">AWS
 * API Reference</a></p>
 */
class ModelComparison {
 public:
  AWS_APPMONETIZATION_API ModelComparison() = default;
  AWS_APPMONETIZATION_API ModelComparison(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API ModelComparison& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The pricing model. With a value estimate a per-use model is listed as
   * PER_USE, also when <code>pricingModel</code> is PER_USE_SPLIT; without one the
   * only row is <code>pricingModel</code>.</p>
   */
  inline PricingModel GetPricingModel() const { return m_pricingModel; }
  inline bool PricingModelHasBeenSet() const { return m_pricingModelHasBeenSet; }
  inline void SetPricingModel(PricingModel value) {
    m_pricingModelHasBeenSet = true;
    m_pricingModel = value;
  }
  inline ModelComparison& WithPricingModel(PricingModel value) {
    SetPricingModel(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Modeled monthly profit, which can be negative.</p>
   */
  inline const Aws::String& GetMonthlyProfit() const { return m_monthlyProfit; }
  inline bool MonthlyProfitHasBeenSet() const { return m_monthlyProfitHasBeenSet; }
  template <typename MonthlyProfitT = Aws::String>
  void SetMonthlyProfit(MonthlyProfitT&& value) {
    m_monthlyProfitHasBeenSet = true;
    m_monthlyProfit = std::forward<MonthlyProfitT>(value);
  }
  template <typename MonthlyProfitT = Aws::String>
  ModelComparison& WithMonthlyProfit(MonthlyProfitT&& value) {
    SetMonthlyProfit(std::forward<MonthlyProfitT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Modeled monthly revenue.</p>
   */
  inline const Price& GetMonthlyRevenue() const { return m_monthlyRevenue; }
  inline bool MonthlyRevenueHasBeenSet() const { return m_monthlyRevenueHasBeenSet; }
  template <typename MonthlyRevenueT = Price>
  void SetMonthlyRevenue(MonthlyRevenueT&& value) {
    m_monthlyRevenueHasBeenSet = true;
    m_monthlyRevenue = std::forward<MonthlyRevenueT>(value);
  }
  template <typename MonthlyRevenueT = Price>
  ModelComparison& WithMonthlyRevenue(MonthlyRevenueT&& value) {
    SetMonthlyRevenue(std::forward<MonthlyRevenueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Profit as a share of revenue, to 2 decimal places. Absent when revenue is
   * zero.</p>
   */
  inline double GetMargin() const { return m_margin; }
  inline bool MarginHasBeenSet() const { return m_marginHasBeenSet; }
  inline void SetMargin(double value) {
    m_marginHasBeenSet = true;
    m_margin = value;
  }
  inline ModelComparison& WithMargin(double value) {
    SetMargin(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Modeled share of potential customers who pay, to 2 decimal places.</p>
   */
  inline double GetPaidShare() const { return m_paidShare; }
  inline bool PaidShareHasBeenSet() const { return m_paidShareHasBeenSet; }
  inline void SetPaidShare(double value) {
    m_paidShareHasBeenSet = true;
    m_paidShare = value;
  }
  inline ModelComparison& WithPaidShare(double value) {
    SetPaidShare(value);
    return *this;
  }
  ///@}
 private:
  PricingModel m_pricingModel{PricingModel::NOT_SET};

  Aws::String m_monthlyProfit;

  Price m_monthlyRevenue;

  double m_margin{0.0};

  double m_paidShare{0.0};
  bool m_pricingModelHasBeenSet = false;
  bool m_monthlyProfitHasBeenSet = false;
  bool m_monthlyRevenueHasBeenSet = false;
  bool m_marginHasBeenSet = false;
  bool m_paidShareHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
