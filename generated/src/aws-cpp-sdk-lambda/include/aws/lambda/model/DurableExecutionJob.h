/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/lambda/Lambda_EXPORTS.h>
#include <aws/lambda/model/DurableExecutionJobStatus.h>
#include <aws/lambda/model/DurableExecutionJobType.h>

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
 * <p>A summary of a job, including its ID, status, type, start and end times,
 * function version, and whether it's a dry run. To get the job's details, call
 * <code>GetDurableExecutionJob</code>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/lambda-2015-03-31/DurableExecutionJob">AWS
 * API Reference</a></p>
 */
class DurableExecutionJob {
 public:
  AWS_LAMBDA_API DurableExecutionJob() = default;
  AWS_LAMBDA_API DurableExecutionJob(Aws::Utils::Json::JsonView jsonValue);
  AWS_LAMBDA_API DurableExecutionJob& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_LAMBDA_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ID of the job.</p>
   */
  inline const Aws::String& GetJobId() const { return m_jobId; }
  inline bool JobIdHasBeenSet() const { return m_jobIdHasBeenSet; }
  template <typename JobIdT = Aws::String>
  void SetJobId(JobIdT&& value) {
    m_jobIdHasBeenSet = true;
    m_jobId = std::forward<JobIdT>(value);
  }
  template <typename JobIdT = Aws::String>
  DurableExecutionJob& WithJobId(JobIdT&& value) {
    SetJobId(std::forward<JobIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The job has one of the following statuses:</p> <ul> <li> <p>
   * <code>IN_PROGRESS</code> – The job is running. A job is active while its status
   * is <code>IN_PROGRESS</code> or <code>CANCELLING</code>.</p> </li> <li> <p>
   * <code>CANCELLING</code> – A <code>CancelDurableExecutionJob</code> request is
   * cancelling the job. The job then changes to <code>CANCELLED</code>, or to
   * <code>COMPLETED</code>, <code>FAILED</code>, or <code>TIMED_OUT</code> if it
   * finishes before Lambda processes the cancellation.</p> </li> <li> <p>
   * <code>CANCELLED</code> – A <code>CancelDurableExecutionJob</code> request
   * cancelled the job.</p> </li> <li> <p> <code>COMPLETED</code> – The job processed
   * every matching execution that it found.</p> </li> <li> <p> <code>FAILED</code> –
   * The job failed. For details, see <code>FailureReason</code> in the
   * <code>GetDurableExecutionJob</code> response.</p> </li> <li> <p>
   * <code>TIMED_OUT</code> – The job didn't finish within 12 hours.</p> </li> </ul>
   */
  inline DurableExecutionJobStatus GetJobStatus() const { return m_jobStatus; }
  inline bool JobStatusHasBeenSet() const { return m_jobStatusHasBeenSet; }
  inline void SetJobStatus(DurableExecutionJobStatus value) {
    m_jobStatusHasBeenSet = true;
    m_jobStatus = value;
  }
  inline DurableExecutionJob& WithJobStatus(DurableExecutionJobStatus value) {
    SetJobStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of job.</p>
   */
  inline DurableExecutionJobType GetJobType() const { return m_jobType; }
  inline bool JobTypeHasBeenSet() const { return m_jobTypeHasBeenSet; }
  inline void SetJobType(DurableExecutionJobType value) {
    m_jobTypeHasBeenSet = true;
    m_jobType = value;
  }
  inline DurableExecutionJob& WithJobType(DurableExecutionJobType value) {
    SetJobType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the job started, in Unix timestamp format.</p>
   */
  inline const Aws::Utils::DateTime& GetStartTimestamp() const { return m_startTimestamp; }
  inline bool StartTimestampHasBeenSet() const { return m_startTimestampHasBeenSet; }
  template <typename StartTimestampT = Aws::Utils::DateTime>
  void SetStartTimestamp(StartTimestampT&& value) {
    m_startTimestampHasBeenSet = true;
    m_startTimestamp = std::forward<StartTimestampT>(value);
  }
  template <typename StartTimestampT = Aws::Utils::DateTime>
  DurableExecutionJob& WithStartTimestamp(StartTimestampT&& value) {
    SetStartTimestamp(std::forward<StartTimestampT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the job finished, in Unix timestamp format. This field
   * isn't present until the job reaches a final status.</p>
   */
  inline const Aws::Utils::DateTime& GetEndTimestamp() const { return m_endTimestamp; }
  inline bool EndTimestampHasBeenSet() const { return m_endTimestampHasBeenSet; }
  template <typename EndTimestampT = Aws::Utils::DateTime>
  void SetEndTimestamp(EndTimestampT&& value) {
    m_endTimestampHasBeenSet = true;
    m_endTimestamp = std::forward<EndTimestampT>(value);
  }
  template <typename EndTimestampT = Aws::Utils::DateTime>
  DurableExecutionJob& WithEndTimestamp(EndTimestampT&& value) {
    SetEndTimestamp(std::forward<EndTimestampT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The function version that you started the job for. This field isn't present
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
  DurableExecutionJob& WithQualifier(QualifierT&& value) {
    SetQualifier(std::forward<QualifierT>(value));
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
  inline DurableExecutionJob& WithDryRun(bool value) {
    SetDryRun(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_jobId;

  DurableExecutionJobStatus m_jobStatus{DurableExecutionJobStatus::NOT_SET};

  DurableExecutionJobType m_jobType{DurableExecutionJobType::NOT_SET};

  Aws::Utils::DateTime m_startTimestamp{};

  Aws::Utils::DateTime m_endTimestamp{};

  Aws::String m_qualifier;

  bool m_dryRun{false};
  bool m_jobIdHasBeenSet = false;
  bool m_jobStatusHasBeenSet = false;
  bool m_jobTypeHasBeenSet = false;
  bool m_startTimestampHasBeenSet = false;
  bool m_endTimestampHasBeenSet = false;
  bool m_qualifierHasBeenSet = false;
  bool m_dryRunHasBeenSet = false;
};

}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
