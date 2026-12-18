/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/AIRecommendationAcceleratorLimit.h>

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
 * <p>Limits on the resources a recommended deployment may use. Each is a ceiling,
 * not a reservation.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/AIRecommendationResourceLimits">AWS
 * API Reference</a></p>
 */
class AIRecommendationResourceLimits {
 public:
  AWS_SAGEMAKER_API AIRecommendationResourceLimits() = default;
  AWS_SAGEMAKER_API AIRecommendationResourceLimits(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API AIRecommendationResourceLimits& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The most accelerator devices a recommended deployment may use, per instance
   * type. Each instance type may appear at most once and, when
   * <code>InstanceTypes</code> is set, must be one of them. On a cluster job it must
   * be the instance type <code>ClusterConfig.ComputeAllowance.NodeLimits</code>
   * selects. An instance type with no entry has no limit. Absent means no limit.</p>
   */
  inline const Aws::Vector<AIRecommendationAcceleratorLimit>& GetAcceleratorLimits() const { return m_acceleratorLimits; }
  inline bool AcceleratorLimitsHasBeenSet() const { return m_acceleratorLimitsHasBeenSet; }
  template <typename AcceleratorLimitsT = Aws::Vector<AIRecommendationAcceleratorLimit>>
  void SetAcceleratorLimits(AcceleratorLimitsT&& value) {
    m_acceleratorLimitsHasBeenSet = true;
    m_acceleratorLimits = std::forward<AcceleratorLimitsT>(value);
  }
  template <typename AcceleratorLimitsT = Aws::Vector<AIRecommendationAcceleratorLimit>>
  AIRecommendationResourceLimits& WithAcceleratorLimits(AcceleratorLimitsT&& value) {
    SetAcceleratorLimits(std::forward<AcceleratorLimitsT>(value));
    return *this;
  }
  template <typename AcceleratorLimitsT = AIRecommendationAcceleratorLimit>
  AIRecommendationResourceLimits& AddAcceleratorLimits(AcceleratorLimitsT&& value) {
    m_acceleratorLimitsHasBeenSet = true;
    m_acceleratorLimits.emplace_back(std::forward<AcceleratorLimitsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<AIRecommendationAcceleratorLimit> m_acceleratorLimits;
  bool m_acceleratorLimitsHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
