/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/ModelMonitorTargetType.h>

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
 * <p>A monitored target: one SageMaker AI endpoint or Amazon Bedrock
 * model.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/ModelMonitorTarget">AWS
 * API Reference</a></p>
 */
class ModelMonitorTarget {
 public:
  AWS_SAGEMAKER_API ModelMonitorTarget() = default;
  AWS_SAGEMAKER_API ModelMonitorTarget(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API ModelMonitorTarget& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The type of the target.</p>
   */
  inline ModelMonitorTargetType GetTargetType() const { return m_targetType; }
  inline bool TargetTypeHasBeenSet() const { return m_targetTypeHasBeenSet; }
  inline void SetTargetType(ModelMonitorTargetType value) {
    m_targetTypeHasBeenSet = true;
    m_targetType = value;
  }
  inline ModelMonitorTarget& WithTargetType(ModelMonitorTargetType value) {
    SetTargetType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the target: the endpoint name or the Amazon Bedrock model ID,
   * depending on <code>TargetType</code>.</p>
   */
  inline const Aws::String& GetTargetName() const { return m_targetName; }
  inline bool TargetNameHasBeenSet() const { return m_targetNameHasBeenSet; }
  template <typename TargetNameT = Aws::String>
  void SetTargetName(TargetNameT&& value) {
    m_targetNameHasBeenSet = true;
    m_targetName = std::forward<TargetNameT>(value);
  }
  template <typename TargetNameT = Aws::String>
  ModelMonitorTarget& WithTargetName(TargetNameT&& value) {
    SetTargetName(std::forward<TargetNameT>(value));
    return *this;
  }
  ///@}
 private:
  ModelMonitorTargetType m_targetType{ModelMonitorTargetType::NOT_SET};

  Aws::String m_targetName;
  bool m_targetTypeHasBeenSet = false;
  bool m_targetNameHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
