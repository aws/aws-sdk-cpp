/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/mediatailor/model/DashNodeProcessorConfiguration.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace MediaTailor {
namespace Model {

DashNodeProcessorConfiguration::DashNodeProcessorConfiguration(JsonView jsonValue) { *this = jsonValue; }

DashNodeProcessorConfiguration& DashNodeProcessorConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Runtime")) {
    m_runtime = RuntimeTypeMapper::GetRuntimeTypeForName(jsonValue.GetString("Runtime"));
    m_runtimeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Output")) {
    Aws::Map<Aws::String, JsonView> outputJsonMap = jsonValue.GetObject("Output").GetAllObjects();
    for (auto& outputItem : outputJsonMap) {
      m_output[outputItem.first] = outputItem.second.AsString();
    }
    m_outputHasBeenSet = true;
  }
  if (jsonValue.ValueExists("NodeFilter")) {
    Aws::Utils::Array<JsonView> nodeFilterJsonList = jsonValue.GetArray("NodeFilter");
    for (unsigned nodeFilterIndex = 0; nodeFilterIndex < nodeFilterJsonList.GetLength(); ++nodeFilterIndex) {
      m_nodeFilter.push_back(DashNodeFilterMapper::GetDashNodeFilterForName(nodeFilterJsonList[nodeFilterIndex].AsString()));
    }
    m_nodeFilterHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RunCondition")) {
    m_runCondition = jsonValue.GetString("RunCondition");
    m_runConditionHasBeenSet = true;
  }
  return *this;
}

JsonValue DashNodeProcessorConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_runtimeHasBeenSet) {
    payload.WithString("Runtime", RuntimeTypeMapper::GetNameForRuntimeType(m_runtime));
  }

  if (m_outputHasBeenSet) {
    JsonValue outputJsonMap;
    for (auto& outputItem : m_output) {
      outputJsonMap.WithString(outputItem.first, outputItem.second);
    }
    payload.WithObject("Output", std::move(outputJsonMap));
  }

  if (m_nodeFilterHasBeenSet) {
    Aws::Utils::Array<JsonValue> nodeFilterJsonList(m_nodeFilter.size());
    for (unsigned nodeFilterIndex = 0; nodeFilterIndex < nodeFilterJsonList.GetLength(); ++nodeFilterIndex) {
      nodeFilterJsonList[nodeFilterIndex].AsString(DashNodeFilterMapper::GetNameForDashNodeFilter(m_nodeFilter[nodeFilterIndex]));
    }
    payload.WithArray("NodeFilter", std::move(nodeFilterJsonList));
  }

  if (m_runConditionHasBeenSet) {
    payload.WithString("RunCondition", m_runCondition);
  }

  return payload;
}

}  // namespace Model
}  // namespace MediaTailor
}  // namespace Aws
