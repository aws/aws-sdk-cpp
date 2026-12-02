/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/customer-profiles/model/IntentFilterDefinition.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CustomerProfiles {
namespace Model {

IntentFilterDefinition::IntentFilterDefinition(JsonView jsonValue) { *this = jsonValue; }

IntentFilterDefinition& IntentFilterDefinition::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Groups")) {
    Aws::Utils::Array<JsonView> groupsJsonList = jsonValue.GetArray("Groups");
    for (unsigned groupsIndex = 0; groupsIndex < groupsJsonList.GetLength(); ++groupsIndex) {
      m_groups.push_back(groupsJsonList[groupsIndex].AsObject());
    }
    m_groupsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LogicalOperator")) {
    m_logicalOperator = EventTriggerLogicalOperatorMapper::GetEventTriggerLogicalOperatorForName(jsonValue.GetString("LogicalOperator"));
    m_logicalOperatorHasBeenSet = true;
  }
  return *this;
}

JsonValue IntentFilterDefinition::Jsonize() const {
  JsonValue payload;

  if (m_groupsHasBeenSet) {
    Aws::Utils::Array<JsonValue> groupsJsonList(m_groups.size());
    for (unsigned groupsIndex = 0; groupsIndex < groupsJsonList.GetLength(); ++groupsIndex) {
      groupsJsonList[groupsIndex].AsObject(m_groups[groupsIndex].Jsonize());
    }
    payload.WithArray("Groups", std::move(groupsJsonList));
  }

  if (m_logicalOperatorHasBeenSet) {
    payload.WithString("LogicalOperator", EventTriggerLogicalOperatorMapper::GetNameForEventTriggerLogicalOperator(m_logicalOperator));
  }

  return payload;
}

}  // namespace Model
}  // namespace CustomerProfiles
}  // namespace Aws
