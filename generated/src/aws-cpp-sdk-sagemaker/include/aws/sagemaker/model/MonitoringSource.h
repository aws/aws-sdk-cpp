/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/BedrockModelSource.h>
#include <aws/sagemaker/model/SageMakerEndpointSource.h>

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
 * <p>The source that a model monitor configuration monitors. Specify exactly one
 * member.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/MonitoringSource">AWS
 * API Reference</a></p>
 */
class MonitoringSource {
 public:
  AWS_SAGEMAKER_API MonitoringSource() = default;
  AWS_SAGEMAKER_API MonitoringSource(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API MonitoringSource& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>A SageMaker AI endpoint to monitor.</p>
   */
  inline const SageMakerEndpointSource& GetSageMakerEndpoint() const { return m_sageMakerEndpoint; }
  inline bool SageMakerEndpointHasBeenSet() const { return m_sageMakerEndpointHasBeenSet; }
  template <typename SageMakerEndpointT = SageMakerEndpointSource>
  void SetSageMakerEndpoint(SageMakerEndpointT&& value) {
    m_sageMakerEndpointHasBeenSet = true;
    m_sageMakerEndpoint = std::forward<SageMakerEndpointT>(value);
  }
  template <typename SageMakerEndpointT = SageMakerEndpointSource>
  MonitoringSource& WithSageMakerEndpoint(SageMakerEndpointT&& value) {
    SetSageMakerEndpoint(std::forward<SageMakerEndpointT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An Amazon Bedrock model to monitor.</p>
   */
  inline const BedrockModelSource& GetBedrockModel() const { return m_bedrockModel; }
  inline bool BedrockModelHasBeenSet() const { return m_bedrockModelHasBeenSet; }
  template <typename BedrockModelT = BedrockModelSource>
  void SetBedrockModel(BedrockModelT&& value) {
    m_bedrockModelHasBeenSet = true;
    m_bedrockModel = std::forward<BedrockModelT>(value);
  }
  template <typename BedrockModelT = BedrockModelSource>
  MonitoringSource& WithBedrockModel(BedrockModelT&& value) {
    SetBedrockModel(std::forward<BedrockModelT>(value));
    return *this;
  }
  ///@}
 private:
  SageMakerEndpointSource m_sageMakerEndpoint;

  BedrockModelSource m_bedrockModel;
  bool m_sageMakerEndpointHasBeenSet = false;
  bool m_bedrockModelHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
