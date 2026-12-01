/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/AutoEvaluationParticipantSelection.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {

AutoEvaluationParticipantSelection::AutoEvaluationParticipantSelection(JsonView jsonValue) { *this = jsonValue; }

AutoEvaluationParticipantSelection& AutoEvaluationParticipantSelection::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("ParticipantType")) {
    m_participantType =
        AutoEvaluationParticipantTypeMapper::GetAutoEvaluationParticipantTypeForName(jsonValue.GetString("ParticipantType"));
    m_participantTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SelectionMode")) {
    m_selectionMode = AutoEvaluationParticipantSelectionModeMapper::GetAutoEvaluationParticipantSelectionModeForName(
        jsonValue.GetString("SelectionMode"));
    m_selectionModeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ParticipantIdentifiers")) {
    Aws::Utils::Array<JsonView> participantIdentifiersJsonList = jsonValue.GetArray("ParticipantIdentifiers");
    for (unsigned participantIdentifiersIndex = 0; participantIdentifiersIndex < participantIdentifiersJsonList.GetLength();
         ++participantIdentifiersIndex) {
      m_participantIdentifiers.push_back(participantIdentifiersJsonList[participantIdentifiersIndex].AsString());
    }
    m_participantIdentifiersHasBeenSet = true;
  }
  return *this;
}

JsonValue AutoEvaluationParticipantSelection::Jsonize() const {
  JsonValue payload;

  if (m_participantTypeHasBeenSet) {
    payload.WithString("ParticipantType", AutoEvaluationParticipantTypeMapper::GetNameForAutoEvaluationParticipantType(m_participantType));
  }

  if (m_selectionModeHasBeenSet) {
    payload.WithString("SelectionMode",
                       AutoEvaluationParticipantSelectionModeMapper::GetNameForAutoEvaluationParticipantSelectionMode(m_selectionMode));
  }

  if (m_participantIdentifiersHasBeenSet) {
    Aws::Utils::Array<JsonValue> participantIdentifiersJsonList(m_participantIdentifiers.size());
    for (unsigned participantIdentifiersIndex = 0; participantIdentifiersIndex < participantIdentifiersJsonList.GetLength();
         ++participantIdentifiersIndex) {
      participantIdentifiersJsonList[participantIdentifiersIndex].AsString(m_participantIdentifiers[participantIdentifiersIndex]);
    }
    payload.WithArray("ParticipantIdentifiers", std::move(participantIdentifiersJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
