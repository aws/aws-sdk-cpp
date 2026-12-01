/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/PaymentFailurePolicy.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

PaymentFailurePolicy::PaymentFailurePolicy(JsonView jsonValue) { *this = jsonValue; }

PaymentFailurePolicy& PaymentFailurePolicy::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("retryAttempts")) {
    m_retryAttempts = jsonValue.GetInteger("retryAttempts");
    m_retryAttemptsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("retryWindowDays")) {
    m_retryWindowDays = jsonValue.GetInteger("retryWindowDays");
    m_retryWindowDaysHasBeenSet = true;
  }
  if (jsonValue.ValueExists("downgradeToPlanId")) {
    m_downgradeToPlanId = jsonValue.GetString("downgradeToPlanId");
    m_downgradeToPlanIdHasBeenSet = true;
  }
  return *this;
}

JsonValue PaymentFailurePolicy::Jsonize() const {
  JsonValue payload;

  if (m_retryAttemptsHasBeenSet) {
    payload.WithInteger("retryAttempts", m_retryAttempts);
  }

  if (m_retryWindowDaysHasBeenSet) {
    payload.WithInteger("retryWindowDays", m_retryWindowDays);
  }

  if (m_downgradeToPlanIdHasBeenSet) {
    payload.WithString("downgradeToPlanId", m_downgradeToPlanId);
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
