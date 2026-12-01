/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/CheckoutOutcome.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

CheckoutOutcome::CheckoutOutcome(JsonView jsonValue) { *this = jsonValue; }

CheckoutOutcome& CheckoutOutcome::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("paymentRequired")) {
    m_paymentRequired = jsonValue.GetObject("paymentRequired");
    m_paymentRequiredHasBeenSet = true;
  }
  if (jsonValue.ValueExists("paymentNotRequired")) {
    m_paymentNotRequired = jsonValue.GetObject("paymentNotRequired");
    m_paymentNotRequiredHasBeenSet = true;
  }
  if (jsonValue.ValueExists("planSelectionRequired")) {
    m_planSelectionRequired = jsonValue.GetObject("planSelectionRequired");
    m_planSelectionRequiredHasBeenSet = true;
  }
  return *this;
}

JsonValue CheckoutOutcome::Jsonize() const {
  JsonValue payload;

  if (m_paymentRequiredHasBeenSet) {
    payload.WithObject("paymentRequired", m_paymentRequired.Jsonize());
  }

  if (m_paymentNotRequiredHasBeenSet) {
    payload.WithObject("paymentNotRequired", m_paymentNotRequired.Jsonize());
  }

  if (m_planSelectionRequiredHasBeenSet) {
    payload.WithObject("planSelectionRequired", m_planSelectionRequired.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
