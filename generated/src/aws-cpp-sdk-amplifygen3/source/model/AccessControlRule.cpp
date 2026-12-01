/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/AccessControlRule.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

AccessControlRule::AccessControlRule(JsonView jsonValue) { *this = jsonValue; }

AccessControlRule& AccessControlRule::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("AnyAuthenticatedUser")) {
    m_anyAuthenticatedUser = jsonValue.GetObject("AnyAuthenticatedUser");
    m_anyAuthenticatedUserHasBeenSet = true;
  }
  if (jsonValue.ValueExists("UserClaims")) {
    Aws::Utils::Array<JsonView> userClaimsJsonList = jsonValue.GetArray("UserClaims");
    for (unsigned userClaimsIndex = 0; userClaimsIndex < userClaimsJsonList.GetLength(); ++userClaimsIndex) {
      m_userClaims.push_back(userClaimsJsonList[userClaimsIndex].AsObject());
    }
    m_userClaimsHasBeenSet = true;
  }
  return *this;
}

JsonValue AccessControlRule::Jsonize() const {
  JsonValue payload;

  if (m_anyAuthenticatedUserHasBeenSet) {
    payload.WithObject("AnyAuthenticatedUser", m_anyAuthenticatedUser.Jsonize());
  }

  if (m_userClaimsHasBeenSet) {
    Aws::Utils::Array<JsonValue> userClaimsJsonList(m_userClaims.size());
    for (unsigned userClaimsIndex = 0; userClaimsIndex < userClaimsJsonList.GetLength(); ++userClaimsIndex) {
      userClaimsJsonList[userClaimsIndex].AsObject(m_userClaims[userClaimsIndex].Jsonize());
    }
    payload.WithArray("UserClaims", std::move(userClaimsJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
