/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sagemaker/SageMakerRequest.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/ModelMonitorExecutionStatus.h>

#include <utility>

namespace Aws {
namespace SageMaker {
namespace Model {

/**
 */
class ListModelMonitorExecutionsRequest : public SageMakerRequest {
 public:
  AWS_SAGEMAKER_API ListModelMonitorExecutionsRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ListModelMonitorExecutions"; }

  AWS_SAGEMAKER_API Aws::String SerializePayload() const override;

  AWS_SAGEMAKER_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The name or Amazon Resource Name (ARN) of the model monitor configuration.
   * Specify one of the following:</p> <ul> <li> <p>The name of the model monitor
   * configuration.</p> </li> <li> <p>The Amazon Resource Name (ARN) of the model
   * monitor configuration.</p> </li> </ul>
   */
  inline const Aws::String& GetModelMonitorConfigNameOrArn() const { return m_modelMonitorConfigNameOrArn; }
  inline bool ModelMonitorConfigNameOrArnHasBeenSet() const { return m_modelMonitorConfigNameOrArnHasBeenSet; }
  template <typename ModelMonitorConfigNameOrArnT = Aws::String>
  void SetModelMonitorConfigNameOrArn(ModelMonitorConfigNameOrArnT&& value) {
    m_modelMonitorConfigNameOrArnHasBeenSet = true;
    m_modelMonitorConfigNameOrArn = std::forward<ModelMonitorConfigNameOrArnT>(value);
  }
  template <typename ModelMonitorConfigNameOrArnT = Aws::String>
  ListModelMonitorExecutionsRequest& WithModelMonitorConfigNameOrArn(ModelMonitorConfigNameOrArnT&& value) {
    SetModelMonitorConfigNameOrArn(std::forward<ModelMonitorConfigNameOrArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A filter that returns only executions with the specified status.</p>
   */
  inline ModelMonitorExecutionStatus GetStatusEquals() const { return m_statusEquals; }
  inline bool StatusEqualsHasBeenSet() const { return m_statusEqualsHasBeenSet; }
  inline void SetStatusEquals(ModelMonitorExecutionStatus value) {
    m_statusEqualsHasBeenSet = true;
    m_statusEquals = value;
  }
  inline ListModelMonitorExecutionsRequest& WithStatusEquals(ModelMonitorExecutionStatus value) {
    SetStatusEquals(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A filter that returns only executions that were scheduled to run after the
   * specified time.</p>
   */
  inline const Aws::Utils::DateTime& GetScheduledAfter() const { return m_scheduledAfter; }
  inline bool ScheduledAfterHasBeenSet() const { return m_scheduledAfterHasBeenSet; }
  template <typename ScheduledAfterT = Aws::Utils::DateTime>
  void SetScheduledAfter(ScheduledAfterT&& value) {
    m_scheduledAfterHasBeenSet = true;
    m_scheduledAfter = std::forward<ScheduledAfterT>(value);
  }
  template <typename ScheduledAfterT = Aws::Utils::DateTime>
  ListModelMonitorExecutionsRequest& WithScheduledAfter(ScheduledAfterT&& value) {
    SetScheduledAfter(std::forward<ScheduledAfterT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A filter that returns only executions that were scheduled to run before the
   * specified time.</p>
   */
  inline const Aws::Utils::DateTime& GetScheduledBefore() const { return m_scheduledBefore; }
  inline bool ScheduledBeforeHasBeenSet() const { return m_scheduledBeforeHasBeenSet; }
  template <typename ScheduledBeforeT = Aws::Utils::DateTime>
  void SetScheduledBefore(ScheduledBeforeT&& value) {
    m_scheduledBeforeHasBeenSet = true;
    m_scheduledBefore = std::forward<ScheduledBeforeT>(value);
  }
  template <typename ScheduledBeforeT = Aws::Utils::DateTime>
  ListModelMonitorExecutionsRequest& WithScheduledBefore(ScheduledBeforeT&& value) {
    SetScheduledBefore(std::forward<ScheduledBeforeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>If the previous response was truncated, you receive this token. To get the
   * next set of results, use it in your next request.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  inline bool NextTokenHasBeenSet() const { return m_nextTokenHasBeenSet; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListModelMonitorExecutionsRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum number of results to return in the response.</p>
   */
  inline int GetMaxResults() const { return m_maxResults; }
  inline bool MaxResultsHasBeenSet() const { return m_maxResultsHasBeenSet; }
  inline void SetMaxResults(int value) {
    m_maxResultsHasBeenSet = true;
    m_maxResults = value;
  }
  inline ListModelMonitorExecutionsRequest& WithMaxResults(int value) {
    SetMaxResults(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_modelMonitorConfigNameOrArn;

  ModelMonitorExecutionStatus m_statusEquals{ModelMonitorExecutionStatus::NOT_SET};

  Aws::Utils::DateTime m_scheduledAfter{};

  Aws::Utils::DateTime m_scheduledBefore{};

  Aws::String m_nextToken;

  int m_maxResults{0};
  bool m_modelMonitorConfigNameOrArnHasBeenSet = false;
  bool m_statusEqualsHasBeenSet = false;
  bool m_scheduledAfterHasBeenSet = false;
  bool m_scheduledBeforeHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_maxResultsHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
