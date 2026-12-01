/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sagemaker/SageMakerRequest.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>

#include <utility>

namespace Aws {
namespace SageMaker {
namespace Model {

/**
 */
class GetModelMonitorExecutionRequest : public SageMakerRequest {
 public:
  AWS_SAGEMAKER_API GetModelMonitorExecutionRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GetModelMonitorExecution"; }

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
  GetModelMonitorExecutionRequest& WithModelMonitorConfigNameOrArn(ModelMonitorConfigNameOrArnT&& value) {
    SetModelMonitorConfigNameOrArn(std::forward<ModelMonitorConfigNameOrArnT>(value));
    return *this;
  }
  ///@}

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
  GetModelMonitorExecutionRequest& WithScheduledAt(ScheduledAtT&& value) {
    SetScheduledAt(std::forward<ScheduledAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_modelMonitorConfigNameOrArn;

  Aws::Utils::DateTime m_scheduledAt{};
  bool m_modelMonitorConfigNameOrArnHasBeenSet = false;
  bool m_scheduledAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
