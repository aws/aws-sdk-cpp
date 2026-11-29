/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/CaseEvaluatorResult.h>
#include <aws/cloudwatchomni/model/CaseExecutionStatus.h>
#include <aws/cloudwatchomni/model/CaseStatusReason.h>
#include <aws/cloudwatchomni/model/CaseTurn.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace CloudWatchOmni {
namespace Model {

/**
 * <p>The result of running and scoring one dataset case in a run, as reported with
 * PutExperimentRunResults.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/ExperimentCaseResult">AWS
 * API Reference</a></p>
 */
class ExperimentCaseResult {
 public:
  AWS_CLOUDWATCHOMNI_API ExperimentCaseResult() = default;
  AWS_CLOUDWATCHOMNI_API ExperimentCaseResult(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API ExperimentCaseResult& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The ID of the dataset case. Each case can appear at most once in a
   * request.</p>
   */
  inline const Aws::String& GetCaseId() const { return m_caseId; }
  inline bool CaseIdHasBeenSet() const { return m_caseIdHasBeenSet; }
  template <typename CaseIdT = Aws::String>
  void SetCaseId(CaseIdT&& value) {
    m_caseIdHasBeenSet = true;
    m_caseId = std::forward<CaseIdT>(value);
  }
  template <typename CaseIdT = Aws::String>
  ExperimentCaseResult& WithCaseId(CaseIdT&& value) {
    SetCaseId(std::forward<CaseIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the session in which the target ran the case.</p>
   */
  inline const Aws::String& GetSessionId() const { return m_sessionId; }
  inline bool SessionIdHasBeenSet() const { return m_sessionIdHasBeenSet; }
  template <typename SessionIdT = Aws::String>
  void SetSessionId(SessionIdT&& value) {
    m_sessionIdHasBeenSet = true;
    m_sessionId = std::forward<SessionIdT>(value);
  }
  template <typename SessionIdT = Aws::String>
  ExperimentCaseResult& WithSessionId(SessionIdT&& value) {
    SetSessionId(std::forward<SessionIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The outcome of running the case against the target, before scoring.</p>
   */
  inline CaseExecutionStatus GetExecutionStatus() const { return m_executionStatus; }
  inline bool ExecutionStatusHasBeenSet() const { return m_executionStatusHasBeenSet; }
  inline void SetExecutionStatus(CaseExecutionStatus value) {
    m_executionStatusHasBeenSet = true;
    m_executionStatus = value;
  }
  inline ExperimentCaseResult& WithExecutionStatus(CaseExecutionStatus value) {
    SetExecutionStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason for the execution status. Required when executionStatus is
   * TARGET_ERROR or TIMED_OUT, optional for NOT_RUN, and absent for COMPLETED.</p>
   */
  inline CaseStatusReason GetStatusReason() const { return m_statusReason; }
  inline bool StatusReasonHasBeenSet() const { return m_statusReasonHasBeenSet; }
  inline void SetStatusReason(CaseStatusReason value) {
    m_statusReasonHasBeenSet = true;
    m_statusReason = value;
  }
  inline ExperimentCaseResult& WithStatusReason(CaseStatusReason value) {
    SetStatusReason(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The turns of the case, up to 50, in the order they ran.</p>
   */
  inline const Aws::Vector<CaseTurn>& GetTurns() const { return m_turns; }
  inline bool TurnsHasBeenSet() const { return m_turnsHasBeenSet; }
  template <typename TurnsT = Aws::Vector<CaseTurn>>
  void SetTurns(TurnsT&& value) {
    m_turnsHasBeenSet = true;
    m_turns = std::forward<TurnsT>(value);
  }
  template <typename TurnsT = Aws::Vector<CaseTurn>>
  ExperimentCaseResult& WithTurns(TurnsT&& value) {
    SetTurns(std::forward<TurnsT>(value));
    return *this;
  }
  template <typename TurnsT = CaseTurn>
  ExperimentCaseResult& AddTurns(TurnsT&& value) {
    m_turnsHasBeenSet = true;
    m_turns.emplace_back(std::forward<TurnsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The evaluator results for the case, up to 20. Each entry refers to one of the
   * run's evaluators.</p>
   */
  inline const Aws::Vector<CaseEvaluatorResult>& GetEvaluators() const { return m_evaluators; }
  inline bool EvaluatorsHasBeenSet() const { return m_evaluatorsHasBeenSet; }
  template <typename EvaluatorsT = Aws::Vector<CaseEvaluatorResult>>
  void SetEvaluators(EvaluatorsT&& value) {
    m_evaluatorsHasBeenSet = true;
    m_evaluators = std::forward<EvaluatorsT>(value);
  }
  template <typename EvaluatorsT = Aws::Vector<CaseEvaluatorResult>>
  ExperimentCaseResult& WithEvaluators(EvaluatorsT&& value) {
    SetEvaluators(std::forward<EvaluatorsT>(value));
    return *this;
  }
  template <typename EvaluatorsT = CaseEvaluatorResult>
  ExperimentCaseResult& AddEvaluators(EvaluatorsT&& value) {
    m_evaluatorsHasBeenSet = true;
    m_evaluators.emplace_back(std::forward<EvaluatorsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_caseId;

  Aws::String m_sessionId;

  CaseExecutionStatus m_executionStatus{CaseExecutionStatus::NOT_SET};

  CaseStatusReason m_statusReason{CaseStatusReason::NOT_SET};

  Aws::Vector<CaseTurn> m_turns;

  Aws::Vector<CaseEvaluatorResult> m_evaluators;
  bool m_caseIdHasBeenSet = false;
  bool m_sessionIdHasBeenSet = false;
  bool m_executionStatusHasBeenSet = false;
  bool m_statusReasonHasBeenSet = false;
  bool m_turnsHasBeenSet = false;
  bool m_evaluatorsHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
