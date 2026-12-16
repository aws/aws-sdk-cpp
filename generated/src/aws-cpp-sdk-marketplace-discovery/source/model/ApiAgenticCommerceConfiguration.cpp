/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/marketplace-discovery/model/ApiAgenticCommerceConfiguration.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace MarketplaceDiscovery {
namespace Model {

ApiAgenticCommerceConfiguration::ApiAgenticCommerceConfiguration(JsonView jsonValue) { *this = jsonValue; }

ApiAgenticCommerceConfiguration& ApiAgenticCommerceConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("paymentProtocols")) {
    Aws::Utils::Array<JsonView> paymentProtocolsJsonList = jsonValue.GetArray("paymentProtocols");
    for (unsigned paymentProtocolsIndex = 0; paymentProtocolsIndex < paymentProtocolsJsonList.GetLength(); ++paymentProtocolsIndex) {
      m_paymentProtocols.push_back(
          ApiPaymentProtocolMapper::GetApiPaymentProtocolForName(paymentProtocolsJsonList[paymentProtocolsIndex].AsString()));
    }
    m_paymentProtocolsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("publicKeySource")) {
    m_publicKeySource = jsonValue.GetObject("publicKeySource");
    m_publicKeySourceHasBeenSet = true;
  }
  return *this;
}

JsonValue ApiAgenticCommerceConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_paymentProtocolsHasBeenSet) {
    Aws::Utils::Array<JsonValue> paymentProtocolsJsonList(m_paymentProtocols.size());
    for (unsigned paymentProtocolsIndex = 0; paymentProtocolsIndex < paymentProtocolsJsonList.GetLength(); ++paymentProtocolsIndex) {
      paymentProtocolsJsonList[paymentProtocolsIndex].AsString(
          ApiPaymentProtocolMapper::GetNameForApiPaymentProtocol(m_paymentProtocols[paymentProtocolsIndex]));
    }
    payload.WithArray("paymentProtocols", std::move(paymentProtocolsJsonList));
  }

  if (m_publicKeySourceHasBeenSet) {
    payload.WithObject("publicKeySource", m_publicKeySource.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
