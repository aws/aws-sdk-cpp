/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/qconnect/model/ContextConfiguration.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace QConnect {
namespace Model {

ContextConfiguration::ContextConfiguration(JsonView jsonValue) { *this = jsonValue; }

ContextConfiguration& ContextConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("entries")) {
    Aws::Utils::Array<JsonView> entriesJsonList = jsonValue.GetArray("entries");
    for (unsigned entriesIndex = 0; entriesIndex < entriesJsonList.GetLength(); ++entriesIndex) {
      m_entries.push_back(entriesJsonList[entriesIndex].AsObject());
    }
    m_entriesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("maxMergedContextCharacters")) {
    m_maxMergedContextCharacters = jsonValue.GetInteger("maxMergedContextCharacters");
    m_maxMergedContextCharactersHasBeenSet = true;
  }
  return *this;
}

JsonValue ContextConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_entriesHasBeenSet) {
    Aws::Utils::Array<JsonValue> entriesJsonList(m_entries.size());
    for (unsigned entriesIndex = 0; entriesIndex < entriesJsonList.GetLength(); ++entriesIndex) {
      entriesJsonList[entriesIndex].AsObject(m_entries[entriesIndex].Jsonize());
    }
    payload.WithArray("entries", std::move(entriesJsonList));
  }

  if (m_maxMergedContextCharactersHasBeenSet) {
    payload.WithInteger("maxMergedContextCharacters", m_maxMergedContextCharacters);
  }

  return payload;
}

}  // namespace Model
}  // namespace QConnect
}  // namespace Aws
