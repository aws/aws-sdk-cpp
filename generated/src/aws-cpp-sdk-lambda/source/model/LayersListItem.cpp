/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/lambda/model/LayersListItem.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Lambda {
namespace Model {

LayersListItem::LayersListItem(JsonView jsonValue) { *this = jsonValue; }

LayersListItem& LayersListItem::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("LayerName")) {
    m_layerName = jsonValue.GetString("LayerName");
    m_layerNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LayerArn")) {
    m_layerArn = jsonValue.GetString("LayerArn");
    m_layerArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Description")) {
    m_description = jsonValue.GetString("Description");
    m_descriptionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("State")) {
    m_state = LayerStateMapper::GetLayerStateForName(jsonValue.GetString("State"));
    m_stateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LatestMatchingVersion")) {
    m_latestMatchingVersion = jsonValue.GetObject("LatestMatchingVersion");
    m_latestMatchingVersionHasBeenSet = true;
  }
  return *this;
}

JsonValue LayersListItem::Jsonize() const {
  JsonValue payload;

  if (m_layerNameHasBeenSet) {
    payload.WithString("LayerName", m_layerName);
  }

  if (m_layerArnHasBeenSet) {
    payload.WithString("LayerArn", m_layerArn);
  }

  if (m_descriptionHasBeenSet) {
    payload.WithString("Description", m_description);
  }

  if (m_stateHasBeenSet) {
    payload.WithString("State", LayerStateMapper::GetNameForLayerState(m_state));
  }

  if (m_latestMatchingVersionHasBeenSet) {
    payload.WithObject("LatestMatchingVersion", m_latestMatchingVersion.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
