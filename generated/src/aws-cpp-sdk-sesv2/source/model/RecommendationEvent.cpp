/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sesv2/model/RecommendationEvent.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {

RecommendationEvent::RecommendationEvent(JsonView jsonValue) { *this = jsonValue; }

RecommendationEvent& RecommendationEvent::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("EventId")) {
    m_eventId = jsonValue.GetString("EventId");
    m_eventIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Type")) {
    m_type = RecommendationEventTypeMapper::GetRecommendationEventTypeForName(jsonValue.GetString("Type"));
    m_typeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Timestamp")) {
    m_timestamp = jsonValue.GetDouble("Timestamp");
    m_timestampHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Description")) {
    m_description = jsonValue.GetString("Description");
    m_descriptionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Metadata")) {
    Aws::Map<Aws::String, JsonView> metadataJsonMap = jsonValue.GetObject("Metadata").GetAllObjects();
    for (auto& metadataItem : metadataJsonMap) {
      Aws::Utils::Array<JsonView> recommendationEventMetadataValues2JsonList = metadataItem.second.AsArray();
      Aws::Vector<Aws::String> recommendationEventMetadataValues2List;
      recommendationEventMetadataValues2List.reserve((size_t)recommendationEventMetadataValues2JsonList.GetLength());
      for (unsigned recommendationEventMetadataValues2Index = 0;
           recommendationEventMetadataValues2Index < recommendationEventMetadataValues2JsonList.GetLength();
           ++recommendationEventMetadataValues2Index) {
        recommendationEventMetadataValues2List.push_back(
            recommendationEventMetadataValues2JsonList[recommendationEventMetadataValues2Index].AsString());
      }
      m_metadata[metadataItem.first] = std::move(recommendationEventMetadataValues2List);
    }
    m_metadataHasBeenSet = true;
  }
  return *this;
}

JsonValue RecommendationEvent::Jsonize() const {
  JsonValue payload;

  if (m_eventIdHasBeenSet) {
    payload.WithString("EventId", m_eventId);
  }

  if (m_typeHasBeenSet) {
    payload.WithString("Type", RecommendationEventTypeMapper::GetNameForRecommendationEventType(m_type));
  }

  if (m_timestampHasBeenSet) {
    payload.WithDouble("Timestamp", m_timestamp.SecondsWithMSPrecision());
  }

  if (m_descriptionHasBeenSet) {
    payload.WithString("Description", m_description);
  }

  if (m_metadataHasBeenSet) {
    JsonValue metadataJsonMap;
    for (auto& metadataItem : m_metadata) {
      Aws::Utils::Array<JsonValue> recommendationEventMetadataValuesJsonList(metadataItem.second.size());
      for (unsigned recommendationEventMetadataValuesIndex = 0;
           recommendationEventMetadataValuesIndex < recommendationEventMetadataValuesJsonList.GetLength();
           ++recommendationEventMetadataValuesIndex) {
        recommendationEventMetadataValuesJsonList[recommendationEventMetadataValuesIndex].AsString(
            metadataItem.second[recommendationEventMetadataValuesIndex]);
      }
      metadataJsonMap.WithArray(metadataItem.first, std::move(recommendationEventMetadataValuesJsonList));
    }
    payload.WithObject("Metadata", std::move(metadataJsonMap));
  }

  return payload;
}

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
