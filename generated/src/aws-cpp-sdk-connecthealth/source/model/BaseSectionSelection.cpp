/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connecthealth/model/BaseSectionSelection.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ConnectHealth {
namespace Model {

BaseSectionSelection::BaseSectionSelection(JsonView jsonValue) { *this = jsonValue; }

BaseSectionSelection& BaseSectionSelection::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("allSections")) {
    m_allSections = jsonValue.GetObject("allSections");
    m_allSectionsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("sectionNames")) {
    Aws::Utils::Array<JsonView> sectionNamesJsonList = jsonValue.GetArray("sectionNames");
    for (unsigned sectionNamesIndex = 0; sectionNamesIndex < sectionNamesJsonList.GetLength(); ++sectionNamesIndex) {
      m_sectionNames.push_back(BaseSectionNameMapper::GetBaseSectionNameForName(sectionNamesJsonList[sectionNamesIndex].AsString()));
    }
    m_sectionNamesHasBeenSet = true;
  }
  return *this;
}

JsonValue BaseSectionSelection::Jsonize() const {
  JsonValue payload;

  if (m_allSectionsHasBeenSet) {
    payload.WithObject("allSections", m_allSections.Jsonize());
  }

  if (m_sectionNamesHasBeenSet) {
    Aws::Utils::Array<JsonValue> sectionNamesJsonList(m_sectionNames.size());
    for (unsigned sectionNamesIndex = 0; sectionNamesIndex < sectionNamesJsonList.GetLength(); ++sectionNamesIndex) {
      sectionNamesJsonList[sectionNamesIndex].AsString(BaseSectionNameMapper::GetNameForBaseSectionName(m_sectionNames[sectionNamesIndex]));
    }
    payload.WithArray("sectionNames", std::move(sectionNamesJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace ConnectHealth
}  // namespace Aws
