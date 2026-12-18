/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/AIRecommendationNodeLimit.h>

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
 * <p>The cluster capacity that an AI recommendation job can use while it
 * runs.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/AIRecommendationComputeAllowance">AWS
 * API Reference</a></p>
 */
class AIRecommendationComputeAllowance {
 public:
  AWS_SAGEMAKER_API AIRecommendationComputeAllowance() = default;
  AWS_SAGEMAKER_API AIRecommendationComputeAllowance(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API AIRecommendationComputeAllowance& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The instance type of the nodes that the job adds to the cluster for its
   * benchmarks, and the maximum number of them it can use at one time. Specify one
   * entry. The limit is a maximum, not a reservation.</p>
   */
  inline const Aws::Vector<AIRecommendationNodeLimit>& GetNodeLimits() const { return m_nodeLimits; }
  inline bool NodeLimitsHasBeenSet() const { return m_nodeLimitsHasBeenSet; }
  template <typename NodeLimitsT = Aws::Vector<AIRecommendationNodeLimit>>
  void SetNodeLimits(NodeLimitsT&& value) {
    m_nodeLimitsHasBeenSet = true;
    m_nodeLimits = std::forward<NodeLimitsT>(value);
  }
  template <typename NodeLimitsT = Aws::Vector<AIRecommendationNodeLimit>>
  AIRecommendationComputeAllowance& WithNodeLimits(NodeLimitsT&& value) {
    SetNodeLimits(std::forward<NodeLimitsT>(value));
    return *this;
  }
  template <typename NodeLimitsT = AIRecommendationNodeLimit>
  AIRecommendationComputeAllowance& AddNodeLimits(NodeLimitsT&& value) {
    m_nodeLimitsHasBeenSet = true;
    m_nodeLimits.emplace_back(std::forward<NodeLimitsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<AIRecommendationNodeLimit> m_nodeLimits;
  bool m_nodeLimitsHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
