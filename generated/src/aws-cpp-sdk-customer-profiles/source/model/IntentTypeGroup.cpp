/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/customer-profiles/model/IntentTypeGroup.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CustomerProfiles {
namespace Model {

IntentTypeGroup::IntentTypeGroup(JsonView jsonValue) { *this = jsonValue; }

IntentTypeGroup& IntentTypeGroup::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("IntentDomain")) {
    m_intentDomain = IntentDomainMapper::GetIntentDomainForName(jsonValue.GetString("IntentDomain"));
    m_intentDomainHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Types")) {
    Aws::Utils::Array<JsonView> typesJsonList = jsonValue.GetArray("Types");
    for (unsigned typesIndex = 0; typesIndex < typesJsonList.GetLength(); ++typesIndex) {
      m_types.push_back(typesJsonList[typesIndex].AsObject());
    }
    m_typesHasBeenSet = true;
  }
  return *this;
}

JsonValue IntentTypeGroup::Jsonize() const {
  JsonValue payload;

  if (m_intentDomainHasBeenSet) {
    payload.WithString("IntentDomain", IntentDomainMapper::GetNameForIntentDomain(m_intentDomain));
  }

  if (m_typesHasBeenSet) {
    Aws::Utils::Array<JsonValue> typesJsonList(m_types.size());
    for (unsigned typesIndex = 0; typesIndex < typesJsonList.GetLength(); ++typesIndex) {
      typesJsonList[typesIndex].AsObject(m_types[typesIndex].Jsonize());
    }
    payload.WithArray("Types", std::move(typesJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace CustomerProfiles
}  // namespace Aws
