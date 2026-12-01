/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/ModelMonitorConfigStatus.h>
#include <aws/sagemaker/model/ModelMonitorTarget.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace SageMaker {
namespace Model {

/**
 * <p>Summary information about a model monitor configuration.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/ModelMonitorConfigSummary">AWS
 * API Reference</a></p>
 */
class ModelMonitorConfigSummary {
 public:
  AWS_SAGEMAKER_API ModelMonitorConfigSummary() = default;
  AWS_SAGEMAKER_API ModelMonitorConfigSummary(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API ModelMonitorConfigSummary& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the model monitor configuration.</p>
   */
  inline const Aws::String& GetModelMonitorConfigArn() const { return m_modelMonitorConfigArn; }
  inline bool ModelMonitorConfigArnHasBeenSet() const { return m_modelMonitorConfigArnHasBeenSet; }
  template <typename ModelMonitorConfigArnT = Aws::String>
  void SetModelMonitorConfigArn(ModelMonitorConfigArnT&& value) {
    m_modelMonitorConfigArnHasBeenSet = true;
    m_modelMonitorConfigArn = std::forward<ModelMonitorConfigArnT>(value);
  }
  template <typename ModelMonitorConfigArnT = Aws::String>
  ModelMonitorConfigSummary& WithModelMonitorConfigArn(ModelMonitorConfigArnT&& value) {
    SetModelMonitorConfigArn(std::forward<ModelMonitorConfigArnT>(value));
    return *this;
  }
  ///@}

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
  ModelMonitorConfigSummary& WithModelMonitorConfigName(ModelMonitorConfigNameT&& value) {
    SetModelMonitorConfigName(std::forward<ModelMonitorConfigNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the model monitor configuration.</p>
   */
  inline ModelMonitorConfigStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(ModelMonitorConfigStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline ModelMonitorConfigSummary& WithStatus(ModelMonitorConfigStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The target that the model monitor configuration is attached to.</p>
   */
  inline const ModelMonitorTarget& GetTarget() const { return m_target; }
  inline bool TargetHasBeenSet() const { return m_targetHasBeenSet; }
  template <typename TargetT = ModelMonitorTarget>
  void SetTarget(TargetT&& value) {
    m_targetHasBeenSet = true;
    m_target = std::forward<TargetT>(value);
  }
  template <typename TargetT = ModelMonitorTarget>
  ModelMonitorConfigSummary& WithTarget(TargetT&& value) {
    SetTarget(std::forward<TargetT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the model monitor configuration was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  ModelMonitorConfigSummary& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_modelMonitorConfigArn;

  Aws::String m_modelMonitorConfigName;

  ModelMonitorConfigStatus m_status{ModelMonitorConfigStatus::NOT_SET};

  ModelMonitorTarget m_target;

  Aws::Utils::DateTime m_createdAt{};
  bool m_modelMonitorConfigArnHasBeenSet = false;
  bool m_modelMonitorConfigNameHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_targetHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
