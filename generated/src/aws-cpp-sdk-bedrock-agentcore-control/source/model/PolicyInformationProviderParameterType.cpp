/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore-control/model/PolicyInformationProviderParameterType.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCoreControl {
namespace Model {

PolicyInformationProviderParameterType::PolicyInformationProviderParameterType(JsonView jsonValue) { *this = jsonValue; }

PolicyInformationProviderParameterType& PolicyInformationProviderParameterType::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("paramType")) {
    m_parameterType = PolicyInformationProviderParameterTypeNameMapper::GetPolicyInformationProviderParameterTypeNameForName(
        jsonValue.GetString("paramType"));
    m_parameterTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("items")) {
    m_items =
        Aws::MakeShared<PolicyInformationProviderParameterType>("PolicyInformationProviderParameterType", jsonValue.GetObject("items"));
    m_itemsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("fields")) {
    Aws::Map<Aws::String, JsonView> fieldsJsonMap = jsonValue.GetObject("fields").GetAllObjects();
    for (auto& fieldsItem : fieldsJsonMap) {
      m_fields[fieldsItem.first] = fieldsItem.second.AsObject();
    }
    m_fieldsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("required")) {
    Aws::Utils::Array<JsonView> requiredJsonList = jsonValue.GetArray("required");
    for (unsigned requiredIndex = 0; requiredIndex < requiredJsonList.GetLength(); ++requiredIndex) {
      m_required.push_back(requiredJsonList[requiredIndex].AsString());
    }
    m_requiredHasBeenSet = true;
  }
  return *this;
}

JsonValue PolicyInformationProviderParameterType::Jsonize() const {
  JsonValue payload;

  if (m_parameterTypeHasBeenSet) {
    payload.WithString("paramType", PolicyInformationProviderParameterTypeNameMapper::GetNameForPolicyInformationProviderParameterTypeName(
                                        m_parameterType));
  }

  if (m_itemsHasBeenSet) {
    payload.WithObject("items", m_items->Jsonize());
  }

  if (m_fieldsHasBeenSet) {
    JsonValue fieldsJsonMap;
    for (auto& fieldsItem : m_fields) {
      fieldsJsonMap.WithObject(fieldsItem.first, fieldsItem.second.Jsonize());
    }
    payload.WithObject("fields", std::move(fieldsJsonMap));
  }

  if (m_requiredHasBeenSet) {
    Aws::Utils::Array<JsonValue> requiredJsonList(m_required.size());
    for (unsigned requiredIndex = 0; requiredIndex < requiredJsonList.GetLength(); ++requiredIndex) {
      requiredJsonList[requiredIndex].AsString(m_required[requiredIndex]);
    }
    payload.WithArray("required", std::move(requiredJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
