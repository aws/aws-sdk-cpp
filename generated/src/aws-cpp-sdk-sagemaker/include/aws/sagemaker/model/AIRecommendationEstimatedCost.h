/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/AIRecommendationCurrency.h>
#include <aws/sagemaker/model/AIRecommendationPriceSource.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace SageMaker {
namespace Model {

/**
 * <p>What a recommended deployment costs, and where its price comes from. Prices
 * are the Amazon Web Services Price List's public on-demand prices when the job
 * ran; <code>PriceSource</code> is the Price List query that returns the price.
 * Only a Price List price is reported: when the Price List doesn't return the
 * instance's price, the recommendation has no <code>EstimatedCost</code>. An
 * estimate, not a bill.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/AIRecommendationEstimatedCost">AWS
 * API Reference</a></p>
 */
class AIRecommendationEstimatedCost {
 public:
  AWS_SAGEMAKER_API AIRecommendationEstimatedCost() = default;
  AWS_SAGEMAKER_API AIRecommendationEstimatedCost(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API AIRecommendationEstimatedCost& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The price of the whole deployment per hour: the instance price times
   * <code>InstanceCount</code>.</p>
   */
  inline double GetHourlyPrice() const { return m_hourlyPrice; }
  inline bool HourlyPriceHasBeenSet() const { return m_hourlyPriceHasBeenSet; }
  inline void SetHourlyPrice(double value) {
    m_hourlyPriceHasBeenSet = true;
    m_hourlyPrice = value;
  }
  inline AIRecommendationEstimatedCost& WithHourlyPrice(double value) {
    SetHourlyPrice(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The cost of one million output tokens at the deployment's measured output
   * token rate, at the load the recommendation was judged at.</p>
   */
  inline double GetCostPerMillionTokens() const { return m_costPerMillionTokens; }
  inline bool CostPerMillionTokensHasBeenSet() const { return m_costPerMillionTokensHasBeenSet; }
  inline void SetCostPerMillionTokens(double value) {
    m_costPerMillionTokensHasBeenSet = true;
    m_costPerMillionTokens = value;
  }
  inline AIRecommendationEstimatedCost& WithCostPerMillionTokens(double value) {
    SetCostPerMillionTokens(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p> <code>HourlyPrice</code> and <code>CostPerMillionTokens</code> are in this
   * currency.</p>
   */
  inline AIRecommendationCurrency GetCurrency() const { return m_currency; }
  inline bool CurrencyHasBeenSet() const { return m_currencyHasBeenSet; }
  inline void SetCurrency(AIRecommendationCurrency value) {
    m_currencyHasBeenSet = true;
    m_currency = value;
  }
  inline AIRecommendationEstimatedCost& WithCurrency(AIRecommendationCurrency value) {
    SetCurrency(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Web Services Price List query that returns the price used.</p>
   */
  inline const AIRecommendationPriceSource& GetPriceSource() const { return m_priceSource; }
  inline bool PriceSourceHasBeenSet() const { return m_priceSourceHasBeenSet; }
  template <typename PriceSourceT = AIRecommendationPriceSource>
  void SetPriceSource(PriceSourceT&& value) {
    m_priceSourceHasBeenSet = true;
    m_priceSource = std::forward<PriceSourceT>(value);
  }
  template <typename PriceSourceT = AIRecommendationPriceSource>
  AIRecommendationEstimatedCost& WithPriceSource(PriceSourceT&& value) {
    SetPriceSource(std::forward<PriceSourceT>(value));
    return *this;
  }
  ///@}
 private:
  double m_hourlyPrice{0.0};

  double m_costPerMillionTokens{0.0};

  AIRecommendationCurrency m_currency{AIRecommendationCurrency::NOT_SET};

  AIRecommendationPriceSource m_priceSource;
  bool m_hourlyPriceHasBeenSet = false;
  bool m_costPerMillionTokensHasBeenSet = false;
  bool m_currencyHasBeenSet = false;
  bool m_priceSourceHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
