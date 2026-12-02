/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/customer-profiles/model/Intent.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CustomerProfiles {
namespace Model {

Intent::Intent(JsonView jsonValue) { *this = jsonValue; }

Intent& Intent::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("IntentDomain")) {
    m_intentDomain = IntentDomainMapper::GetIntentDomainForName(jsonValue.GetString("IntentDomain"));
    m_intentDomainHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Type")) {
    m_type = IntentTypeMapper::GetIntentTypeForName(jsonValue.GetString("Type"));
    m_typeHasBeenSet = true;
  }
  return *this;
}

JsonValue Intent::Jsonize() const {
  JsonValue payload;

  if (m_intentDomainHasBeenSet) {
    payload.WithString("IntentDomain", IntentDomainMapper::GetNameForIntentDomain(m_intentDomain));
  }

  if (m_typeHasBeenSet) {
    payload.WithString("Type", IntentTypeMapper::GetNameForIntentType(m_type));
  }

  return payload;
}

}  // namespace Model
}  // namespace CustomerProfiles
}  // namespace Aws
