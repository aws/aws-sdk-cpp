/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/PlanViolation.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

PlanViolation::PlanViolation(JsonView jsonValue) { *this = jsonValue; }

PlanViolation& PlanViolation::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Code")) {
    m_code = ViolationCodeMapper::GetViolationCodeForName(jsonValue.GetString("Code"));
    m_codeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Message")) {
    m_message = jsonValue.GetString("Message");
    m_messageHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RegionLimits")) {
    Aws::Utils::Array<JsonView> regionLimitsJsonList = jsonValue.GetArray("RegionLimits");
    for (unsigned regionLimitsIndex = 0; regionLimitsIndex < regionLimitsJsonList.GetLength(); ++regionLimitsIndex) {
      m_regionLimits.push_back(regionLimitsJsonList[regionLimitsIndex].AsObject());
    }
    m_regionLimitsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AppLimits")) {
    Aws::Utils::Array<JsonView> appLimitsJsonList = jsonValue.GetArray("AppLimits");
    for (unsigned appLimitsIndex = 0; appLimitsIndex < appLimitsJsonList.GetLength(); ++appLimitsIndex) {
      m_appLimits.push_back(appLimitsJsonList[appLimitsIndex].AsObject());
    }
    m_appLimitsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Resources")) {
    Aws::Utils::Array<JsonView> resourcesJsonList = jsonValue.GetArray("Resources");
    for (unsigned resourcesIndex = 0; resourcesIndex < resourcesJsonList.GetLength(); ++resourcesIndex) {
      m_resources.push_back(resourcesJsonList[resourcesIndex].AsObject());
    }
    m_resourcesHasBeenSet = true;
  }
  return *this;
}

JsonValue PlanViolation::Jsonize() const {
  JsonValue payload;

  if (m_codeHasBeenSet) {
    payload.WithString("Code", ViolationCodeMapper::GetNameForViolationCode(m_code));
  }

  if (m_messageHasBeenSet) {
    payload.WithString("Message", m_message);
  }

  if (m_regionLimitsHasBeenSet) {
    Aws::Utils::Array<JsonValue> regionLimitsJsonList(m_regionLimits.size());
    for (unsigned regionLimitsIndex = 0; regionLimitsIndex < regionLimitsJsonList.GetLength(); ++regionLimitsIndex) {
      regionLimitsJsonList[regionLimitsIndex].AsObject(m_regionLimits[regionLimitsIndex].Jsonize());
    }
    payload.WithArray("RegionLimits", std::move(regionLimitsJsonList));
  }

  if (m_appLimitsHasBeenSet) {
    Aws::Utils::Array<JsonValue> appLimitsJsonList(m_appLimits.size());
    for (unsigned appLimitsIndex = 0; appLimitsIndex < appLimitsJsonList.GetLength(); ++appLimitsIndex) {
      appLimitsJsonList[appLimitsIndex].AsObject(m_appLimits[appLimitsIndex].Jsonize());
    }
    payload.WithArray("AppLimits", std::move(appLimitsJsonList));
  }

  if (m_resourcesHasBeenSet) {
    Aws::Utils::Array<JsonValue> resourcesJsonList(m_resources.size());
    for (unsigned resourcesIndex = 0; resourcesIndex < resourcesJsonList.GetLength(); ++resourcesIndex) {
      resourcesJsonList[resourcesIndex].AsObject(m_resources[resourcesIndex].Jsonize());
    }
    payload.WithArray("Resources", std::move(resourcesJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
