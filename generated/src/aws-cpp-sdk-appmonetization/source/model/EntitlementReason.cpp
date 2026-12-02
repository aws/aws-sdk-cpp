/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/EntitlementReason.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

EntitlementReason::EntitlementReason(JsonView jsonValue) { *this = jsonValue; }

EntitlementReason& EntitlementReason::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("category")) {
    m_category = EntitlementReasonCategoryMapper::GetEntitlementReasonCategoryForName(jsonValue.GetString("category"));
    m_categoryHasBeenSet = true;
  }
  if (jsonValue.ValueExists("code")) {
    m_code = EntitlementReasonCodeMapper::GetEntitlementReasonCodeForName(jsonValue.GetString("code"));
    m_codeHasBeenSet = true;
  }
  return *this;
}

JsonValue EntitlementReason::Jsonize() const {
  JsonValue payload;

  if (m_categoryHasBeenSet) {
    payload.WithString("category", EntitlementReasonCategoryMapper::GetNameForEntitlementReasonCategory(m_category));
  }

  if (m_codeHasBeenSet) {
    payload.WithString("code", EntitlementReasonCodeMapper::GetNameForEntitlementReasonCode(m_code));
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
