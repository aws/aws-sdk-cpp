/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/ModelMonitorExecutionReasonCode.h>
#include <aws/sagemaker/model/ModelMonitorExecutionStatus.h>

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
 * <p>Summary information about an execution of a model monitor
 * configuration.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/ModelMonitorExecutionSummary">AWS
 * API Reference</a></p>
 */
class ModelMonitorExecutionSummary {
 public:
  AWS_SAGEMAKER_API ModelMonitorExecutionSummary() = default;
  AWS_SAGEMAKER_API ModelMonitorExecutionSummary(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API ModelMonitorExecutionSummary& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The date and time that the execution was scheduled to run.</p>
   */
  inline const Aws::Utils::DateTime& GetScheduledAt() const { return m_scheduledAt; }
  inline bool ScheduledAtHasBeenSet() const { return m_scheduledAtHasBeenSet; }
  template <typename ScheduledAtT = Aws::Utils::DateTime>
  void SetScheduledAt(ScheduledAtT&& value) {
    m_scheduledAtHasBeenSet = true;
    m_scheduledAt = std::forward<ScheduledAtT>(value);
  }
  template <typename ScheduledAtT = Aws::Utils::DateTime>
  ModelMonitorExecutionSummary& WithScheduledAt(ScheduledAtT&& value) {
    SetScheduledAt(std::forward<ScheduledAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the execution.</p>
   */
  inline ModelMonitorExecutionStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(ModelMonitorExecutionStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline ModelMonitorExecutionSummary& WithStatus(ModelMonitorExecutionStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the execution started.</p>
   */
  inline const Aws::Utils::DateTime& GetStartedAt() const { return m_startedAt; }
  inline bool StartedAtHasBeenSet() const { return m_startedAtHasBeenSet; }
  template <typename StartedAtT = Aws::Utils::DateTime>
  void SetStartedAt(StartedAtT&& value) {
    m_startedAtHasBeenSet = true;
    m_startedAt = std::forward<StartedAtT>(value);
  }
  template <typename StartedAtT = Aws::Utils::DateTime>
  ModelMonitorExecutionSummary& WithStartedAt(StartedAtT&& value) {
    SetStartedAt(std::forward<StartedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the execution ended.</p>
   */
  inline const Aws::Utils::DateTime& GetEndedAt() const { return m_endedAt; }
  inline bool EndedAtHasBeenSet() const { return m_endedAtHasBeenSet; }
  template <typename EndedAtT = Aws::Utils::DateTime>
  void SetEndedAt(EndedAtT&& value) {
    m_endedAtHasBeenSet = true;
    m_endedAt = std::forward<EndedAtT>(value);
  }
  template <typename EndedAtT = Aws::Utils::DateTime>
  ModelMonitorExecutionSummary& WithEndedAt(EndedAtT&& value) {
    SetEndedAt(std::forward<EndedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of traces that the execution sampled.</p>
   */
  inline long long GetTracesSampled() const { return m_tracesSampled; }
  inline bool TracesSampledHasBeenSet() const { return m_tracesSampledHasBeenSet; }
  inline void SetTracesSampled(long long value) {
    m_tracesSampledHasBeenSet = true;
    m_tracesSampled = value;
  }
  inline ModelMonitorExecutionSummary& WithTracesSampled(long long value) {
    SetTracesSampled(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason that the execution produced no scored result. This field is absent
   * when the execution produced a scored result.</p>
   */
  inline ModelMonitorExecutionReasonCode GetReasonCode() const { return m_reasonCode; }
  inline bool ReasonCodeHasBeenSet() const { return m_reasonCodeHasBeenSet; }
  inline void SetReasonCode(ModelMonitorExecutionReasonCode value) {
    m_reasonCodeHasBeenSet = true;
    m_reasonCode = value;
  }
  inline ModelMonitorExecutionSummary& WithReasonCode(ModelMonitorExecutionReasonCode value) {
    SetReasonCode(value);
    return *this;
  }
  ///@}
 private:
  Aws::Utils::DateTime m_scheduledAt{};

  ModelMonitorExecutionStatus m_status{ModelMonitorExecutionStatus::NOT_SET};

  Aws::Utils::DateTime m_startedAt{};

  Aws::Utils::DateTime m_endedAt{};

  long long m_tracesSampled{0};

  ModelMonitorExecutionReasonCode m_reasonCode{ModelMonitorExecutionReasonCode::NOT_SET};
  bool m_scheduledAtHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_startedAtHasBeenSet = false;
  bool m_endedAtHasBeenSet = false;
  bool m_tracesSampledHasBeenSet = false;
  bool m_reasonCodeHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
