/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/AIRecommendationNodeSelector.h>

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
 * <p>A limit on the accelerator devices (GPUs) a recommended deployment may use on
 * one instance type.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/AIRecommendationAcceleratorLimit">AWS
 * API Reference</a></p>
 */
class AIRecommendationAcceleratorLimit {
 public:
  AWS_SAGEMAKER_API AIRecommendationAcceleratorLimit() = default;
  AWS_SAGEMAKER_API AIRecommendationAcceleratorLimit(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API AIRecommendationAcceleratorLimit& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Which instances the limit applies to.</p>
   */
  inline const AIRecommendationNodeSelector& GetSelector() const { return m_selector; }
  inline bool SelectorHasBeenSet() const { return m_selectorHasBeenSet; }
  template <typename SelectorT = AIRecommendationNodeSelector>
  void SetSelector(SelectorT&& value) {
    m_selectorHasBeenSet = true;
    m_selector = std::forward<SelectorT>(value);
  }
  template <typename SelectorT = AIRecommendationNodeSelector>
  AIRecommendationAcceleratorLimit& WithSelector(SelectorT&& value) {
    SetSelector(std::forward<SelectorT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The most accelerator devices (GPUs) a recommended deployment on the selected
   * instance type may use in total, across all its instances and model copies. The
   * service chooses how many devices each copy uses within it. At most 8000, the
   * most devices any recommended deployment can use (1000 instances of an 8-device
   * instance type).</p>
   */
  inline int GetMaxAcceleratorDevices() const { return m_maxAcceleratorDevices; }
  inline bool MaxAcceleratorDevicesHasBeenSet() const { return m_maxAcceleratorDevicesHasBeenSet; }
  inline void SetMaxAcceleratorDevices(int value) {
    m_maxAcceleratorDevicesHasBeenSet = true;
    m_maxAcceleratorDevices = value;
  }
  inline AIRecommendationAcceleratorLimit& WithMaxAcceleratorDevices(int value) {
    SetMaxAcceleratorDevices(value);
    return *this;
  }
  ///@}
 private:
  AIRecommendationNodeSelector m_selector;

  int m_maxAcceleratorDevices{0};
  bool m_selectorHasBeenSet = false;
  bool m_maxAcceleratorDevicesHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
