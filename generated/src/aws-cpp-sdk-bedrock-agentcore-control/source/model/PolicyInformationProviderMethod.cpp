/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore-control/model/PolicyInformationProviderMethod.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCoreControl {
namespace Model {

PolicyInformationProviderMethod::PolicyInformationProviderMethod(JsonView jsonValue) { *this = jsonValue; }

PolicyInformationProviderMethod& PolicyInformationProviderMethod::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("inputType")) {
    m_inputType = jsonValue.GetObject("inputType");
    m_inputTypeHasBeenSet = true;
  }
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
  return *this;
}

JsonValue PolicyInformationProviderMethod::Jsonize() const {
  JsonValue payload;

  if (m_inputTypeHasBeenSet) {
    payload.WithObject("inputType", m_inputType.Jsonize());
  }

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

  return payload;
}

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
