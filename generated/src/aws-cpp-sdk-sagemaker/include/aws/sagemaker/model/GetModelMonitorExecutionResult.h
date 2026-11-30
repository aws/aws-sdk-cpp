/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/ModelMonitorExecutionReasonCode.h>
#include <aws/sagemaker/model/ModelMonitorExecutionStatus.h>
#include <aws/sagemaker/model/ModelMonitorScorerStat.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace SageMaker {
namespace Model {
class GetModelMonitorExecutionResult {
 public:
  AWS_SAGEMAKER_API GetModelMonitorExecutionResult() = default;
  AWS_SAGEMAKER_API GetModelMonitorExecutionResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_SAGEMAKER_API GetModelMonitorExecutionResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the model monitor configuration.</p>
   */
  inline const Aws::String& GetModelMonitorConfigArn() const { return m_modelMonitorConfigArn; }
  template <typename ModelMonitorConfigArnT = Aws::String>
  void SetModelMonitorConfigArn(ModelMonitorConfigArnT&& value) {
    m_modelMonitorConfigArnHasBeenSet = true;
    m_modelMonitorConfigArn = std::forward<ModelMonitorConfigArnT>(value);
  }
  template <typename ModelMonitorConfigArnT = Aws::String>
  GetModelMonitorExecutionResult& WithModelMonitorConfigArn(ModelMonitorConfigArnT&& value) {
    SetModelMonitorConfigArn(std::forward<ModelMonitorConfigArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the model monitor configuration.</p>
   */
  inline const Aws::String& GetModelMonitorConfigName() const { return m_modelMonitorConfigName; }
  template <typename ModelMonitorConfigNameT = Aws::String>
  void SetModelMonitorConfigName(ModelMonitorConfigNameT&& value) {
    m_modelMonitorConfigNameHasBeenSet = true;
    m_modelMonitorConfigName = std::forward<ModelMonitorConfigNameT>(value);
  }
  template <typename ModelMonitorConfigNameT = Aws::String>
  GetModelMonitorExecutionResult& WithModelMonitorConfigName(ModelMonitorConfigNameT&& value) {
    SetModelMonitorConfigName(std::forward<ModelMonitorConfigNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version of the model monitor configuration that the execution used.</p>
   */
  inline long long GetConfigVersion() const { return m_configVersion; }
  inline void SetConfigVersion(long long value) {
    m_configVersionHasBeenSet = true;
    m_configVersion = value;
  }
  inline GetModelMonitorExecutionResult& WithConfigVersion(long long value) {
    SetConfigVersion(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the execution was scheduled to run.</p>
   */
  inline const Aws::Utils::DateTime& GetScheduledAt() const { return m_scheduledAt; }
  template <typename ScheduledAtT = Aws::Utils::DateTime>
  void SetScheduledAt(ScheduledAtT&& value) {
    m_scheduledAtHasBeenSet = true;
    m_scheduledAt = std::forward<ScheduledAtT>(value);
  }
  template <typename ScheduledAtT = Aws::Utils::DateTime>
  GetModelMonitorExecutionResult& WithScheduledAt(ScheduledAtT&& value) {
    SetScheduledAt(std::forward<ScheduledAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the execution started.</p>
   */
  inline const Aws::Utils::DateTime& GetStartedAt() const { return m_startedAt; }
  template <typename StartedAtT = Aws::Utils::DateTime>
  void SetStartedAt(StartedAtT&& value) {
    m_startedAtHasBeenSet = true;
    m_startedAt = std::forward<StartedAtT>(value);
  }
  template <typename StartedAtT = Aws::Utils::DateTime>
  GetModelMonitorExecutionResult& WithStartedAt(StartedAtT&& value) {
    SetStartedAt(std::forward<StartedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the execution ended.</p>
   */
  inline const Aws::Utils::DateTime& GetEndedAt() const { return m_endedAt; }
  template <typename EndedAtT = Aws::Utils::DateTime>
  void SetEndedAt(EndedAtT&& value) {
    m_endedAtHasBeenSet = true;
    m_endedAt = std::forward<EndedAtT>(value);
  }
  template <typename EndedAtT = Aws::Utils::DateTime>
  GetModelMonitorExecutionResult& WithEndedAt(EndedAtT&& value) {
    SetEndedAt(std::forward<EndedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the execution.</p>
   */
  inline ModelMonitorExecutionStatus GetStatus() const { return m_status; }
  inline void SetStatus(ModelMonitorExecutionStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline GetModelMonitorExecutionResult& WithStatus(ModelMonitorExecutionStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason that the execution failed, if it failed.</p>
   */
  inline const Aws::String& GetFailureReason() const { return m_failureReason; }
  template <typename FailureReasonT = Aws::String>
  void SetFailureReason(FailureReasonT&& value) {
    m_failureReasonHasBeenSet = true;
    m_failureReason = std::forward<FailureReasonT>(value);
  }
  template <typename FailureReasonT = Aws::String>
  GetModelMonitorExecutionResult& WithFailureReason(FailureReasonT&& value) {
    SetFailureReason(std::forward<FailureReasonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason that the execution produced no scored result. This field is absent
   * when the execution produced a scored result.</p>
   */
  inline ModelMonitorExecutionReasonCode GetReasonCode() const { return m_reasonCode; }
  inline void SetReasonCode(ModelMonitorExecutionReasonCode value) {
    m_reasonCodeHasBeenSet = true;
    m_reasonCode = value;
  }
  inline GetModelMonitorExecutionResult& WithReasonCode(ModelMonitorExecutionReasonCode value) {
    SetReasonCode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of traces that the execution read.</p>
   */
  inline long long GetTracesRead() const { return m_tracesRead; }
  inline void SetTracesRead(long long value) {
    m_tracesReadHasBeenSet = true;
    m_tracesRead = value;
  }
  inline GetModelMonitorExecutionResult& WithTracesRead(long long value) {
    SetTracesRead(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of traces that the execution sampled.</p>
   */
  inline long long GetTracesSampled() const { return m_tracesSampled; }
  inline void SetTracesSampled(long long value) {
    m_tracesSampledHasBeenSet = true;
    m_tracesSampled = value;
  }
  inline GetModelMonitorExecutionResult& WithTracesSampled(long long value) {
    SetTracesSampled(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of scorers that the execution used.</p>
   */
  inline int GetScorerCount() const { return m_scorerCount; }
  inline void SetScorerCount(int value) {
    m_scorerCountHasBeenSet = true;
    m_scorerCount = value;
  }
  inline GetModelMonitorExecutionResult& WithScorerCount(int value) {
    SetScorerCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of scorer invocations that ran.</p>
   */
  inline long long GetScorerInvocationsRun() const { return m_scorerInvocationsRun; }
  inline void SetScorerInvocationsRun(long long value) {
    m_scorerInvocationsRunHasBeenSet = true;
    m_scorerInvocationsRun = value;
  }
  inline GetModelMonitorExecutionResult& WithScorerInvocationsRun(long long value) {
    SetScorerInvocationsRun(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of scorer invocations that succeeded.</p>
   */
  inline long long GetScorerInvocationsSucceeded() const { return m_scorerInvocationsSucceeded; }
  inline void SetScorerInvocationsSucceeded(long long value) {
    m_scorerInvocationsSucceededHasBeenSet = true;
    m_scorerInvocationsSucceeded = value;
  }
  inline GetModelMonitorExecutionResult& WithScorerInvocationsSucceeded(long long value) {
    SetScorerInvocationsSucceeded(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of scorer invocations that failed.</p>
   */
  inline long long GetScorerInvocationsFailed() const { return m_scorerInvocationsFailed; }
  inline void SetScorerInvocationsFailed(long long value) {
    m_scorerInvocationsFailedHasBeenSet = true;
    m_scorerInvocationsFailed = value;
  }
  inline GetModelMonitorExecutionResult& WithScorerInvocationsFailed(long long value) {
    SetScorerInvocationsFailed(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The invocation counts for each scorer in the execution.</p>
   */
  inline const Aws::Vector<ModelMonitorScorerStat>& GetPerScorer() const { return m_perScorer; }
  template <typename PerScorerT = Aws::Vector<ModelMonitorScorerStat>>
  void SetPerScorer(PerScorerT&& value) {
    m_perScorerHasBeenSet = true;
    m_perScorer = std::forward<PerScorerT>(value);
  }
  template <typename PerScorerT = Aws::Vector<ModelMonitorScorerStat>>
  GetModelMonitorExecutionResult& WithPerScorer(PerScorerT&& value) {
    SetPerScorer(std::forward<PerScorerT>(value));
    return *this;
  }
  template <typename PerScorerT = ModelMonitorScorerStat>
  GetModelMonitorExecutionResult& AddPerScorer(PerScorerT&& value) {
    m_perScorerHasBeenSet = true;
    m_perScorer.emplace_back(std::forward<PerScorerT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version of the Eval Criteria that the execution used.</p>
   */
  inline const Aws::String& GetEvalCriteriaVersion() const { return m_evalCriteriaVersion; }
  template <typename EvalCriteriaVersionT = Aws::String>
  void SetEvalCriteriaVersion(EvalCriteriaVersionT&& value) {
    m_evalCriteriaVersionHasBeenSet = true;
    m_evalCriteriaVersion = std::forward<EvalCriteriaVersionT>(value);
  }
  template <typename EvalCriteriaVersionT = Aws::String>
  GetModelMonitorExecutionResult& WithEvalCriteriaVersion(EvalCriteriaVersionT&& value) {
    SetEvalCriteriaVersion(std::forward<EvalCriteriaVersionT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetRequestId() const { return m_requestId; }
  template <typename RequestIdT = Aws::String>
  void SetRequestId(RequestIdT&& value) {
    m_requestIdHasBeenSet = true;
    m_requestId = std::forward<RequestIdT>(value);
  }
  template <typename RequestIdT = Aws::String>
  GetModelMonitorExecutionResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_modelMonitorConfigArn;

  Aws::String m_modelMonitorConfigName;

  long long m_configVersion{0};

  Aws::Utils::DateTime m_scheduledAt{};

  Aws::Utils::DateTime m_startedAt{};

  Aws::Utils::DateTime m_endedAt{};

  ModelMonitorExecutionStatus m_status{ModelMonitorExecutionStatus::NOT_SET};

  Aws::String m_failureReason;

  ModelMonitorExecutionReasonCode m_reasonCode{ModelMonitorExecutionReasonCode::NOT_SET};

  long long m_tracesRead{0};

  long long m_tracesSampled{0};

  int m_scorerCount{0};

  long long m_scorerInvocationsRun{0};

  long long m_scorerInvocationsSucceeded{0};

  long long m_scorerInvocationsFailed{0};

  Aws::Vector<ModelMonitorScorerStat> m_perScorer;

  Aws::String m_evalCriteriaVersion;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_modelMonitorConfigArnHasBeenSet = false;
  bool m_modelMonitorConfigNameHasBeenSet = false;
  bool m_configVersionHasBeenSet = false;
  bool m_scheduledAtHasBeenSet = false;
  bool m_startedAtHasBeenSet = false;
  bool m_endedAtHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_failureReasonHasBeenSet = false;
  bool m_reasonCodeHasBeenSet = false;
  bool m_tracesReadHasBeenSet = false;
  bool m_tracesSampledHasBeenSet = false;
  bool m_scorerCountHasBeenSet = false;
  bool m_scorerInvocationsRunHasBeenSet = false;
  bool m_scorerInvocationsSucceededHasBeenSet = false;
  bool m_scorerInvocationsFailedHasBeenSet = false;
  bool m_perScorerHasBeenSet = false;
  bool m_evalCriteriaVersionHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
