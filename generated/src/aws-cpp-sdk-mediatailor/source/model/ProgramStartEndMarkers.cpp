/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/mediatailor/model/ProgramStartEndMarkers.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace MediaTailor {
namespace Model {

ProgramStartEndMarkers::ProgramStartEndMarkers(JsonView jsonValue) { *this = jsonValue; }

ProgramStartEndMarkers& ProgramStartEndMarkers::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("SegmentationUpidType")) {
    m_segmentationUpidType = jsonValue.GetInteger("SegmentationUpidType");
    m_segmentationUpidTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SegmentationUpid")) {
    m_segmentationUpid = jsonValue.GetString("SegmentationUpid");
    m_segmentationUpidHasBeenSet = true;
  }
  return *this;
}

JsonValue ProgramStartEndMarkers::Jsonize() const {
  JsonValue payload;

  if (m_segmentationUpidTypeHasBeenSet) {
    payload.WithInteger("SegmentationUpidType", m_segmentationUpidType);
  }

  if (m_segmentationUpidHasBeenSet) {
    payload.WithString("SegmentationUpid", m_segmentationUpid);
  }

  return payload;
}

}  // namespace Model
}  // namespace MediaTailor
}  // namespace Aws
