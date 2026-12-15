/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/marketplace-discovery/model/OfferTerm.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace MarketplaceDiscovery {
namespace Model {

OfferTerm::OfferTerm(JsonView jsonValue) { *this = jsonValue; }

OfferTerm& OfferTerm::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("byolPricingTerm")) {
    m_byolPricingTerm = jsonValue.GetObject("byolPricingTerm");
    m_byolPricingTermHasBeenSet = true;
  }
  if (jsonValue.ValueExists("configurableUpfrontPricingTerm")) {
    m_configurableUpfrontPricingTerm = jsonValue.GetObject("configurableUpfrontPricingTerm");
    m_configurableUpfrontPricingTermHasBeenSet = true;
  }
  if (jsonValue.ValueExists("fixedUpfrontPricingTerm")) {
    m_fixedUpfrontPricingTerm = jsonValue.GetObject("fixedUpfrontPricingTerm");
    m_fixedUpfrontPricingTermHasBeenSet = true;
  }
  if (jsonValue.ValueExists("freeTrialPricingTerm")) {
    m_freeTrialPricingTerm = jsonValue.GetObject("freeTrialPricingTerm");
    m_freeTrialPricingTermHasBeenSet = true;
  }
  if (jsonValue.ValueExists("legalTerm")) {
    m_legalTerm = jsonValue.GetObject("legalTerm");
    m_legalTermHasBeenSet = true;
  }
  if (jsonValue.ValueExists("paymentScheduleTerm")) {
    m_paymentScheduleTerm = jsonValue.GetObject("paymentScheduleTerm");
    m_paymentScheduleTermHasBeenSet = true;
  }
  if (jsonValue.ValueExists("recurringPaymentTerm")) {
    m_recurringPaymentTerm = jsonValue.GetObject("recurringPaymentTerm");
    m_recurringPaymentTermHasBeenSet = true;
  }
  if (jsonValue.ValueExists("renewalTerm")) {
    m_renewalTerm = jsonValue.GetObject("renewalTerm");
    m_renewalTermHasBeenSet = true;
  }
  if (jsonValue.ValueExists("supportTerm")) {
    m_supportTerm = jsonValue.GetObject("supportTerm");
    m_supportTermHasBeenSet = true;
  }
  if (jsonValue.ValueExists("usageBasedPricingTerm")) {
    m_usageBasedPricingTerm = jsonValue.GetObject("usageBasedPricingTerm");
    m_usageBasedPricingTermHasBeenSet = true;
  }
  if (jsonValue.ValueExists("validityTerm")) {
    m_validityTerm = jsonValue.GetObject("validityTerm");
    m_validityTermHasBeenSet = true;
  }
  if (jsonValue.ValueExists("variablePaymentTerm")) {
    m_variablePaymentTerm = jsonValue.GetObject("variablePaymentTerm");
    m_variablePaymentTermHasBeenSet = true;
  }
  if (jsonValue.ValueExists("netPaymentTerm")) {
    m_netPaymentTerm = jsonValue.GetObject("netPaymentTerm");
    m_netPaymentTermHasBeenSet = true;
  }
  if (jsonValue.ValueExists("commitmentTerm")) {
    m_commitmentTerm = jsonValue.GetObject("commitmentTerm");
    m_commitmentTermHasBeenSet = true;
  }
  return *this;
}

JsonValue OfferTerm::Jsonize() const {
  JsonValue payload;

  if (m_byolPricingTermHasBeenSet) {
    payload.WithObject("byolPricingTerm", m_byolPricingTerm.Jsonize());
  }

  if (m_configurableUpfrontPricingTermHasBeenSet) {
    payload.WithObject("configurableUpfrontPricingTerm", m_configurableUpfrontPricingTerm.Jsonize());
  }

  if (m_fixedUpfrontPricingTermHasBeenSet) {
    payload.WithObject("fixedUpfrontPricingTerm", m_fixedUpfrontPricingTerm.Jsonize());
  }

  if (m_freeTrialPricingTermHasBeenSet) {
    payload.WithObject("freeTrialPricingTerm", m_freeTrialPricingTerm.Jsonize());
  }

  if (m_legalTermHasBeenSet) {
    payload.WithObject("legalTerm", m_legalTerm.Jsonize());
  }

  if (m_paymentScheduleTermHasBeenSet) {
    payload.WithObject("paymentScheduleTerm", m_paymentScheduleTerm.Jsonize());
  }

  if (m_recurringPaymentTermHasBeenSet) {
    payload.WithObject("recurringPaymentTerm", m_recurringPaymentTerm.Jsonize());
  }

  if (m_renewalTermHasBeenSet) {
    payload.WithObject("renewalTerm", m_renewalTerm.Jsonize());
  }

  if (m_supportTermHasBeenSet) {
    payload.WithObject("supportTerm", m_supportTerm.Jsonize());
  }

  if (m_usageBasedPricingTermHasBeenSet) {
    payload.WithObject("usageBasedPricingTerm", m_usageBasedPricingTerm.Jsonize());
  }

  if (m_validityTermHasBeenSet) {
    payload.WithObject("validityTerm", m_validityTerm.Jsonize());
  }

  if (m_variablePaymentTermHasBeenSet) {
    payload.WithObject("variablePaymentTerm", m_variablePaymentTerm.Jsonize());
  }

  if (m_netPaymentTermHasBeenSet) {
    payload.WithObject("netPaymentTerm", m_netPaymentTerm.Jsonize());
  }

  if (m_commitmentTermHasBeenSet) {
    payload.WithObject("commitmentTerm", m_commitmentTerm.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
