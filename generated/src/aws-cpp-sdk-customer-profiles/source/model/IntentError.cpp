/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/customer-profiles/model/IntentError.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CustomerProfiles {
namespace Model {

IntentError::IntentError(JsonView jsonValue) { *this = jsonValue; }

IntentError& IntentError::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("IntentType")) {
    m_intentType = IntentTypeMapper::GetIntentTypeForName(jsonValue.GetString("IntentType"));
    m_intentTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Code")) {
    m_code = IntentErrorCodeMapper::GetIntentErrorCodeForName(jsonValue.GetString("Code"));
    m_codeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Message")) {
    m_message = jsonValue.GetString("Message");
    m_messageHasBeenSet = true;
  }
  return *this;
}

JsonValue IntentError::Jsonize() const {
  JsonValue payload;

  if (m_intentTypeHasBeenSet) {
    payload.WithString("IntentType", IntentTypeMapper::GetNameForIntentType(m_intentType));
  }

  if (m_codeHasBeenSet) {
    payload.WithString("Code", IntentErrorCodeMapper::GetNameForIntentErrorCode(m_code));
  }

  if (m_messageHasBeenSet) {
    payload.WithString("Message", m_message);
  }

  return payload;
}

}  // namespace Model
}  // namespace CustomerProfiles
}  // namespace Aws
