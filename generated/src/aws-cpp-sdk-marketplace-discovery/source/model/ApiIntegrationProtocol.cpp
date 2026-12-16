/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/marketplace-discovery/model/ApiIntegrationProtocol.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace MarketplaceDiscovery {
namespace Model {

ApiIntegrationProtocol::ApiIntegrationProtocol(JsonView jsonValue) { *this = jsonValue; }

ApiIntegrationProtocol& ApiIntegrationProtocol::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("integrationProtocolType")) {
    m_integrationProtocolType =
        ApiIntegrationProtocolTypeMapper::GetApiIntegrationProtocolTypeForName(jsonValue.GetString("integrationProtocolType"));
    m_integrationProtocolTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("usageInstructions")) {
    m_usageInstructions = jsonValue.GetString("usageInstructions");
    m_usageInstructionsHasBeenSet = true;
  }
  return *this;
}

JsonValue ApiIntegrationProtocol::Jsonize() const {
  JsonValue payload;

  if (m_integrationProtocolTypeHasBeenSet) {
    payload.WithString("integrationProtocolType",
                       ApiIntegrationProtocolTypeMapper::GetNameForApiIntegrationProtocolType(m_integrationProtocolType));
  }

  if (m_usageInstructionsHasBeenSet) {
    payload.WithString("usageInstructions", m_usageInstructions);
  }

  return payload;
}

}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
