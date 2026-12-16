/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>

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
 * <p>Specifies the Amazon EventBridge event bus that a SageMaker Partner AI App
 * publishes alert events to.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/PartnerAppEventBridgeConfiguration">AWS
 * API Reference</a></p>
 */
class PartnerAppEventBridgeConfiguration {
 public:
  AWS_SAGEMAKER_API PartnerAppEventBridgeConfiguration() = default;
  AWS_SAGEMAKER_API PartnerAppEventBridgeConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API PartnerAppEventBridgeConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The name of an event bus in the same Amazon Web Services account and Region
   * as the SageMaker Partner AI App. Specify the name, not the ARN. SageMaker
   * doesn't check that the event bus exists, so create the event bus and allow the
   * app's execution role to call <code>events:PutEvents</code> on it before you
   * specify it.</p>
   */
  inline const Aws::String& GetEventBusName() const { return m_eventBusName; }
  inline bool EventBusNameHasBeenSet() const { return m_eventBusNameHasBeenSet; }
  template <typename EventBusNameT = Aws::String>
  void SetEventBusName(EventBusNameT&& value) {
    m_eventBusNameHasBeenSet = true;
    m_eventBusName = std::forward<EventBusNameT>(value);
  }
  template <typename EventBusNameT = Aws::String>
  PartnerAppEventBridgeConfiguration& WithEventBusName(EventBusNameT&& value) {
    SetEventBusName(std::forward<EventBusNameT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_eventBusName;
  bool m_eventBusNameHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
