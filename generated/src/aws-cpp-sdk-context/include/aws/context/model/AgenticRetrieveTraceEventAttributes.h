/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/AgenticRetrieveAction.h>
#include <aws/context/model/AgenticRetrieveFailure.h>
#include <aws/context/model/AgenticRetrieveStep.h>
#include <aws/context/model/AgenticRetrieveStepStatus.h>
#include <aws/context/model/AgenticRetrieveWarning.h>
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
namespace Context {
namespace Model {

/**
 * <p>The details of a trace event: the step it reports on, the status of the step,
 * and the retrievals, warnings, and failures that the step produced.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/AgenticRetrieveTraceEventAttributes">AWS
 * API Reference</a></p>
 */
class AgenticRetrieveTraceEventAttributes {
 public:
  AWS_CONTEXT_API AgenticRetrieveTraceEventAttributes() = default;
  AWS_CONTEXT_API AgenticRetrieveTraceEventAttributes(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API AgenticRetrieveTraceEventAttributes& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The step of the agent loop that this event reports on. Valid values:</p> <ul>
   * <li> <p> <code>Planning</code> - The agent is planning which retrievals to
   * run.</p> </li> <li> <p> <code>Retrieval</code> - The agent is running a
   * retrieval.</p> </li> </ul>
   */
  inline AgenticRetrieveStep GetStep() const { return m_step; }
  inline bool StepHasBeenSet() const { return m_stepHasBeenSet; }
  inline void SetStep(AgenticRetrieveStep value) {
    m_stepHasBeenSet = true;
    m_step = value;
  }
  inline AgenticRetrieveTraceEventAttributes& WithStep(AgenticRetrieveStep value) {
    SetStep(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the step. Valid values:</p> <ul> <li> <p>
   * <code>IN_PROGRESS</code> - The step started.</p> </li> <li> <p>
   * <code>SUCCEEDED</code> - The step finished successfully.</p> </li> <li> <p>
   * <code>FAILED</code> - The step failed. <code>failures</code> describes why.</p>
   * </li> </ul>
   */
  inline AgenticRetrieveStepStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(AgenticRetrieveStepStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline AgenticRetrieveTraceEventAttributes& WithStatus(AgenticRetrieveStepStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Human-readable description of the step's state.</p>
   */
  inline const Aws::String& GetMessage() const { return m_message; }
  inline bool MessageHasBeenSet() const { return m_messageHasBeenSet; }
  template <typename MessageT = Aws::String>
  void SetMessage(MessageT&& value) {
    m_messageHasBeenSet = true;
    m_message = std::forward<MessageT>(value);
  }
  template <typename MessageT = Aws::String>
  AgenticRetrieveTraceEventAttributes& WithMessage(MessageT&& value) {
    SetMessage(std::forward<MessageT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The retrievals the agent planned. Present on Planning events only.</p>
   */
  inline const Aws::Vector<AgenticRetrieveAction>& GetActions() const { return m_actions; }
  inline bool ActionsHasBeenSet() const { return m_actionsHasBeenSet; }
  template <typename ActionsT = Aws::Vector<AgenticRetrieveAction>>
  void SetActions(ActionsT&& value) {
    m_actionsHasBeenSet = true;
    m_actions = std::forward<ActionsT>(value);
  }
  template <typename ActionsT = Aws::Vector<AgenticRetrieveAction>>
  AgenticRetrieveTraceEventAttributes& WithActions(ActionsT&& value) {
    SetActions(std::forward<ActionsT>(value));
    return *this;
  }
  template <typename ActionsT = AgenticRetrieveAction>
  AgenticRetrieveTraceEventAttributes& AddActions(ActionsT&& value) {
    m_actionsHasBeenSet = true;
    m_actions.emplace_back(std::forward<ActionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Problems that did not stop the step.</p>
   */
  inline const Aws::Vector<AgenticRetrieveWarning>& GetWarnings() const { return m_warnings; }
  inline bool WarningsHasBeenSet() const { return m_warningsHasBeenSet; }
  template <typename WarningsT = Aws::Vector<AgenticRetrieveWarning>>
  void SetWarnings(WarningsT&& value) {
    m_warningsHasBeenSet = true;
    m_warnings = std::forward<WarningsT>(value);
  }
  template <typename WarningsT = Aws::Vector<AgenticRetrieveWarning>>
  AgenticRetrieveTraceEventAttributes& WithWarnings(WarningsT&& value) {
    SetWarnings(std::forward<WarningsT>(value));
    return *this;
  }
  template <typename WarningsT = AgenticRetrieveWarning>
  AgenticRetrieveTraceEventAttributes& AddWarnings(WarningsT&& value) {
    m_warningsHasBeenSet = true;
    m_warnings.emplace_back(std::forward<WarningsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Problems that failed the step.</p>
   */
  inline const Aws::Vector<AgenticRetrieveFailure>& GetFailures() const { return m_failures; }
  inline bool FailuresHasBeenSet() const { return m_failuresHasBeenSet; }
  template <typename FailuresT = Aws::Vector<AgenticRetrieveFailure>>
  void SetFailures(FailuresT&& value) {
    m_failuresHasBeenSet = true;
    m_failures = std::forward<FailuresT>(value);
  }
  template <typename FailuresT = Aws::Vector<AgenticRetrieveFailure>>
  AgenticRetrieveTraceEventAttributes& WithFailures(FailuresT&& value) {
    SetFailures(std::forward<FailuresT>(value));
    return *this;
  }
  template <typename FailuresT = AgenticRetrieveFailure>
  AgenticRetrieveTraceEventAttributes& AddFailures(FailuresT&& value) {
    m_failuresHasBeenSet = true;
    m_failures.emplace_back(std::forward<FailuresT>(value));
    return *this;
  }
  ///@}
 private:
  AgenticRetrieveStep m_step{AgenticRetrieveStep::NOT_SET};

  AgenticRetrieveStepStatus m_status{AgenticRetrieveStepStatus::NOT_SET};

  Aws::String m_message;

  Aws::Vector<AgenticRetrieveAction> m_actions;

  Aws::Vector<AgenticRetrieveWarning> m_warnings;

  Aws::Vector<AgenticRetrieveFailure> m_failures;
  bool m_stepHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_messageHasBeenSet = false;
  bool m_actionsHasBeenSet = false;
  bool m_warningsHasBeenSet = false;
  bool m_failuresHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
