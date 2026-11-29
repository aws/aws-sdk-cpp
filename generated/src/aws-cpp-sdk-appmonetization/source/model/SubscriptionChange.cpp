/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/SubscriptionChange.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

SubscriptionChange::SubscriptionChange(JsonView jsonValue) { *this = jsonValue; }

SubscriptionChange& SubscriptionChange::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("effectiveAt")) {
    m_effectiveAt = jsonValue.GetDouble("effectiveAt");
    m_effectiveAtHasBeenSet = true;
  }
  return *this;
}

JsonValue SubscriptionChange::Jsonize() const {
  JsonValue payload;

  if (m_effectiveAtHasBeenSet) {
    payload.WithDouble("effectiveAt", m_effectiveAt.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
