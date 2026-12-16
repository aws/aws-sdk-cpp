/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/lambda/LambdaRequest.h>
#include <aws/lambda/Lambda_EXPORTS.h>
#include <aws/lambda/model/StopDurableExecutionsByFunctionStatusFilter.h>

#include <utility>

namespace Aws {
namespace Http {
class URI;
}  // namespace Http
namespace Lambda {
namespace Model {

/**
 */
class StopDurableExecutionsByFunctionRequest : public LambdaRequest {
 public:
  AWS_LAMBDA_API StopDurableExecutionsByFunctionRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "StopDurableExecutionsByFunction"; }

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
  StopDurableExecutionsByFunctionRequest& WithFunctionName(FunctionNameT&& value) {
    SetFunctionName(std::forward<FunctionNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The statuses of the executions to stop. Specify <code>RUNNING</code>,
   * <code>PAUSED</code>, or both. Each status can appear only once. The job doesn't
   * stop executions in other statuses, including <code>PAUSING</code>.</p>
   */
  inline const Aws::Vector<StopDurableExecutionsByFunctionStatusFilter>& GetExecutionStatuses() const { return m_executionStatuses; }
  inline bool ExecutionStatusesHasBeenSet() const { return m_executionStatusesHasBeenSet; }
  template <typename ExecutionStatusesT = Aws::Vector<StopDurableExecutionsByFunctionStatusFilter>>
  void SetExecutionStatuses(ExecutionStatusesT&& value) {
    m_executionStatusesHasBeenSet = true;
    m_executionStatuses = std::forward<ExecutionStatusesT>(value);
  }
  template <typename ExecutionStatusesT = Aws::Vector<StopDurableExecutionsByFunctionStatusFilter>>
  StopDurableExecutionsByFunctionRequest& WithExecutionStatuses(ExecutionStatusesT&& value) {
    SetExecutionStatuses(std::forward<ExecutionStatusesT>(value));
    return *this;
  }
  inline StopDurableExecutionsByFunctionRequest& AddExecutionStatuses(StopDurableExecutionsByFunctionStatusFilter value) {
    m_executionStatusesHasBeenSet = true;
    m_executionStatuses.push_back(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The function version whose executions to stop. Specify a version number or
   * <code>$LATEST</code>. For a function that uses Lambda Managed Instances, you can
   * also specify <code>$LATEST.PUBLISHED</code>. You can't specify an alias. If you
   * also specify a version in <code>FunctionName</code>, the two values must match.
   * If you don't specify a version, the job stops the executions of all
   * versions.</p>
   */
  inline const Aws::String& GetQualifier() const { return m_qualifier; }
  inline bool QualifierHasBeenSet() const { return m_qualifierHasBeenSet; }
  template <typename QualifierT = Aws::String>
  void SetQualifier(QualifierT&& value) {
    m_qualifierHasBeenSet = true;
    m_qualifier = std::forward<QualifierT>(value);
  }
  template <typename QualifierT = Aws::String>
  StopDurableExecutionsByFunctionRequest& WithQualifier(QualifierT&& value) {
    SetQualifier(std::forward<QualifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Stop only executions that started before this time. The default is the time
   * when Lambda receives the request, so the job doesn't stop executions that start
   * after you call this operation. Specify the time in Unix timestamp format. To
   * allow for clock differences, the value can be up to 15 minutes later than the
   * current time.</p>
   */
  inline const Aws::Utils::DateTime& GetStartedBefore() const { return m_startedBefore; }
  inline bool StartedBeforeHasBeenSet() const { return m_startedBeforeHasBeenSet; }
  template <typename StartedBeforeT = Aws::Utils::DateTime>
  void SetStartedBefore(StartedBeforeT&& value) {
    m_startedBeforeHasBeenSet = true;
    m_startedBefore = std::forward<StartedBeforeT>(value);
  }
  template <typename StartedBeforeT = Aws::Utils::DateTime>
  StopDurableExecutionsByFunctionRequest& WithStartedBefore(StartedBeforeT&& value) {
    SetStartedBefore(std::forward<StartedBeforeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A description of why you're stopping the executions.
   * <code>GetDurableExecutionJob</code> returns this value. Lambda doesn't add it to
   * the stopped executions. Don't include sensitive information.</p>
   */
  inline const Aws::String& GetStopReason() const { return m_stopReason; }
  inline bool StopReasonHasBeenSet() const { return m_stopReasonHasBeenSet; }
  template <typename StopReasonT = Aws::String>
  void SetStopReason(StopReasonT&& value) {
    m_stopReasonHasBeenSet = true;
    m_stopReason = std::forward<StopReasonT>(value);
  }
  template <typename StopReasonT = Aws::String>
  StopDurableExecutionsByFunctionRequest& WithStopReason(StopReasonT&& value) {
    SetStopReason(std::forward<StopReasonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether to count the executions that match the filters without
   * stopping them. <code>GetDurableExecutionJob</code> returns the count in
   * <code>ApproximateExecutionsToStopCount</code>. A dry-run job counts toward the
   * same job limits as a job that stops executions. The default value is
   * <code>false</code>. For more information, see <a
   * href="https://docs.aws.amazon.com/lambda/latest/dg/durable-execution-jobs-stop.html#durable-execution-jobs-stop-dry-run">Preview
   * a stop job with a dry run</a>.</p>
   */
  inline bool GetDryRun() const { return m_dryRun; }
  inline bool DryRunHasBeenSet() const { return m_dryRunHasBeenSet; }
  inline void SetDryRun(bool value) {
    m_dryRunHasBeenSet = true;
    m_dryRun = value;
  }
  inline StopDurableExecutionsByFunctionRequest& WithDryRun(bool value) {
    SetDryRun(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_functionName;

  Aws::Vector<StopDurableExecutionsByFunctionStatusFilter> m_executionStatuses;

  Aws::String m_qualifier;

  Aws::Utils::DateTime m_startedBefore{};

  Aws::String m_stopReason;

  bool m_dryRun{false};
  bool m_functionNameHasBeenSet = false;
  bool m_executionStatusesHasBeenSet = false;
  bool m_qualifierHasBeenSet = false;
  bool m_startedBeforeHasBeenSet = false;
  bool m_stopReasonHasBeenSet = false;
  bool m_dryRunHasBeenSet = false;
};

}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
