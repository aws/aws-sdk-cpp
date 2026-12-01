/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/ModelMonitorSampling.h>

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
 * <p>One Eval Criteria and the sampling settings that every evaluator under it
 * shares.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/EvalCriteriaConfig">AWS
 * API Reference</a></p>
 */
class EvalCriteriaConfig {
 public:
  AWS_SAGEMAKER_API EvalCriteriaConfig() = default;
  AWS_SAGEMAKER_API EvalCriteriaConfig(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API EvalCriteriaConfig& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the Eval Criteria, a SageMaker AI hub
   * content resource. The ARN can end with a version in the form
   * <code>major.minor.patch</code>.</p>
   */
  inline const Aws::String& GetEvalCriteriaArn() const { return m_evalCriteriaArn; }
  inline bool EvalCriteriaArnHasBeenSet() const { return m_evalCriteriaArnHasBeenSet; }
  template <typename EvalCriteriaArnT = Aws::String>
  void SetEvalCriteriaArn(EvalCriteriaArnT&& value) {
    m_evalCriteriaArnHasBeenSet = true;
    m_evalCriteriaArn = std::forward<EvalCriteriaArnT>(value);
  }
  template <typename EvalCriteriaArnT = Aws::String>
  EvalCriteriaConfig& WithEvalCriteriaArn(EvalCriteriaArnT&& value) {
    SetEvalCriteriaArn(std::forward<EvalCriteriaArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version of the Eval Criteria, in the form <code>major.minor.patch</code>.
   * Each part is 1 to 4 digits.</p>
   */
  inline const Aws::String& GetEvalCriteriaVersion() const { return m_evalCriteriaVersion; }
  inline bool EvalCriteriaVersionHasBeenSet() const { return m_evalCriteriaVersionHasBeenSet; }
  template <typename EvalCriteriaVersionT = Aws::String>
  void SetEvalCriteriaVersion(EvalCriteriaVersionT&& value) {
    m_evalCriteriaVersionHasBeenSet = true;
    m_evalCriteriaVersion = std::forward<EvalCriteriaVersionT>(value);
  }
  template <typename EvalCriteriaVersionT = Aws::String>
  EvalCriteriaConfig& WithEvalCriteriaVersion(EvalCriteriaVersionT&& value) {
    SetEvalCriteriaVersion(std::forward<EvalCriteriaVersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The sampling settings that every evaluator under the Eval Criteria
   * shares.</p>
   */
  inline const ModelMonitorSampling& GetSampling() const { return m_sampling; }
  inline bool SamplingHasBeenSet() const { return m_samplingHasBeenSet; }
  template <typename SamplingT = ModelMonitorSampling>
  void SetSampling(SamplingT&& value) {
    m_samplingHasBeenSet = true;
    m_sampling = std::forward<SamplingT>(value);
  }
  template <typename SamplingT = ModelMonitorSampling>
  EvalCriteriaConfig& WithSampling(SamplingT&& value) {
    SetSampling(std::forward<SamplingT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_evalCriteriaArn;

  Aws::String m_evalCriteriaVersion;

  ModelMonitorSampling m_sampling;
  bool m_evalCriteriaArnHasBeenSet = false;
  bool m_evalCriteriaVersionHasBeenSet = false;
  bool m_samplingHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
