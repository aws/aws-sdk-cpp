/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sesv2/model/ContactAttributeFilter.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {

ContactAttributeFilter::ContactAttributeFilter(JsonView jsonValue) { *this = jsonValue; }

ContactAttributeFilter& ContactAttributeFilter::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("LogicalOperator")) {
    m_logicalOperator =
        ContactAttributeLogicalOperatorMapper::GetContactAttributeLogicalOperatorForName(jsonValue.GetString("LogicalOperator"));
    m_logicalOperatorHasBeenSet = true;
  }
  if (jsonValue.ValueExists("FilterGroups")) {
    Aws::Utils::Array<JsonView> filterGroupsJsonList = jsonValue.GetArray("FilterGroups");
    for (unsigned filterGroupsIndex = 0; filterGroupsIndex < filterGroupsJsonList.GetLength(); ++filterGroupsIndex) {
      m_filterGroups.push_back(filterGroupsJsonList[filterGroupsIndex].AsObject());
    }
    m_filterGroupsHasBeenSet = true;
  }
  return *this;
}

JsonValue ContactAttributeFilter::Jsonize() const {
  JsonValue payload;

  if (m_logicalOperatorHasBeenSet) {
    payload.WithString("LogicalOperator",
                       ContactAttributeLogicalOperatorMapper::GetNameForContactAttributeLogicalOperator(m_logicalOperator));
  }

  if (m_filterGroupsHasBeenSet) {
    Aws::Utils::Array<JsonValue> filterGroupsJsonList(m_filterGroups.size());
    for (unsigned filterGroupsIndex = 0; filterGroupsIndex < filterGroupsJsonList.GetLength(); ++filterGroupsIndex) {
      filterGroupsJsonList[filterGroupsIndex].AsObject(m_filterGroups[filterGroupsIndex].Jsonize());
    }
    payload.WithArray("FilterGroups", std::move(filterGroupsJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
