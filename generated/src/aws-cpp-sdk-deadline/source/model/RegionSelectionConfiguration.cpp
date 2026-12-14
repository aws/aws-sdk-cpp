/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/deadline/model/RegionSelectionConfiguration.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace deadline {
namespace Model {

RegionSelectionConfiguration::RegionSelectionConfiguration(JsonView jsonValue) { *this = jsonValue; }

RegionSelectionConfiguration& RegionSelectionConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("regions")) {
    Aws::Utils::Array<JsonView> regionsJsonList = jsonValue.GetArray("regions");
    for (unsigned regionsIndex = 0; regionsIndex < regionsJsonList.GetLength(); ++regionsIndex) {
      m_regions.push_back(regionsJsonList[regionsIndex].AsObject());
    }
    m_regionsHasBeenSet = true;
  }
  return *this;
}

JsonValue RegionSelectionConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_regionsHasBeenSet) {
    Aws::Utils::Array<JsonValue> regionsJsonList(m_regions.size());
    for (unsigned regionsIndex = 0; regionsIndex < regionsJsonList.GetLength(); ++regionsIndex) {
      regionsJsonList[regionsIndex].AsObject(m_regions[regionsIndex].Jsonize());
    }
    payload.WithArray("regions", std::move(regionsJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace deadline
}  // namespace Aws
