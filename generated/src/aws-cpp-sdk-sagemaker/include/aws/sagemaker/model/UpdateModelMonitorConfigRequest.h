/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sagemaker/SageMakerRequest.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/EvaluationConfig.h>
#include <aws/sagemaker/model/ModelMonitorScheduleConfig.h>

#include <utility>

namespace Aws {
namespace SageMaker {
namespace Model {

/**
 */
class UpdateModelMonitorConfigRequest : public SageMakerRequest {
 public:
  AWS_SAGEMAKER_API UpdateModelMonitorConfigRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateModelMonitorConfig"; }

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
  UpdateModelMonitorConfigRequest& WithModelMonitorConfigNameOrArn(ModelMonitorConfigNameOrArnT&& value) {
    SetModelMonitorConfigNameOrArn(std::forward<ModelMonitorConfigNameOrArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The evaluation monitoring settings. The settings that you specify replace the
   * current evaluation settings. If you omit this parameter, the current value
   * doesn't change.</p>
   */
  inline const EvaluationConfig& GetEvaluationConfig() const { return m_evaluationConfig; }
  inline bool EvaluationConfigHasBeenSet() const { return m_evaluationConfigHasBeenSet; }
  template <typename EvaluationConfigT = EvaluationConfig>
  void SetEvaluationConfig(EvaluationConfigT&& value) {
    m_evaluationConfigHasBeenSet = true;
    m_evaluationConfig = std::forward<EvaluationConfigT>(value);
  }
  template <typename EvaluationConfigT = EvaluationConfig>
  UpdateModelMonitorConfigRequest& WithEvaluationConfig(EvaluationConfigT&& value) {
    SetEvaluationConfig(std::forward<EvaluationConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The schedule on which the model monitor configuration runs. If you omit this
   * parameter, the current value doesn't change.</p>
   */
  inline const ModelMonitorScheduleConfig& GetScheduleConfig() const { return m_scheduleConfig; }
  inline bool ScheduleConfigHasBeenSet() const { return m_scheduleConfigHasBeenSet; }
  template <typename ScheduleConfigT = ModelMonitorScheduleConfig>
  void SetScheduleConfig(ScheduleConfigT&& value) {
    m_scheduleConfigHasBeenSet = true;
    m_scheduleConfig = std::forward<ScheduleConfigT>(value);
  }
  template <typename ScheduleConfigT = ModelMonitorScheduleConfig>
  UpdateModelMonitorConfigRequest& WithScheduleConfig(ScheduleConfigT&& value) {
    SetScheduleConfig(std::forward<ScheduleConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the IAM role that the model monitor
   * configuration uses. If you omit this parameter, the current value doesn't
   * change.</p>
   */
  inline const Aws::String& GetRoleArn() const { return m_roleArn; }
  inline bool RoleArnHasBeenSet() const { return m_roleArnHasBeenSet; }
  template <typename RoleArnT = Aws::String>
  void SetRoleArn(RoleArnT&& value) {
    m_roleArnHasBeenSet = true;
    m_roleArn = std::forward<RoleArnT>(value);
  }
  template <typename RoleArnT = Aws::String>
  UpdateModelMonitorConfigRequest& WithRoleArn(RoleArnT&& value) {
    SetRoleArn(std::forward<RoleArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether the model monitor configuration is enabled. Use this
   * parameter to pause or resume the configuration.</p> <ul> <li> <p>
   * <code>true</code> - Resume the configuration. The status becomes
   * <code>Active</code>, and the configuration runs on its schedule.</p> </li> <li>
   * <p> <code>false</code> - Pause the configuration. The status becomes
   * <code>Inactive</code>. The configuration keeps its schedule but doesn't run.</p>
   * </li> </ul> <p>If you omit this parameter, the configuration stays enabled or
   * disabled as it is. You can enable or disable a configuration only when its
   * status is <code>Active</code> or <code>Inactive</code>. Otherwise, you get a
   * <code>ConflictException</code>.</p>
   */
  inline bool GetEnabled() const { return m_enabled; }
  inline bool EnabledHasBeenSet() const { return m_enabledHasBeenSet; }
  inline void SetEnabled(bool value) {
    m_enabledHasBeenSet = true;
    m_enabled = value;
  }
  inline UpdateModelMonitorConfigRequest& WithEnabled(bool value) {
    SetEnabled(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A unique, case-sensitive identifier that you provide to ensure that the
   * operation completes no more than one time. If you retry a request with the same
   * client token, you get the result of the original request and no error.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  UpdateModelMonitorConfigRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_modelMonitorConfigNameOrArn;

  EvaluationConfig m_evaluationConfig;

  ModelMonitorScheduleConfig m_scheduleConfig;

  Aws::String m_roleArn;

  bool m_enabled{false};

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};
  bool m_modelMonitorConfigNameOrArnHasBeenSet = false;
  bool m_evaluationConfigHasBeenSet = false;
  bool m_scheduleConfigHasBeenSet = false;
  bool m_roleArnHasBeenSet = false;
  bool m_enabledHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
