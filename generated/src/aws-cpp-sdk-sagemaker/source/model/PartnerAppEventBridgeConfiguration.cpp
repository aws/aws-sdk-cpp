/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/PartnerAppEventBridgeConfiguration.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

PartnerAppEventBridgeConfiguration::PartnerAppEventBridgeConfiguration(JsonView jsonValue) { *this = jsonValue; }

PartnerAppEventBridgeConfiguration& PartnerAppEventBridgeConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("EventBusName")) {
    m_eventBusName = jsonValue.GetString("EventBusName");
    m_eventBusNameHasBeenSet = true;
  }
  return *this;
}

JsonValue PartnerAppEventBridgeConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_eventBusNameHasBeenSet) {
    payload.WithString("EventBusName", m_eventBusName);
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
