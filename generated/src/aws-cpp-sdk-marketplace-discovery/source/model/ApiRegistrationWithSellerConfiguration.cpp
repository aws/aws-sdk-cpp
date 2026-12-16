/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/marketplace-discovery/model/ApiRegistrationWithSellerConfiguration.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace MarketplaceDiscovery {
namespace Model {

ApiRegistrationWithSellerConfiguration::ApiRegistrationWithSellerConfiguration(JsonView jsonValue) { *this = jsonValue; }

ApiRegistrationWithSellerConfiguration& ApiRegistrationWithSellerConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("fulfillmentUrl")) {
    m_fulfillmentUrl = jsonValue.GetString("fulfillmentUrl");
    m_fulfillmentUrlHasBeenSet = true;
  }
  return *this;
}

JsonValue ApiRegistrationWithSellerConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_fulfillmentUrlHasBeenSet) {
    payload.WithString("fulfillmentUrl", m_fulfillmentUrl);
  }

  return payload;
}

}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
