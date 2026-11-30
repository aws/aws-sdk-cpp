/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/customer-profiles/model/IntentTypeInfo.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CustomerProfiles {
namespace Model {

IntentTypeInfo::IntentTypeInfo(JsonView jsonValue) { *this = jsonValue; }

IntentTypeInfo& IntentTypeInfo::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("IntentType")) {
    m_intentType = IntentTypeMapper::GetIntentTypeForName(jsonValue.GetString("IntentType"));
    m_intentTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Description")) {
    m_description = jsonValue.GetString("Description");
    m_descriptionHasBeenSet = true;
  }
  return *this;
}

JsonValue IntentTypeInfo::Jsonize() const {
  JsonValue payload;

  if (m_intentTypeHasBeenSet) {
    payload.WithString("IntentType", IntentTypeMapper::GetNameForIntentType(m_intentType));
  }

  if (m_descriptionHasBeenSet) {
    payload.WithString("Description", m_description);
  }

  return payload;
}

}  // namespace Model
}  // namespace CustomerProfiles
}  // namespace Aws
