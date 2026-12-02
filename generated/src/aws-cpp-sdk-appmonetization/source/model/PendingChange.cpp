/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/PendingChange.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

PendingChange::PendingChange(JsonView jsonValue) { *this = jsonValue; }

PendingChange& PendingChange::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("planId")) {
    m_planId = jsonValue.GetString("planId");
    m_planIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("planName")) {
    m_planName = jsonValue.GetString("planName");
    m_planNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("effectiveAt")) {
    m_effectiveAt = jsonValue.GetDouble("effectiveAt");
    m_effectiveAtHasBeenSet = true;
  }
  return *this;
}

JsonValue PendingChange::Jsonize() const {
  JsonValue payload;

  if (m_planIdHasBeenSet) {
    payload.WithString("planId", m_planId);
  }

  if (m_planNameHasBeenSet) {
    payload.WithString("planName", m_planName);
  }

  if (m_effectiveAtHasBeenSet) {
    payload.WithDouble("effectiveAt", m_effectiveAt.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
