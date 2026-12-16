/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/AIRecommendationInstanceType.h>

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
 * <p>Selects instances by instance type.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/AIRecommendationNodeSelector">AWS
 * API Reference</a></p>
 */
class AIRecommendationNodeSelector {
 public:
  AWS_SAGEMAKER_API AIRecommendationNodeSelector() = default;
  AWS_SAGEMAKER_API AIRecommendationNodeSelector(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API AIRecommendationNodeSelector& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The instance type the selection applies to.</p>
   */
  inline AIRecommendationInstanceType GetInstanceType() const { return m_instanceType; }
  inline bool InstanceTypeHasBeenSet() const { return m_instanceTypeHasBeenSet; }
  inline void SetInstanceType(AIRecommendationInstanceType value) {
    m_instanceTypeHasBeenSet = true;
    m_instanceType = value;
  }
  inline AIRecommendationNodeSelector& WithInstanceType(AIRecommendationInstanceType value) {
    SetInstanceType(value);
    return *this;
  }
  ///@}
 private:
  AIRecommendationInstanceType m_instanceType{AIRecommendationInstanceType::NOT_SET};
  bool m_instanceTypeHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
