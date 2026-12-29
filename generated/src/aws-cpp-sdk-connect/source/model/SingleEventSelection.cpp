/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/SingleEventSelection.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {

SingleEventSelection::SingleEventSelection(JsonView jsonValue) { *this = jsonValue; }

SingleEventSelection& SingleEventSelection::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("SelectedPosition")) {
    m_selectedPosition = EventPositionMapper::GetEventPositionForName(jsonValue.GetString("SelectedPosition"));
    m_selectedPositionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("PositionAttribute")) {
    m_positionAttribute = jsonValue.GetString("PositionAttribute");
    m_positionAttributeHasBeenSet = true;
  }
  return *this;
}

JsonValue SingleEventSelection::Jsonize() const {
  JsonValue payload;

  if (m_selectedPositionHasBeenSet) {
    payload.WithString("SelectedPosition", EventPositionMapper::GetNameForEventPosition(m_selectedPosition));
  }

  if (m_positionAttributeHasBeenSet) {
    payload.WithString("PositionAttribute", m_positionAttribute);
  }

  return payload;
}

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
