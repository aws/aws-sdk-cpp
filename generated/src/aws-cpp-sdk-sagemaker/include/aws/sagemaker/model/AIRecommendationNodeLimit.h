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
 * <p>A limit on the number of cluster nodes of one instance type that a job can
 * use.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/AIRecommendationNodeLimit">AWS
 * API Reference</a></p>
 */
class AIRecommendationNodeLimit {
 public:
  AWS_SAGEMAKER_API AIRecommendationNodeLimit() = default;
  AWS_SAGEMAKER_API AIRecommendationNodeLimit(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API AIRecommendationNodeLimit& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The cluster nodes that the limit applies to.</p>
   */
  inline const AIRecommendationNodeSelector& GetSelector() const { return m_selector; }
  inline bool SelectorHasBeenSet() const { return m_selectorHasBeenSet; }
  template <typename SelectorT = AIRecommendationNodeSelector>
  void SetSelector(SelectorT&& value) {
    m_selectorHasBeenSet = true;
    m_selector = std::forward<SelectorT>(value);
  }
  template <typename SelectorT = AIRecommendationNodeSelector>
  AIRecommendationNodeLimit& WithSelector(SelectorT&& value) {
    SetSelector(std::forward<SelectorT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum number of nodes that the job can use at one time.</p>
   */
  inline int GetMaxNodes() const { return m_maxNodes; }
  inline bool MaxNodesHasBeenSet() const { return m_maxNodesHasBeenSet; }
  inline void SetMaxNodes(int value) {
    m_maxNodesHasBeenSet = true;
    m_maxNodes = value;
  }
  inline AIRecommendationNodeLimit& WithMaxNodes(int value) {
    SetMaxNodes(value);
    return *this;
  }
  ///@}
 private:
  AIRecommendationNodeSelector m_selector;

  int m_maxNodes{0};
  bool m_selectorHasBeenSet = false;
  bool m_maxNodesHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
