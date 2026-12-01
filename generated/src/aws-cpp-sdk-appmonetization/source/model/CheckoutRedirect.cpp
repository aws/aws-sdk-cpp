/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/CheckoutRedirect.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

CheckoutRedirect::CheckoutRedirect(JsonView jsonValue) { *this = jsonValue; }

CheckoutRedirect& CheckoutRedirect::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("checkoutUrl")) {
    m_checkoutUrl = jsonValue.GetString("checkoutUrl");
    m_checkoutUrlHasBeenSet = true;
  }
  if (jsonValue.ValueExists("expiresAt")) {
    m_expiresAt = jsonValue.GetDouble("expiresAt");
    m_expiresAtHasBeenSet = true;
  }
  return *this;
}

JsonValue CheckoutRedirect::Jsonize() const {
  JsonValue payload;

  if (m_checkoutUrlHasBeenSet) {
    payload.WithString("checkoutUrl", m_checkoutUrl);
  }

  if (m_expiresAtHasBeenSet) {
    payload.WithDouble("expiresAt", m_expiresAt.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
