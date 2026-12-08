/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/medialive/model/MotionGraphicsActivateScheduleActionSettings.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace MediaLive {
namespace Model {

MotionGraphicsActivateScheduleActionSettings::MotionGraphicsActivateScheduleActionSettings(JsonView jsonValue) { *this = jsonValue; }

MotionGraphicsActivateScheduleActionSettings& MotionGraphicsActivateScheduleActionSettings::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("duration")) {
    m_duration = jsonValue.GetInt64("duration");
    m_durationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("passwordParam")) {
    m_passwordParam = jsonValue.GetString("passwordParam");
    m_passwordParamHasBeenSet = true;
  }
  if (jsonValue.ValueExists("url")) {
    m_url = jsonValue.GetString("url");
    m_urlHasBeenSet = true;
  }
  if (jsonValue.ValueExists("username")) {
    m_username = jsonValue.GetString("username");
    m_usernameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("overlays")) {
    Aws::Utils::Array<JsonView> overlaysJsonList = jsonValue.GetArray("overlays");
    for (unsigned overlaysIndex = 0; overlaysIndex < overlaysJsonList.GetLength(); ++overlaysIndex) {
      m_overlays.push_back(overlaysJsonList[overlaysIndex].AsObject());
    }
    m_overlaysHasBeenSet = true;
  }
  return *this;
}

JsonValue MotionGraphicsActivateScheduleActionSettings::Jsonize() const {
  JsonValue payload;

  if (m_durationHasBeenSet) {
    payload.WithInt64("duration", m_duration);
  }

  if (m_passwordParamHasBeenSet) {
    payload.WithString("passwordParam", m_passwordParam);
  }

  if (m_urlHasBeenSet) {
    payload.WithString("url", m_url);
  }

  if (m_usernameHasBeenSet) {
    payload.WithString("username", m_username);
  }

  if (m_overlaysHasBeenSet) {
    Aws::Utils::Array<JsonValue> overlaysJsonList(m_overlays.size());
    for (unsigned overlaysIndex = 0; overlaysIndex < overlaysJsonList.GetLength(); ++overlaysIndex) {
      overlaysJsonList[overlaysIndex].AsObject(m_overlays[overlaysIndex].Jsonize());
    }
    payload.WithArray("overlays", std::move(overlaysJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace MediaLive
}  // namespace Aws
