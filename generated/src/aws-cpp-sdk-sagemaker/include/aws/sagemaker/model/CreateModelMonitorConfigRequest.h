/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/sagemaker/SageMakerRequest.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/EvaluationConfig.h>
#include <aws/sagemaker/model/ModelMonitorScheduleConfig.h>
#include <aws/sagemaker/model/MonitoringSource.h>
#include <aws/sagemaker/model/Tag.h>

#include <utility>

namespace Aws {
namespace SageMaker {
namespace Model {

/**
 */
class CreateModelMonitorConfigRequest : public SageMakerRequest {
 public:
  AWS_SAGEMAKER_API CreateModelMonitorConfigRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateModelMonitorConfig"; }

  AWS_SAGEMAKER_API Aws::String SerializePayload() const override;

  AWS_SAGEMAKER_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The name of the model monitor configuration.</p>
   */
  inline const Aws::String& GetModelMonitorConfigName() const { return m_modelMonitorConfigName; }
  inline bool ModelMonitorConfigNameHasBeenSet() const { return m_modelMonitorConfigNameHasBeenSet; }
  template <typename ModelMonitorConfigNameT = Aws::String>
  void SetModelMonitorConfigName(ModelMonitorConfigNameT&& value) {
    m_modelMonitorConfigNameHasBeenSet = true;
    m_modelMonitorConfigName = std::forward<ModelMonitorConfigNameT>(value);
  }
  template <typename ModelMonitorConfigNameT = Aws::String>
  CreateModelMonitorConfigRequest& WithModelMonitorConfigName(ModelMonitorConfigNameT&& value) {
    SetModelMonitorConfigName(std::forward<ModelMonitorConfigNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The source that the model monitor configuration monitors.</p>
   */
  inline const MonitoringSource& GetMonitoringSource() const { return m_monitoringSource; }
  inline bool MonitoringSourceHasBeenSet() const { return m_monitoringSourceHasBeenSet; }
  template <typename MonitoringSourceT = MonitoringSource>
  void SetMonitoringSource(MonitoringSourceT&& value) {
    m_monitoringSourceHasBeenSet = true;
    m_monitoringSource = std::forward<MonitoringSourceT>(value);
  }
  template <typename MonitoringSourceT = MonitoringSource>
  CreateModelMonitorConfigRequest& WithMonitoringSource(MonitoringSourceT&& value) {
    SetMonitoringSource(std::forward<MonitoringSourceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The evaluation monitoring settings. Specify
   * <code>EvaluationConfig</code>.</p>
   */
  inline const EvaluationConfig& GetEvaluationConfig() const { return m_evaluationConfig; }
  inline bool EvaluationConfigHasBeenSet() const { return m_evaluationConfigHasBeenSet; }
  template <typename EvaluationConfigT = EvaluationConfig>
  void SetEvaluationConfig(EvaluationConfigT&& value) {
    m_evaluationConfigHasBeenSet = true;
    m_evaluationConfig = std::forward<EvaluationConfigT>(value);
  }
  template <typename EvaluationConfigT = EvaluationConfig>
  CreateModelMonitorConfigRequest& WithEvaluationConfig(EvaluationConfigT&& value) {
    SetEvaluationConfig(std::forward<EvaluationConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The schedule on which the model monitor configuration runs.</p>
   */
  inline const ModelMonitorScheduleConfig& GetScheduleConfig() const { return m_scheduleConfig; }
  inline bool ScheduleConfigHasBeenSet() const { return m_scheduleConfigHasBeenSet; }
  template <typename ScheduleConfigT = ModelMonitorScheduleConfig>
  void SetScheduleConfig(ScheduleConfigT&& value) {
    m_scheduleConfigHasBeenSet = true;
    m_scheduleConfig = std::forward<ScheduleConfigT>(value);
  }
  template <typename ScheduleConfigT = ModelMonitorScheduleConfig>
  CreateModelMonitorConfigRequest& WithScheduleConfig(ScheduleConfigT&& value) {
    SetScheduleConfig(std::forward<ScheduleConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the IAM role that the model monitor
   * configuration uses.</p>
   */
  inline const Aws::String& GetRoleArn() const { return m_roleArn; }
  inline bool RoleArnHasBeenSet() const { return m_roleArnHasBeenSet; }
  template <typename RoleArnT = Aws::String>
  void SetRoleArn(RoleArnT&& value) {
    m_roleArnHasBeenSet = true;
    m_roleArn = std::forward<RoleArnT>(value);
  }
  template <typename RoleArnT = Aws::String>
  CreateModelMonitorConfigRequest& WithRoleArn(RoleArnT&& value) {
    SetRoleArn(std::forward<RoleArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A list of key-value pairs to apply to the model monitor configuration. For
   * information about tagging, see <a
   * href="https://docs.aws.amazon.com/general/latest/gr/aws_tagging.html">Tagging
   * Amazon Web Services resources</a> in the <i>Amazon Web Services General
   * Reference</i>.</p>
   */
  inline const Aws::Vector<Tag>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Vector<Tag>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Vector<Tag>>
  CreateModelMonitorConfigRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsT = Tag>
  CreateModelMonitorConfigRequest& AddTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace_back(std::forward<TagsT>(value));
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
  CreateModelMonitorConfigRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_modelMonitorConfigName;

  MonitoringSource m_monitoringSource;

  EvaluationConfig m_evaluationConfig;

  ModelMonitorScheduleConfig m_scheduleConfig;

  Aws::String m_roleArn;

  Aws::Vector<Tag> m_tags;

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};
  bool m_modelMonitorConfigNameHasBeenSet = false;
  bool m_monitoringSourceHasBeenSet = false;
  bool m_evaluationConfigHasBeenSet = false;
  bool m_scheduleConfigHasBeenSet = false;
  bool m_roleArnHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
