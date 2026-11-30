/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sagemaker/SageMakerRequest.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>

#include <utility>

namespace Aws {
namespace SageMaker {
namespace Model {

/**
 */
class DeleteModelMonitorConfigRequest : public SageMakerRequest {
 public:
  AWS_SAGEMAKER_API DeleteModelMonitorConfigRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DeleteModelMonitorConfig"; }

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
  DeleteModelMonitorConfigRequest& WithModelMonitorConfigNameOrArn(ModelMonitorConfigNameOrArnT&& value) {
    SetModelMonitorConfigNameOrArn(std::forward<ModelMonitorConfigNameOrArnT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_modelMonitorConfigNameOrArn;
  bool m_modelMonitorConfigNameOrArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
