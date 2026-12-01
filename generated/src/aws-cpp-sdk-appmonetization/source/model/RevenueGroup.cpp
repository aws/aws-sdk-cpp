/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/RevenueGroup.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

RevenueGroup::RevenueGroup(JsonView jsonValue) { *this = jsonValue; }

RevenueGroup& RevenueGroup::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("key")) {
    m_key = jsonValue.GetString("key");
    m_keyHasBeenSet = true;
  }
  if (jsonValue.ValueExists("users")) {
    m_users = jsonValue.GetInteger("users");
    m_usersHasBeenSet = true;
  }
  if (jsonValue.ValueExists("subscriptionRevenue")) {
    m_subscriptionRevenue = jsonValue.GetString("subscriptionRevenue");
    m_subscriptionRevenueHasBeenSet = true;
  }
  if (jsonValue.ValueExists("usageRevenue")) {
    m_usageRevenue = jsonValue.GetString("usageRevenue");
    m_usageRevenueHasBeenSet = true;
  }
  if (jsonValue.ValueExists("totalRevenue")) {
    m_totalRevenue = jsonValue.GetString("totalRevenue");
    m_totalRevenueHasBeenSet = true;
  }
  return *this;
}

JsonValue RevenueGroup::Jsonize() const {
  JsonValue payload;

  if (m_keyHasBeenSet) {
    payload.WithString("key", m_key);
  }

  if (m_usersHasBeenSet) {
    payload.WithInteger("users", m_users);
  }

  if (m_subscriptionRevenueHasBeenSet) {
    payload.WithString("subscriptionRevenue", m_subscriptionRevenue);
  }

  if (m_usageRevenueHasBeenSet) {
    payload.WithString("usageRevenue", m_usageRevenue);
  }

  if (m_totalRevenueHasBeenSet) {
    payload.WithString("totalRevenue", m_totalRevenue);
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
