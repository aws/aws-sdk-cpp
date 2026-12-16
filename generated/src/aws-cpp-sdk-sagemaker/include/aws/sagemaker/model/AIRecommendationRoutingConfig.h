/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/AIRecommendationRoutingStrategy.h>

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
 * <p>Request routing for a deployment, as in
 * <code>ProductionVariantRoutingConfig</code>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/AIRecommendationRoutingConfig">AWS
 * API Reference</a></p>
 */
class AIRecommendationRoutingConfig {
 public:
  AWS_SAGEMAKER_API AIRecommendationRoutingConfig() = default;
  AWS_SAGEMAKER_API AIRecommendationRoutingConfig(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API AIRecommendationRoutingConfig& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The routing strategy. The service recommends
   * <code>LEAST_OUTSTANDING_REQUESTS</code>.</p>
   */
  inline AIRecommendationRoutingStrategy GetRoutingStrategy() const { return m_routingStrategy; }
  inline bool RoutingStrategyHasBeenSet() const { return m_routingStrategyHasBeenSet; }
  inline void SetRoutingStrategy(AIRecommendationRoutingStrategy value) {
    m_routingStrategyHasBeenSet = true;
    m_routingStrategy = value;
  }
  inline AIRecommendationRoutingConfig& WithRoutingStrategy(AIRecommendationRoutingStrategy value) {
    SetRoutingStrategy(value);
    return *this;
  }
  ///@}
 private:
  AIRecommendationRoutingStrategy m_routingStrategy{AIRecommendationRoutingStrategy::NOT_SET};
  bool m_routingStrategyHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
