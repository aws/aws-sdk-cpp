/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudextensions/model/AwsServiceCapability.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CloudExtensions {
namespace Model {

AwsServiceCapability::AwsServiceCapability(JsonView jsonValue) { *this = jsonValue; }

AwsServiceCapability& AwsServiceCapability::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("services")) {
    Aws::Map<Aws::String, JsonView> servicesJsonMap = jsonValue.GetObject("services").GetAllObjects();
    for (auto& servicesItem : servicesJsonMap) {
      Aws::Utils::Array<JsonView> operationList2JsonList = servicesItem.second.AsArray();
      Aws::Vector<Aws::String> operationList2List;
      operationList2List.reserve((size_t)operationList2JsonList.GetLength());
      for (unsigned operationList2Index = 0; operationList2Index < operationList2JsonList.GetLength(); ++operationList2Index) {
        operationList2List.push_back(operationList2JsonList[operationList2Index].AsString());
      }
      m_services[servicesItem.first] = std::move(operationList2List);
    }
    m_servicesHasBeenSet = true;
  }
  return *this;
}

JsonValue AwsServiceCapability::Jsonize() const {
  JsonValue payload;

  if (m_servicesHasBeenSet) {
    JsonValue servicesJsonMap;
    for (auto& servicesItem : m_services) {
      Aws::Utils::Array<JsonValue> operationListJsonList(servicesItem.second.size());
      for (unsigned operationListIndex = 0; operationListIndex < operationListJsonList.GetLength(); ++operationListIndex) {
        operationListJsonList[operationListIndex].AsString(servicesItem.second[operationListIndex]);
      }
      servicesJsonMap.WithArray(servicesItem.first, std::move(operationListJsonList));
    }
    payload.WithObject("services", std::move(servicesJsonMap));
  }

  return payload;
}

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
