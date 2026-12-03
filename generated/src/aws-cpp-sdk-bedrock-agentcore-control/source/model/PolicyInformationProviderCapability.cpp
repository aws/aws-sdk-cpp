/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore-control/model/PolicyInformationProviderCapability.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCoreControl {
namespace Model {

PolicyInformationProviderCapability::PolicyInformationProviderCapability(JsonView jsonValue) { *this = jsonValue; }

PolicyInformationProviderCapability& PolicyInformationProviderCapability::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("argumentTypes")) {
    Aws::Utils::Array<JsonView> argumentTypesJsonList = jsonValue.GetArray("argumentTypes");
    for (unsigned argumentTypesIndex = 0; argumentTypesIndex < argumentTypesJsonList.GetLength(); ++argumentTypesIndex) {
      m_argumentTypes.push_back(argumentTypesJsonList[argumentTypesIndex].AsObject());
    }
    m_argumentTypesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("outputType")) {
    m_outputType = jsonValue.GetObject("outputType");
    m_outputTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("availableMethods")) {
    Aws::Map<Aws::String, JsonView> availableMethodsJsonMap = jsonValue.GetObject("availableMethods").GetAllObjects();
    for (auto& availableMethodsItem : availableMethodsJsonMap) {
      m_availableMethods[availableMethodsItem.first] = availableMethodsItem.second.AsObject();
    }
    m_availableMethodsHasBeenSet = true;
  }
  return *this;
}

JsonValue PolicyInformationProviderCapability::Jsonize() const {
  JsonValue payload;

  if (m_argumentTypesHasBeenSet) {
    Aws::Utils::Array<JsonValue> argumentTypesJsonList(m_argumentTypes.size());
    for (unsigned argumentTypesIndex = 0; argumentTypesIndex < argumentTypesJsonList.GetLength(); ++argumentTypesIndex) {
      argumentTypesJsonList[argumentTypesIndex].AsObject(m_argumentTypes[argumentTypesIndex].Jsonize());
    }
    payload.WithArray("argumentTypes", std::move(argumentTypesJsonList));
  }

  if (m_outputTypeHasBeenSet) {
    payload.WithObject("outputType", m_outputType.Jsonize());
  }

  if (m_availableMethodsHasBeenSet) {
    JsonValue availableMethodsJsonMap;
    for (auto& availableMethodsItem : m_availableMethods) {
      availableMethodsJsonMap.WithObject(availableMethodsItem.first, availableMethodsItem.second.Jsonize());
    }
    payload.WithObject("availableMethods", std::move(availableMethodsJsonMap));
  }

  return payload;
}

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
