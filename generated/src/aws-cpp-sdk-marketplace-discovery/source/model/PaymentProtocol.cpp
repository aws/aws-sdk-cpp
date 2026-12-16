/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/marketplace-discovery/model/PaymentProtocol.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace MarketplaceDiscovery {
namespace Model {

PaymentProtocol::PaymentProtocol(JsonView jsonValue) { *this = jsonValue; }

PaymentProtocol& PaymentProtocol::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("paymentProtocolType")) {
    m_paymentProtocolType = PaymentProtocolTypeMapper::GetPaymentProtocolTypeForName(jsonValue.GetString("paymentProtocolType"));
    m_paymentProtocolTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("displayName")) {
    m_displayName = jsonValue.GetString("displayName");
    m_displayNameHasBeenSet = true;
  }
  return *this;
}

JsonValue PaymentProtocol::Jsonize() const {
  JsonValue payload;

  if (m_paymentProtocolTypeHasBeenSet) {
    payload.WithString("paymentProtocolType", PaymentProtocolTypeMapper::GetNameForPaymentProtocolType(m_paymentProtocolType));
  }

  if (m_displayNameHasBeenSet) {
    payload.WithString("displayName", m_displayName);
  }

  return payload;
}

}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
