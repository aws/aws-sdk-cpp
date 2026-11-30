/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/customer-profiles/model/BatchGetIntentForProfileRequest.h>

#include <utility>

using namespace Aws::CustomerProfiles::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String BatchGetIntentForProfileRequest::SerializePayload() const {
  JsonValue payload;

  if (m_intentsHasBeenSet) {
    Aws::Utils::Array<JsonValue> intentsJsonList(m_intents.size());
    for (unsigned intentsIndex = 0; intentsIndex < intentsJsonList.GetLength(); ++intentsIndex) {
      intentsJsonList[intentsIndex].AsString(IntentTypeMapper::GetNameForIntentType(m_intents[intentsIndex]));
    }
    payload.WithArray("Intents", std::move(intentsJsonList));
  }

  if (m_keyNameHasBeenSet) {
    payload.WithString("KeyName", m_keyName);
  }

  if (m_keyValuesHasBeenSet) {
    Aws::Utils::Array<JsonValue> keyValuesJsonList(m_keyValues.size());
    for (unsigned keyValuesIndex = 0; keyValuesIndex < keyValuesJsonList.GetLength(); ++keyValuesIndex) {
      keyValuesJsonList[keyValuesIndex].AsString(m_keyValues[keyValuesIndex]);
    }
    payload.WithArray("KeyValues", std::move(keyValuesJsonList));
  }

  return payload.View().WriteReadable();
}
