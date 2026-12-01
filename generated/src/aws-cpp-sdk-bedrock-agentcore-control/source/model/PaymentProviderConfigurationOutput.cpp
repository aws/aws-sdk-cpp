/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore-control/model/PaymentProviderConfigurationOutput.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCoreControl {
namespace Model {

PaymentProviderConfigurationOutput::PaymentProviderConfigurationOutput(JsonView jsonValue) { *this = jsonValue; }

PaymentProviderConfigurationOutput& PaymentProviderConfigurationOutput::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("coinbaseCdpConfiguration")) {
    m_coinbaseCdpConfiguration = jsonValue.GetObject("coinbaseCdpConfiguration");
    m_coinbaseCdpConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("stripePrivyConfiguration")) {
    m_stripePrivyConfiguration = jsonValue.GetObject("stripePrivyConfiguration");
    m_stripePrivyConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("stripeConfiguration")) {
    m_stripeConfiguration = jsonValue.GetObject("stripeConfiguration");
    m_stripeConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("payPalConfiguration")) {
    m_payPalConfiguration = jsonValue.GetObject("payPalConfiguration");
    m_payPalConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("amazonPayConfiguration")) {
    m_amazonPayConfiguration = jsonValue.GetObject("amazonPayConfiguration");
    m_amazonPayConfigurationHasBeenSet = true;
  }
  return *this;
}

JsonValue PaymentProviderConfigurationOutput::Jsonize() const {
  JsonValue payload;

  if (m_coinbaseCdpConfigurationHasBeenSet) {
    payload.WithObject("coinbaseCdpConfiguration", m_coinbaseCdpConfiguration.Jsonize());
  }

  if (m_stripePrivyConfigurationHasBeenSet) {
    payload.WithObject("stripePrivyConfiguration", m_stripePrivyConfiguration.Jsonize());
  }

  if (m_stripeConfigurationHasBeenSet) {
    payload.WithObject("stripeConfiguration", m_stripeConfiguration.Jsonize());
  }

  if (m_payPalConfigurationHasBeenSet) {
    payload.WithObject("payPalConfiguration", m_payPalConfiguration.Jsonize());
  }

  if (m_amazonPayConfigurationHasBeenSet) {
    payload.WithObject("amazonPayConfiguration", m_amazonPayConfiguration.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
