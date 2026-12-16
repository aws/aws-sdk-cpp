/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/lambda/LambdaRequest.h>
#include <aws/lambda/Lambda_EXPORTS.h>
#include <aws/lambda/model/DurableExecutionJobStatus.h>
#include <aws/lambda/model/DurableExecutionJobType.h>

#include <utility>

namespace Aws {
namespace Http {
class URI;
}  // namespace Http
namespace Lambda {
namespace Model {

/**
 */
class ListDurableExecutionJobsRequest : public LambdaRequest {
 public:
  AWS_LAMBDA_API ListDurableExecutionJobsRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ListDurableExecutionJobs"; }

  AWS_LAMBDA_API Aws::String SerializePayload() const override;

  AWS_LAMBDA_API void AddQueryStringParameters(Aws::Http::URI& uri) const override;

  ///@{
  /**
   * <p>The name or ARN of the Lambda durable function. You can specify the function
   * in one of the following formats:</p> <ul> <li> <p>Function name, such as
   * <code>my-function</code> or <code>my-function:1</code> with a version.</p> </li>
   * <li> <p>Function ARN, such as
   * <code>arn:aws:lambda:us-west-2:123456789012:function:my-function</code>.</p>
   * </li> <li> <p>Partial ARN, such as
   * <code>123456789012:function:my-function</code>.</p> </li> </ul> <p>You can
   * append a version number or <code>$LATEST</code> to any of the formats. For a
   * function that uses Lambda Managed Instances, you can also append
   * <code>$LATEST.PUBLISHED</code>. You can't specify an alias. The length
   * constraint applies only to the full ARN. If you specify only the function name,
   * it is limited to 64 characters in length.</p>
   */
  inline const Aws::String& GetFunctionName() const { return m_functionName; }
  inline bool FunctionNameHasBeenSet() const { return m_functionNameHasBeenSet; }
  template <typename FunctionNameT = Aws::String>
  void SetFunctionName(FunctionNameT&& value) {
    m_functionNameHasBeenSet = true;
    m_functionName = std::forward<FunctionNameT>(value);
  }
  template <typename FunctionNameT = Aws::String>
  ListDurableExecutionJobsRequest& WithFunctionName(FunctionNameT&& value) {
    SetFunctionName(std::forward<FunctionNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Return only the jobs that you started for this function version. Specify a
   * version number or <code>$LATEST</code>. For a function that uses Lambda Managed
   * Instances, you can also specify <code>$LATEST.PUBLISHED</code>. You can't
   * specify an alias. If you also specify a version in <code>FunctionName</code>,
   * the two values must match.</p>
   */
  inline const Aws::String& GetQualifier() const { return m_qualifier; }
  inline bool QualifierHasBeenSet() const { return m_qualifierHasBeenSet; }
  template <typename QualifierT = Aws::String>
  void SetQualifier(QualifierT&& value) {
    m_qualifierHasBeenSet = true;
    m_qualifier = std::forward<QualifierT>(value);
  }
  template <typename QualifierT = Aws::String>
  ListDurableExecutionJobsRequest& WithQualifier(QualifierT&& value) {
    SetQualifier(std::forward<QualifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Return only the jobs that have one of these statuses. Each status can appear
   * only once. Specify any of the following values:</p> <ul> <li> <p>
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
  inline const Aws::Vector<DurableExecutionJobStatus>& GetJobStatuses() const { return m_jobStatuses; }
  inline bool JobStatusesHasBeenSet() const { return m_jobStatusesHasBeenSet; }
  template <typename JobStatusesT = Aws::Vector<DurableExecutionJobStatus>>
  void SetJobStatuses(JobStatusesT&& value) {
    m_jobStatusesHasBeenSet = true;
    m_jobStatuses = std::forward<JobStatusesT>(value);
  }
  template <typename JobStatusesT = Aws::Vector<DurableExecutionJobStatus>>
  ListDurableExecutionJobsRequest& WithJobStatuses(JobStatusesT&& value) {
    SetJobStatuses(std::forward<JobStatusesT>(value));
    return *this;
  }
  inline ListDurableExecutionJobsRequest& AddJobStatuses(DurableExecutionJobStatus value) {
    m_jobStatusesHasBeenSet = true;
    m_jobStatuses.push_back(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Return only the jobs of this type.</p>
   */
  inline DurableExecutionJobType GetJobType() const { return m_jobType; }
  inline bool JobTypeHasBeenSet() const { return m_jobTypeHasBeenSet; }
  inline void SetJobType(DurableExecutionJobType value) {
    m_jobTypeHasBeenSet = true;
    m_jobType = value;
  }
  inline ListDurableExecutionJobsRequest& WithJobType(DurableExecutionJobType value) {
    SetJobType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether to return only dry-run jobs (<code>true</code>) or only
   * jobs that stop executions (<code>false</code>). If you don't specify this
   * parameter, the response includes both.</p>
   */
  inline bool GetDryRun() const { return m_dryRun; }
  inline bool DryRunHasBeenSet() const { return m_dryRunHasBeenSet; }
  inline void SetDryRun(bool value) {
    m_dryRunHasBeenSet = true;
    m_dryRun = value;
  }
  inline ListDurableExecutionJobsRequest& WithDryRun(bool value) {
    SetDryRun(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specify the pagination token that's returned by a previous request to
   * retrieve the next page of results. Use the same <code>FunctionName</code>,
   * <code>Qualifier</code>, and filters as the previous request. A pagination token
   * expires after 24 hours.</p>
   */
  inline const Aws::String& GetMarker() const { return m_marker; }
  inline bool MarkerHasBeenSet() const { return m_markerHasBeenSet; }
  template <typename MarkerT = Aws::String>
  void SetMarker(MarkerT&& value) {
    m_markerHasBeenSet = true;
    m_marker = std::forward<MarkerT>(value);
  }
  template <typename MarkerT = Aws::String>
  ListDurableExecutionJobsRequest& WithMarker(MarkerT&& value) {
    SetMarker(std::forward<MarkerT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum number of jobs to return (1-1000). The default is 100.</p>
   */
  inline int GetMaxItems() const { return m_maxItems; }
  inline bool MaxItemsHasBeenSet() const { return m_maxItemsHasBeenSet; }
  inline void SetMaxItems(int value) {
    m_maxItemsHasBeenSet = true;
    m_maxItems = value;
  }
  inline ListDurableExecutionJobsRequest& WithMaxItems(int value) {
    SetMaxItems(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_functionName;

  Aws::String m_qualifier;

  Aws::Vector<DurableExecutionJobStatus> m_jobStatuses;

  DurableExecutionJobType m_jobType{DurableExecutionJobType::NOT_SET};

  bool m_dryRun{false};

  Aws::String m_marker;

  int m_maxItems{0};
  bool m_functionNameHasBeenSet = false;
  bool m_qualifierHasBeenSet = false;
  bool m_jobStatusesHasBeenSet = false;
  bool m_jobTypeHasBeenSet = false;
  bool m_dryRunHasBeenSet = false;
  bool m_markerHasBeenSet = false;
  bool m_maxItemsHasBeenSet = false;
};

}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
