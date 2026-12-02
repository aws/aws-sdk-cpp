/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>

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
 * <p>The invocation counts for one scorer in an execution.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/ModelMonitorScorerStat">AWS
 * API Reference</a></p>
 */
class ModelMonitorScorerStat {
 public:
  AWS_SAGEMAKER_API ModelMonitorScorerStat() = default;
  AWS_SAGEMAKER_API ModelMonitorScorerStat(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API ModelMonitorScorerStat& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the evaluator.</p>
   */
  inline const Aws::String& GetEvaluatorArn() const { return m_evaluatorArn; }
  inline bool EvaluatorArnHasBeenSet() const { return m_evaluatorArnHasBeenSet; }
  template <typename EvaluatorArnT = Aws::String>
  void SetEvaluatorArn(EvaluatorArnT&& value) {
    m_evaluatorArnHasBeenSet = true;
    m_evaluatorArn = std::forward<EvaluatorArnT>(value);
  }
  template <typename EvaluatorArnT = Aws::String>
  ModelMonitorScorerStat& WithEvaluatorArn(EvaluatorArnT&& value) {
    SetEvaluatorArn(std::forward<EvaluatorArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of scorer invocations that ran.</p>
   */
  inline long long GetScorerInvocationsRun() const { return m_scorerInvocationsRun; }
  inline bool ScorerInvocationsRunHasBeenSet() const { return m_scorerInvocationsRunHasBeenSet; }
  inline void SetScorerInvocationsRun(long long value) {
    m_scorerInvocationsRunHasBeenSet = true;
    m_scorerInvocationsRun = value;
  }
  inline ModelMonitorScorerStat& WithScorerInvocationsRun(long long value) {
    SetScorerInvocationsRun(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of scorer invocations that succeeded.</p>
   */
  inline long long GetScorerInvocationsSucceeded() const { return m_scorerInvocationsSucceeded; }
  inline bool ScorerInvocationsSucceededHasBeenSet() const { return m_scorerInvocationsSucceededHasBeenSet; }
  inline void SetScorerInvocationsSucceeded(long long value) {
    m_scorerInvocationsSucceededHasBeenSet = true;
    m_scorerInvocationsSucceeded = value;
  }
  inline ModelMonitorScorerStat& WithScorerInvocationsSucceeded(long long value) {
    SetScorerInvocationsSucceeded(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of scorer invocations that failed.</p>
   */
  inline long long GetScorerInvocationsFailed() const { return m_scorerInvocationsFailed; }
  inline bool ScorerInvocationsFailedHasBeenSet() const { return m_scorerInvocationsFailedHasBeenSet; }
  inline void SetScorerInvocationsFailed(long long value) {
    m_scorerInvocationsFailedHasBeenSet = true;
    m_scorerInvocationsFailed = value;
  }
  inline ModelMonitorScorerStat& WithScorerInvocationsFailed(long long value) {
    SetScorerInvocationsFailed(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The kind of failure, if the scorer's invocations failed.</p>
   */
  inline const Aws::String& GetFailureKind() const { return m_failureKind; }
  inline bool FailureKindHasBeenSet() const { return m_failureKindHasBeenSet; }
  template <typename FailureKindT = Aws::String>
  void SetFailureKind(FailureKindT&& value) {
    m_failureKindHasBeenSet = true;
    m_failureKind = std::forward<FailureKindT>(value);
  }
  template <typename FailureKindT = Aws::String>
  ModelMonitorScorerStat& WithFailureKind(FailureKindT&& value) {
    SetFailureKind(std::forward<FailureKindT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_evaluatorArn;

  long long m_scorerInvocationsRun{0};

  long long m_scorerInvocationsSucceeded{0};

  long long m_scorerInvocationsFailed{0};

  Aws::String m_failureKind;
  bool m_evaluatorArnHasBeenSet = false;
  bool m_scorerInvocationsRunHasBeenSet = false;
  bool m_scorerInvocationsSucceededHasBeenSet = false;
  bool m_scorerInvocationsFailedHasBeenSet = false;
  bool m_failureKindHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
