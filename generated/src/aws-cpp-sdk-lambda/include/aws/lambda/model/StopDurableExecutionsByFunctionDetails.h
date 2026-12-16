/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/lambda/Lambda_EXPORTS.h>
#include <aws/lambda/model/StopDurableExecutionsByFunctionStatusFilter.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Lambda {
namespace Model {

/**
 * <p>The filters and progress of a job that
 * <code>StopDurableExecutionsByFunction</code> started. For more information, see
 * <a
 * href="https://docs.aws.amazon.com/lambda/latest/dg/durable-execution-jobs-stop.html#durable-execution-jobs-stop-progress">Stop
 * job progress</a>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/lambda-2015-03-31/StopDurableExecutionsByFunctionDetails">AWS
 * API Reference</a></p>
 */
class StopDurableExecutionsByFunctionDetails {
 public:
  AWS_LAMBDA_API StopDurableExecutionsByFunctionDetails() = default;
  AWS_LAMBDA_API StopDurableExecutionsByFunctionDetails(Aws::Utils::Json::JsonView jsonValue);
  AWS_LAMBDA_API StopDurableExecutionsByFunctionDetails& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_LAMBDA_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The function version whose executions the job stops. This field isn't present
   * for a job that covers all versions.</p>
   */
  inline const Aws::String& GetQualifier() const { return m_qualifier; }
  inline bool QualifierHasBeenSet() const { return m_qualifierHasBeenSet; }
  template <typename QualifierT = Aws::String>
  void SetQualifier(QualifierT&& value) {
    m_qualifierHasBeenSet = true;
    m_qualifier = std::forward<QualifierT>(value);
  }
  template <typename QualifierT = Aws::String>
  StopDurableExecutionsByFunctionDetails& WithQualifier(QualifierT&& value) {
    SetQualifier(std::forward<QualifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The statuses of the executions that the job stops.</p>
   */
  inline const Aws::Vector<StopDurableExecutionsByFunctionStatusFilter>& GetExecutionStatuses() const { return m_executionStatuses; }
  inline bool ExecutionStatusesHasBeenSet() const { return m_executionStatusesHasBeenSet; }
  template <typename ExecutionStatusesT = Aws::Vector<StopDurableExecutionsByFunctionStatusFilter>>
  void SetExecutionStatuses(ExecutionStatusesT&& value) {
    m_executionStatusesHasBeenSet = true;
    m_executionStatuses = std::forward<ExecutionStatusesT>(value);
  }
  template <typename ExecutionStatusesT = Aws::Vector<StopDurableExecutionsByFunctionStatusFilter>>
  StopDurableExecutionsByFunctionDetails& WithExecutionStatuses(ExecutionStatusesT&& value) {
    SetExecutionStatuses(std::forward<ExecutionStatusesT>(value));
    return *this;
  }
  inline StopDurableExecutionsByFunctionDetails& AddExecutionStatuses(StopDurableExecutionsByFunctionStatusFilter value) {
    m_executionStatusesHasBeenSet = true;
    m_executionStatuses.push_back(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The job stops only executions that started before this time. If you didn't
   * specify <code>StartedBefore</code> in the request, this is the time when Lambda
   * received the request.</p>
   */
  inline const Aws::Utils::DateTime& GetStartedBefore() const { return m_startedBefore; }
  inline bool StartedBeforeHasBeenSet() const { return m_startedBeforeHasBeenSet; }
  template <typename StartedBeforeT = Aws::Utils::DateTime>
  void SetStartedBefore(StartedBeforeT&& value) {
    m_startedBeforeHasBeenSet = true;
    m_startedBefore = std::forward<StartedBeforeT>(value);
  }
  template <typename StartedBeforeT = Aws::Utils::DateTime>
  StopDurableExecutionsByFunctionDetails& WithStartedBefore(StartedBeforeT&& value) {
    SetStartedBefore(std::forward<StartedBeforeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether the job is a dry run, which counts the matching executions
   * without stopping them.</p>
   */
  inline bool GetDryRun() const { return m_dryRun; }
  inline bool DryRunHasBeenSet() const { return m_dryRunHasBeenSet; }
  inline void SetDryRun(bool value) {
    m_dryRunHasBeenSet = true;
    m_dryRun = value;
  }
  inline StopDurableExecutionsByFunctionDetails& WithDryRun(bool value) {
    SetDryRun(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The approximate number of executions that matched the filters when the job
   * counted them, before it started stopping executions. While the job is counting,
   * this value increases. Because executions can start, finish, or change status
   * while the job runs, the number of executions that the job stops can differ from
   * this count.</p>
   */
  inline long long GetApproximateExecutionsToStopCount() const { return m_approximateExecutionsToStopCount; }
  inline bool ApproximateExecutionsToStopCountHasBeenSet() const { return m_approximateExecutionsToStopCountHasBeenSet; }
  inline void SetApproximateExecutionsToStopCount(long long value) {
    m_approximateExecutionsToStopCountHasBeenSet = true;
    m_approximateExecutionsToStopCount = value;
  }
  inline StopDurableExecutionsByFunctionDetails& WithApproximateExecutionsToStopCount(long long value) {
    SetApproximateExecutionsToStopCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of executions that the job has stopped. This count also includes
   * executions that had already finished when the job reached them, so it can be
   * higher than the number of executions that the job changed to
   * <code>STOPPED</code>. For a dry run, this value is 0.</p>
   */
  inline long long GetStoppedExecutionCount() const { return m_stoppedExecutionCount; }
  inline bool StoppedExecutionCountHasBeenSet() const { return m_stoppedExecutionCountHasBeenSet; }
  inline void SetStoppedExecutionCount(long long value) {
    m_stoppedExecutionCountHasBeenSet = true;
    m_stoppedExecutionCount = value;
  }
  inline StopDurableExecutionsByFunctionDetails& WithStoppedExecutionCount(long long value) {
    SetStoppedExecutionCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason that you specified when you started the job.</p>
   */
  inline const Aws::String& GetStopReason() const { return m_stopReason; }
  inline bool StopReasonHasBeenSet() const { return m_stopReasonHasBeenSet; }
  template <typename StopReasonT = Aws::String>
  void SetStopReason(StopReasonT&& value) {
    m_stopReasonHasBeenSet = true;
    m_stopReason = std::forward<StopReasonT>(value);
  }
  template <typename StopReasonT = Aws::String>
  StopDurableExecutionsByFunctionDetails& WithStopReason(StopReasonT&& value) {
    SetStopReason(std::forward<StopReasonT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_qualifier;

  Aws::Vector<StopDurableExecutionsByFunctionStatusFilter> m_executionStatuses;

  Aws::Utils::DateTime m_startedBefore{};

  bool m_dryRun{false};

  long long m_approximateExecutionsToStopCount{0};

  long long m_stoppedExecutionCount{0};

  Aws::String m_stopReason;
  bool m_qualifierHasBeenSet = false;
  bool m_executionStatusesHasBeenSet = false;
  bool m_startedBeforeHasBeenSet = false;
  bool m_dryRunHasBeenSet = false;
  bool m_approximateExecutionsToStopCountHasBeenSet = false;
  bool m_stoppedExecutionCountHasBeenSet = false;
  bool m_stopReasonHasBeenSet = false;
};

}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
