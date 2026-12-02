/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/PlanSelectionRedirect.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

PlanSelectionRedirect::PlanSelectionRedirect(JsonView jsonValue) { *this = jsonValue; }

PlanSelectionRedirect& PlanSelectionRedirect::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("pricingUrl")) {
    m_pricingUrl = jsonValue.GetString("pricingUrl");
    m_pricingUrlHasBeenSet = true;
  }
  if (jsonValue.ValueExists("sessionToken")) {
    m_sessionToken = jsonValue.GetString("sessionToken");
    m_sessionTokenHasBeenSet = true;
  }
  if (jsonValue.ValueExists("expiresAt")) {
    m_expiresAt = jsonValue.GetDouble("expiresAt");
    m_expiresAtHasBeenSet = true;
  }
  return *this;
}

JsonValue PlanSelectionRedirect::Jsonize() const {
  JsonValue payload;

  if (m_pricingUrlHasBeenSet) {
    payload.WithString("pricingUrl", m_pricingUrl);
  }

  if (m_sessionTokenHasBeenSet) {
    payload.WithString("sessionToken", m_sessionToken);
  }

  if (m_expiresAtHasBeenSet) {
    payload.WithDouble("expiresAt", m_expiresAt.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
