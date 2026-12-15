/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/marketplace-discovery/model/ApiAccessConfiguration.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace MarketplaceDiscovery {
namespace Model {

ApiAccessConfiguration::ApiAccessConfiguration(JsonView jsonValue) { *this = jsonValue; }

ApiAccessConfiguration& ApiAccessConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("registrationWithSeller")) {
    m_registrationWithSeller = jsonValue.GetObject("registrationWithSeller");
    m_registrationWithSellerHasBeenSet = true;
  }
  if (jsonValue.ValueExists("agenticCommerce")) {
    m_agenticCommerce = jsonValue.GetObject("agenticCommerce");
    m_agenticCommerceHasBeenSet = true;
  }
  return *this;
}

JsonValue ApiAccessConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_registrationWithSellerHasBeenSet) {
    payload.WithObject("registrationWithSeller", m_registrationWithSeller.Jsonize());
  }

  if (m_agenticCommerceHasBeenSet) {
    payload.WithObject("agenticCommerce", m_agenticCommerce.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
