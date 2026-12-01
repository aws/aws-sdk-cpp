/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/MeasuredConversion.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

MeasuredConversion::MeasuredConversion(JsonView jsonValue) { *this = jsonValue; }

MeasuredConversion& MeasuredConversion::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("payingUsers")) {
    m_payingUsers = jsonValue.GetInt64("payingUsers");
    m_payingUsersHasBeenSet = true;
  }
  if (jsonValue.ValueExists("users")) {
    m_users = jsonValue.GetInt64("users");
    m_usersHasBeenSet = true;
  }
  return *this;
}

JsonValue MeasuredConversion::Jsonize() const {
  JsonValue payload;

  if (m_payingUsersHasBeenSet) {
    payload.WithInt64("payingUsers", m_payingUsers);
  }

  if (m_usersHasBeenSet) {
    payload.WithInt64("users", m_users);
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
