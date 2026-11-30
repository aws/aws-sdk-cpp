/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore-control/model/CredentialsProviderConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCoreControl {
namespace Model {

CredentialsProviderConfiguration::CredentialsProviderConfiguration(JsonView jsonValue) { *this = jsonValue; }

CredentialsProviderConfiguration& CredentialsProviderConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("coinbaseCDP")) {
    m_coinbaseCDP = jsonValue.GetObject("coinbaseCDP");
    m_coinbaseCDPHasBeenSet = true;
  }
  if (jsonValue.ValueExists("stripePrivy")) {
    m_stripePrivy = jsonValue.GetObject("stripePrivy");
    m_stripePrivyHasBeenSet = true;
  }
  if (jsonValue.ValueExists("stripe")) {
    m_stripe = jsonValue.GetObject("stripe");
    m_stripeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("payPal")) {
    m_payPal = jsonValue.GetObject("payPal");
    m_payPalHasBeenSet = true;
  }
  if (jsonValue.ValueExists("amazonPay")) {
    m_amazonPay = jsonValue.GetObject("amazonPay");
    m_amazonPayHasBeenSet = true;
  }
  if (jsonValue.ValueExists("awsBilling")) {
    m_awsBilling = jsonValue.GetObject("awsBilling");
    m_awsBillingHasBeenSet = true;
  }
  return *this;
}

JsonValue CredentialsProviderConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_coinbaseCDPHasBeenSet) {
    payload.WithObject("coinbaseCDP", m_coinbaseCDP.Jsonize());
  }

  if (m_stripePrivyHasBeenSet) {
    payload.WithObject("stripePrivy", m_stripePrivy.Jsonize());
  }

  if (m_stripeHasBeenSet) {
    payload.WithObject("stripe", m_stripe.Jsonize());
  }

  if (m_payPalHasBeenSet) {
    payload.WithObject("payPal", m_payPal.Jsonize());
  }

  if (m_amazonPayHasBeenSet) {
    payload.WithObject("amazonPay", m_amazonPay.Jsonize());
  }

  if (m_awsBillingHasBeenSet) {
    payload.WithObject("awsBilling", m_awsBilling.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
