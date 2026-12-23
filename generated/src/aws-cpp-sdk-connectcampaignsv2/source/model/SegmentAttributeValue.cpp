/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connectcampaignsv2/model/SegmentAttributeValue.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ConnectCampaignsV2 {
namespace Model {

SegmentAttributeValue::SegmentAttributeValue(JsonView jsonValue) { *this = jsonValue; }

SegmentAttributeValue& SegmentAttributeValue::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("valueString")) {
    m_valueString = jsonValue.GetString("valueString");
    m_valueStringHasBeenSet = true;
  }
  if (jsonValue.ValueExists("valueInteger")) {
    m_valueInteger = jsonValue.GetInteger("valueInteger");
    m_valueIntegerHasBeenSet = true;
  }
  if (jsonValue.ValueExists("valueMap")) {
    Aws::Map<Aws::String, JsonView> valueMapJsonMap = jsonValue.GetObject("valueMap").GetAllObjects();
    for (auto& valueMapItem : valueMapJsonMap) {
      m_valueMap[valueMapItem.first] = valueMapItem.second.AsObject();
    }
    m_valueMapHasBeenSet = true;
  }
  return *this;
}

JsonValue SegmentAttributeValue::Jsonize() const {
  JsonValue payload;

  if (m_valueStringHasBeenSet) {
    payload.WithString("valueString", m_valueString);
  }

  if (m_valueIntegerHasBeenSet) {
    payload.WithInteger("valueInteger", m_valueInteger);
  }

  if (m_valueMapHasBeenSet) {
    JsonValue valueMapJsonMap;
    for (auto& valueMapItem : m_valueMap) {
      valueMapJsonMap.WithObject(valueMapItem.first, valueMapItem.second.Jsonize());
    }
    payload.WithObject("valueMap", std::move(valueMapJsonMap));
  }

  return payload;
}

}  // namespace Model
}  // namespace ConnectCampaignsV2
}  // namespace Aws
