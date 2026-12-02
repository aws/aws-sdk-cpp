/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/EvalCriteriaConfig.h>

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
 * <p>The evaluation monitoring settings. Specify exactly one member:
 * <code>EvalCriteria</code> for one Eval Criteria, or
 * <code>EvalCriteriaList</code> for a list of Eval Criteria, each with its own
 * sampling.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/EvaluationConfig">AWS
 * API Reference</a></p>
 */
class EvaluationConfig {
 public:
  AWS_SAGEMAKER_API EvaluationConfig() = default;
  AWS_SAGEMAKER_API EvaluationConfig(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API EvaluationConfig& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>One Eval Criteria and its sampling settings.</p>
   */
  inline const EvalCriteriaConfig& GetEvalCriteria() const { return m_evalCriteria; }
  inline bool EvalCriteriaHasBeenSet() const { return m_evalCriteriaHasBeenSet; }
  template <typename EvalCriteriaT = EvalCriteriaConfig>
  void SetEvalCriteria(EvalCriteriaT&& value) {
    m_evalCriteriaHasBeenSet = true;
    m_evalCriteria = std::forward<EvalCriteriaT>(value);
  }
  template <typename EvalCriteriaT = EvalCriteriaConfig>
  EvaluationConfig& WithEvalCriteria(EvalCriteriaT&& value) {
    SetEvalCriteria(std::forward<EvalCriteriaT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A list of Eval Criteria, each with its own sampling settings.</p>
   */
  inline const Aws::Vector<EvalCriteriaConfig>& GetEvalCriteriaList() const { return m_evalCriteriaList; }
  inline bool EvalCriteriaListHasBeenSet() const { return m_evalCriteriaListHasBeenSet; }
  template <typename EvalCriteriaListT = Aws::Vector<EvalCriteriaConfig>>
  void SetEvalCriteriaList(EvalCriteriaListT&& value) {
    m_evalCriteriaListHasBeenSet = true;
    m_evalCriteriaList = std::forward<EvalCriteriaListT>(value);
  }
  template <typename EvalCriteriaListT = Aws::Vector<EvalCriteriaConfig>>
  EvaluationConfig& WithEvalCriteriaList(EvalCriteriaListT&& value) {
    SetEvalCriteriaList(std::forward<EvalCriteriaListT>(value));
    return *this;
  }
  template <typename EvalCriteriaListT = EvalCriteriaConfig>
  EvaluationConfig& AddEvalCriteriaList(EvalCriteriaListT&& value) {
    m_evalCriteriaListHasBeenSet = true;
    m_evalCriteriaList.emplace_back(std::forward<EvalCriteriaListT>(value));
    return *this;
  }
  ///@}
 private:
  EvalCriteriaConfig m_evalCriteria;

  Aws::Vector<EvalCriteriaConfig> m_evalCriteriaList;
  bool m_evalCriteriaHasBeenSet = false;
  bool m_evalCriteriaListHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
