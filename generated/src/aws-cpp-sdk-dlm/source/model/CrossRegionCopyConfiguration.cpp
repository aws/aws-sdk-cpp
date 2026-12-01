/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/dlm/model/CrossRegionCopyConfiguration.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace DLM {
namespace Model {

CrossRegionCopyConfiguration::CrossRegionCopyConfiguration(JsonView jsonValue) { *this = jsonValue; }

CrossRegionCopyConfiguration& CrossRegionCopyConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("CopyInterval")) {
    m_copyInterval = jsonValue.GetObject("CopyInterval");
    m_copyIntervalHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Destinations")) {
    Aws::Utils::Array<JsonView> destinationsJsonList = jsonValue.GetArray("Destinations");
    for (unsigned destinationsIndex = 0; destinationsIndex < destinationsJsonList.GetLength(); ++destinationsIndex) {
      m_destinations.push_back(destinationsJsonList[destinationsIndex].AsObject());
    }
    m_destinationsHasBeenSet = true;
  }
  return *this;
}

JsonValue CrossRegionCopyConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_copyIntervalHasBeenSet) {
    payload.WithObject("CopyInterval", m_copyInterval.Jsonize());
  }

  if (m_destinationsHasBeenSet) {
    Aws::Utils::Array<JsonValue> destinationsJsonList(m_destinations.size());
    for (unsigned destinationsIndex = 0; destinationsIndex < destinationsJsonList.GetLength(); ++destinationsIndex) {
      destinationsJsonList[destinationsIndex].AsObject(m_destinations[destinationsIndex].Jsonize());
    }
    payload.WithArray("Destinations", std::move(destinationsJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace DLM
}  // namespace Aws
