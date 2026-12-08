/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/medialive/model/MotionGraphicsConfiguration.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace MediaLive {
namespace Model {

MotionGraphicsConfiguration::MotionGraphicsConfiguration(JsonView jsonValue) { *this = jsonValue; }

MotionGraphicsConfiguration& MotionGraphicsConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("motionGraphicsInsertion")) {
    m_motionGraphicsInsertion =
        MotionGraphicsInsertionMapper::GetMotionGraphicsInsertionForName(jsonValue.GetString("motionGraphicsInsertion"));
    m_motionGraphicsInsertionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("motionGraphicsSettings")) {
    m_motionGraphicsSettings = jsonValue.GetObject("motionGraphicsSettings");
    m_motionGraphicsSettingsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("motionGraphicsOverlays")) {
    Aws::Utils::Array<JsonView> motionGraphicsOverlaysJsonList = jsonValue.GetArray("motionGraphicsOverlays");
    for (unsigned motionGraphicsOverlaysIndex = 0; motionGraphicsOverlaysIndex < motionGraphicsOverlaysJsonList.GetLength();
         ++motionGraphicsOverlaysIndex) {
      m_motionGraphicsOverlays.push_back(motionGraphicsOverlaysJsonList[motionGraphicsOverlaysIndex].AsObject());
    }
    m_motionGraphicsOverlaysHasBeenSet = true;
  }
  return *this;
}

JsonValue MotionGraphicsConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_motionGraphicsInsertionHasBeenSet) {
    payload.WithString("motionGraphicsInsertion",
                       MotionGraphicsInsertionMapper::GetNameForMotionGraphicsInsertion(m_motionGraphicsInsertion));
  }

  if (m_motionGraphicsSettingsHasBeenSet) {
    payload.WithObject("motionGraphicsSettings", m_motionGraphicsSettings.Jsonize());
  }

  if (m_motionGraphicsOverlaysHasBeenSet) {
    Aws::Utils::Array<JsonValue> motionGraphicsOverlaysJsonList(m_motionGraphicsOverlays.size());
    for (unsigned motionGraphicsOverlaysIndex = 0; motionGraphicsOverlaysIndex < motionGraphicsOverlaysJsonList.GetLength();
         ++motionGraphicsOverlaysIndex) {
      motionGraphicsOverlaysJsonList[motionGraphicsOverlaysIndex].AsObject(m_motionGraphicsOverlays[motionGraphicsOverlaysIndex].Jsonize());
    }
    payload.WithArray("motionGraphicsOverlays", std::move(motionGraphicsOverlaysJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace MediaLive
}  // namespace Aws
