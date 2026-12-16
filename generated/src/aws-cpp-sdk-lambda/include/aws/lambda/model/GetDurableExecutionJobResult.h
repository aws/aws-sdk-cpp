/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/lambda/Lambda_EXPORTS.h>
#include <aws/lambda/model/DurableExecutionJobStatus.h>
#include <aws/lambda/model/DurableExecutionJobType.h>
#include <aws/lambda/model/StopDurableExecutionsByFunctionDetails.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace Lambda {
namespace Model {
class GetDurableExecutionJobResult {
 public:
  AWS_LAMBDA_API GetDurableExecutionJobResult() = default;
  AWS_LAMBDA_API GetDurableExecutionJobResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_LAMBDA_API GetDurableExecutionJobResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The ID of the job.</p>
   */
  inline const Aws::String& GetJobId() const { return m_jobId; }
  template <typename JobIdT = Aws::String>
  void SetJobId(JobIdT&& value) {
    m_jobIdHasBeenSet = true;
    m_jobId = std::forward<JobIdT>(value);
  }
  template <typename JobIdT = Aws::String>
  GetDurableExecutionJobResult& WithJobId(JobIdT&& value) {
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
  inline void SetJobStatus(DurableExecutionJobStatus value) {
    m_jobStatusHasBeenSet = true;
    m_jobStatus = value;
  }
  inline GetDurableExecutionJobResult& WithJobStatus(DurableExecutionJobStatus value) {
    SetJobStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of job.</p>
   */
  inline DurableExecutionJobType GetJobType() const { return m_jobType; }
  inline void SetJobType(DurableExecutionJobType value) {
    m_jobTypeHasBeenSet = true;
    m_jobType = value;
  }
  inline GetDurableExecutionJobResult& WithJobType(DurableExecutionJobType value) {
    SetJobType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the job started, in Unix timestamp format.</p>
   */
  inline const Aws::Utils::DateTime& GetStartTimestamp() const { return m_startTimestamp; }
  template <typename StartTimestampT = Aws::Utils::DateTime>
  void SetStartTimestamp(StartTimestampT&& value) {
    m_startTimestampHasBeenSet = true;
    m_startTimestamp = std::forward<StartTimestampT>(value);
  }
  template <typename StartTimestampT = Aws::Utils::DateTime>
  GetDurableExecutionJobResult& WithStartTimestamp(StartTimestampT&& value) {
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
  template <typename EndTimestampT = Aws::Utils::DateTime>
  void SetEndTimestamp(EndTimestampT&& value) {
    m_endTimestampHasBeenSet = true;
    m_endTimestamp = std::forward<EndTimestampT>(value);
  }
  template <typename EndTimestampT = Aws::Utils::DateTime>
  GetDurableExecutionJobResult& WithEndTimestamp(EndTimestampT&& value) {
    SetEndTimestamp(std::forward<EndTimestampT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason that the job failed or timed out. This field is only present when
   * the job status is <code>FAILED</code> or <code>TIMED_OUT</code>. For more
   * information, see <a
   * href="https://docs.aws.amazon.com/lambda/latest/dg/durable-execution-jobs-stop.html#durable-execution-jobs-stop-why-failed">Find
   * out why a job failed</a>.</p>
   */
  inline const Aws::String& GetFailureReason() const { return m_failureReason; }
  template <typename FailureReasonT = Aws::String>
  void SetFailureReason(FailureReasonT&& value) {
    m_failureReasonHasBeenSet = true;
    m_failureReason = std::forward<FailureReasonT>(value);
  }
  template <typename FailureReasonT = Aws::String>
  GetDurableExecutionJobResult& WithFailureReason(FailureReasonT&& value) {
    SetFailureReason(std::forward<FailureReasonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The filters and progress of a <code>StopDurableExecutionsByFunction</code>
   * job.</p>
   */
  inline const StopDurableExecutionsByFunctionDetails& GetStopDurableExecutionsByFunctionDetails() const {
    return m_stopDurableExecutionsByFunctionDetails;
  }
  template <typename StopDurableExecutionsByFunctionDetailsT = StopDurableExecutionsByFunctionDetails>
  void SetStopDurableExecutionsByFunctionDetails(StopDurableExecutionsByFunctionDetailsT&& value) {
    m_stopDurableExecutionsByFunctionDetailsHasBeenSet = true;
    m_stopDurableExecutionsByFunctionDetails = std::forward<StopDurableExecutionsByFunctionDetailsT>(value);
  }
  template <typename StopDurableExecutionsByFunctionDetailsT = StopDurableExecutionsByFunctionDetails>
  GetDurableExecutionJobResult& WithStopDurableExecutionsByFunctionDetails(StopDurableExecutionsByFunctionDetailsT&& value) {
    SetStopDurableExecutionsByFunctionDetails(std::forward<StopDurableExecutionsByFunctionDetailsT>(value));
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
  GetDurableExecutionJobResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_jobId;

  DurableExecutionJobStatus m_jobStatus{DurableExecutionJobStatus::NOT_SET};

  DurableExecutionJobType m_jobType{DurableExecutionJobType::NOT_SET};

  Aws::Utils::DateTime m_startTimestamp{};

  Aws::Utils::DateTime m_endTimestamp{};

  Aws::String m_failureReason;

  StopDurableExecutionsByFunctionDetails m_stopDurableExecutionsByFunctionDetails;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_jobIdHasBeenSet = false;
  bool m_jobStatusHasBeenSet = false;
  bool m_jobTypeHasBeenSet = false;
  bool m_startTimestampHasBeenSet = false;
  bool m_endTimestampHasBeenSet = false;
  bool m_failureReasonHasBeenSet = false;
  bool m_stopDurableExecutionsByFunctionDetailsHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
