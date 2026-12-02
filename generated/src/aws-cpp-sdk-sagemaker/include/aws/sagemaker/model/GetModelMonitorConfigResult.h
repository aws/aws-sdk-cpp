/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/EvaluationConfig.h>
#include <aws/sagemaker/model/ModelMonitorConfigStatus.h>
#include <aws/sagemaker/model/ModelMonitorScheduleConfig.h>
#include <aws/sagemaker/model/MonitoringSource.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace SageMaker {
namespace Model {
class GetModelMonitorConfigResult {
 public:
  AWS_SAGEMAKER_API GetModelMonitorConfigResult() = default;
  AWS_SAGEMAKER_API GetModelMonitorConfigResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_SAGEMAKER_API GetModelMonitorConfigResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the model monitor configuration.</p>
   */
  inline const Aws::String& GetModelMonitorConfigArn() const { return m_modelMonitorConfigArn; }
  template <typename ModelMonitorConfigArnT = Aws::String>
  void SetModelMonitorConfigArn(ModelMonitorConfigArnT&& value) {
    m_modelMonitorConfigArnHasBeenSet = true;
    m_modelMonitorConfigArn = std::forward<ModelMonitorConfigArnT>(value);
  }
  template <typename ModelMonitorConfigArnT = Aws::String>
  GetModelMonitorConfigResult& WithModelMonitorConfigArn(ModelMonitorConfigArnT&& value) {
    SetModelMonitorConfigArn(std::forward<ModelMonitorConfigArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the model monitor configuration.</p>
   */
  inline const Aws::String& GetModelMonitorConfigName() const { return m_modelMonitorConfigName; }
  template <typename ModelMonitorConfigNameT = Aws::String>
  void SetModelMonitorConfigName(ModelMonitorConfigNameT&& value) {
    m_modelMonitorConfigNameHasBeenSet = true;
    m_modelMonitorConfigName = std::forward<ModelMonitorConfigNameT>(value);
  }
  template <typename ModelMonitorConfigNameT = Aws::String>
  GetModelMonitorConfigResult& WithModelMonitorConfigName(ModelMonitorConfigNameT&& value) {
    SetModelMonitorConfigName(std::forward<ModelMonitorConfigNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The source that the model monitor configuration monitors.</p>
   */
  inline const MonitoringSource& GetMonitoringSource() const { return m_monitoringSource; }
  template <typename MonitoringSourceT = MonitoringSource>
  void SetMonitoringSource(MonitoringSourceT&& value) {
    m_monitoringSourceHasBeenSet = true;
    m_monitoringSource = std::forward<MonitoringSourceT>(value);
  }
  template <typename MonitoringSourceT = MonitoringSource>
  GetModelMonitorConfigResult& WithMonitoringSource(MonitoringSourceT&& value) {
    SetMonitoringSource(std::forward<MonitoringSourceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The evaluation monitoring settings. This field is present for an evaluation
   * monitor.</p>
   */
  inline const EvaluationConfig& GetEvaluationConfig() const { return m_evaluationConfig; }
  template <typename EvaluationConfigT = EvaluationConfig>
  void SetEvaluationConfig(EvaluationConfigT&& value) {
    m_evaluationConfigHasBeenSet = true;
    m_evaluationConfig = std::forward<EvaluationConfigT>(value);
  }
  template <typename EvaluationConfigT = EvaluationConfig>
  GetModelMonitorConfigResult& WithEvaluationConfig(EvaluationConfigT&& value) {
    SetEvaluationConfig(std::forward<EvaluationConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The schedule on which the model monitor configuration runs.</p>
   */
  inline const ModelMonitorScheduleConfig& GetScheduleConfig() const { return m_scheduleConfig; }
  template <typename ScheduleConfigT = ModelMonitorScheduleConfig>
  void SetScheduleConfig(ScheduleConfigT&& value) {
    m_scheduleConfigHasBeenSet = true;
    m_scheduleConfig = std::forward<ScheduleConfigT>(value);
  }
  template <typename ScheduleConfigT = ModelMonitorScheduleConfig>
  GetModelMonitorConfigResult& WithScheduleConfig(ScheduleConfigT&& value) {
    SetScheduleConfig(std::forward<ScheduleConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the model monitor configuration.</p>
   */
  inline ModelMonitorConfigStatus GetStatus() const { return m_status; }
  inline void SetStatus(ModelMonitorConfigStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline GetModelMonitorConfigResult& WithStatus(ModelMonitorConfigStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Details about the failure, if the status of the model monitor configuration
   * is <code>Failed</code> or <code>DeleteFailed</code>.</p>
   */
  inline const Aws::String& GetStatusReason() const { return m_statusReason; }
  template <typename StatusReasonT = Aws::String>
  void SetStatusReason(StatusReasonT&& value) {
    m_statusReasonHasBeenSet = true;
    m_statusReason = std::forward<StatusReasonT>(value);
  }
  template <typename StatusReasonT = Aws::String>
  GetModelMonitorConfigResult& WithStatusReason(StatusReasonT&& value) {
    SetStatusReason(std::forward<StatusReasonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version of the model monitor configuration. The version increments each
   * time you update the configuration, so you can trace results to the configuration
   * that produced them.</p>
   */
  inline long long GetVersion() const { return m_version; }
  inline void SetVersion(long long value) {
    m_versionHasBeenSet = true;
    m_version = value;
  }
  inline GetModelMonitorConfigResult& WithVersion(long long value) {
    SetVersion(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the IAM role that the model monitor
   * configuration uses.</p>
   */
  inline const Aws::String& GetRoleArn() const { return m_roleArn; }
  template <typename RoleArnT = Aws::String>
  void SetRoleArn(RoleArnT&& value) {
    m_roleArnHasBeenSet = true;
    m_roleArn = std::forward<RoleArnT>(value);
  }
  template <typename RoleArnT = Aws::String>
  GetModelMonitorConfigResult& WithRoleArn(RoleArnT&& value) {
    SetRoleArn(std::forward<RoleArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the model monitor configuration was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  GetModelMonitorConfigResult& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the model monitor configuration was last updated.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  GetModelMonitorConfigResult& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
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
  GetModelMonitorConfigResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_modelMonitorConfigArn;

  Aws::String m_modelMonitorConfigName;

  MonitoringSource m_monitoringSource;

  EvaluationConfig m_evaluationConfig;

  ModelMonitorScheduleConfig m_scheduleConfig;

  ModelMonitorConfigStatus m_status{ModelMonitorConfigStatus::NOT_SET};

  Aws::String m_statusReason;

  long long m_version{0};

  Aws::String m_roleArn;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_modelMonitorConfigArnHasBeenSet = false;
  bool m_modelMonitorConfigNameHasBeenSet = false;
  bool m_monitoringSourceHasBeenSet = false;
  bool m_evaluationConfigHasBeenSet = false;
  bool m_scheduleConfigHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_statusReasonHasBeenSet = false;
  bool m_versionHasBeenSet = false;
  bool m_roleArnHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
