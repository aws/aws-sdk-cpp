/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/medialive/model/MotionGraphicsOverlay.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace MediaLive {
namespace Model {

MotionGraphicsOverlay::MotionGraphicsOverlay(JsonView jsonValue) { *this = jsonValue; }

MotionGraphicsOverlay& MotionGraphicsOverlay::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("name")) {
    m_name = jsonValue.GetString("name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("videoDescriptionNames")) {
    Aws::Utils::Array<JsonView> videoDescriptionNamesJsonList = jsonValue.GetArray("videoDescriptionNames");
    for (unsigned videoDescriptionNamesIndex = 0; videoDescriptionNamesIndex < videoDescriptionNamesJsonList.GetLength();
         ++videoDescriptionNamesIndex) {
      m_videoDescriptionNames.push_back(videoDescriptionNamesJsonList[videoDescriptionNamesIndex].AsString());
    }
    m_videoDescriptionNamesHasBeenSet = true;
  }
  return *this;
}

JsonValue MotionGraphicsOverlay::Jsonize() const {
  JsonValue payload;

  if (m_nameHasBeenSet) {
    payload.WithString("name", m_name);
  }

  if (m_videoDescriptionNamesHasBeenSet) {
    Aws::Utils::Array<JsonValue> videoDescriptionNamesJsonList(m_videoDescriptionNames.size());
    for (unsigned videoDescriptionNamesIndex = 0; videoDescriptionNamesIndex < videoDescriptionNamesJsonList.GetLength();
         ++videoDescriptionNamesIndex) {
      videoDescriptionNamesJsonList[videoDescriptionNamesIndex].AsString(m_videoDescriptionNames[videoDescriptionNamesIndex]);
    }
    payload.WithArray("videoDescriptionNames", std::move(videoDescriptionNamesJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace MediaLive
}  // namespace Aws
