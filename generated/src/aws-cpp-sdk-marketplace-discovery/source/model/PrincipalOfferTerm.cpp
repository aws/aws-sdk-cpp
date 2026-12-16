/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/marketplace-discovery/model/PrincipalOfferTerm.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace MarketplaceDiscovery {
namespace Model {

PrincipalOfferTerm::PrincipalOfferTerm(JsonView jsonValue) { *this = jsonValue; }

PrincipalOfferTerm& PrincipalOfferTerm::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("discountPricingTerm")) {
    m_discountPricingTerm = jsonValue.GetObject("discountPricingTerm");
    m_discountPricingTermHasBeenSet = true;
  }
  if (jsonValue.ValueExists("validityTerm")) {
    m_validityTerm = jsonValue.GetObject("validityTerm");
    m_validityTermHasBeenSet = true;
  }
  if (jsonValue.ValueExists("legalTerm")) {
    m_legalTerm = jsonValue.GetObject("legalTerm");
    m_legalTermHasBeenSet = true;
  }
  return *this;
}

JsonValue PrincipalOfferTerm::Jsonize() const {
  JsonValue payload;

  if (m_discountPricingTermHasBeenSet) {
    payload.WithObject("discountPricingTerm", m_discountPricingTerm.Jsonize());
  }

  if (m_validityTermHasBeenSet) {
    payload.WithObject("validityTerm", m_validityTerm.Jsonize());
  }

  if (m_legalTermHasBeenSet) {
    payload.WithObject("legalTerm", m_legalTerm.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
