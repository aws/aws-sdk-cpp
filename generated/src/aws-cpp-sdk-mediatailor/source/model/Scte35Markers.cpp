/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/mediatailor/model/Scte35Markers.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace MediaTailor {
namespace Model {

Scte35Markers::Scte35Markers(JsonView jsonValue) { *this = jsonValue; }

Scte35Markers& Scte35Markers::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("ProgramStartEndMarkers")) {
    m_programStartEndMarkers = jsonValue.GetObject("ProgramStartEndMarkers");
    m_programStartEndMarkersHasBeenSet = true;
  }
  return *this;
}

JsonValue Scte35Markers::Jsonize() const {
  JsonValue payload;

  if (m_programStartEndMarkersHasBeenSet) {
    payload.WithObject("ProgramStartEndMarkers", m_programStartEndMarkers.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace MediaTailor
}  // namespace Aws
