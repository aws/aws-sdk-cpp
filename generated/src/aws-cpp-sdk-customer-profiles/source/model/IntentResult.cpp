/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/customer-profiles/model/IntentResult.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CustomerProfiles {
namespace Model {

IntentResult::IntentResult(JsonView jsonValue) { *this = jsonValue; }

IntentResult& IntentResult::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("IntentType")) {
    m_intentType = IntentTypeMapper::GetIntentTypeForName(jsonValue.GetString("IntentType"));
    m_intentTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Summary")) {
    m_summary = jsonValue.GetString("Summary");
    m_summaryHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Value")) {
    m_value = jsonValue.GetString("Value");
    m_valueHasBeenSet = true;
  }
  return *this;
}

JsonValue IntentResult::Jsonize() const {
  JsonValue payload;

  if (m_intentTypeHasBeenSet) {
    payload.WithString("IntentType", IntentTypeMapper::GetNameForIntentType(m_intentType));
  }

  if (m_summaryHasBeenSet) {
    payload.WithString("Summary", m_summary);
  }

  if (m_valueHasBeenSet) {
    payload.WithString("Value", m_value);
  }

  return payload;
}

}  // namespace Model
}  // namespace CustomerProfiles
}  // namespace Aws
