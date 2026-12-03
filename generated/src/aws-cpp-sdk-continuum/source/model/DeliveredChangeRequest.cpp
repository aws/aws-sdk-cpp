/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/continuum/model/DeliveredChangeRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Continuum {
namespace Model {

DeliveredChangeRequest::DeliveredChangeRequest(JsonView jsonValue) { *this = jsonValue; }

DeliveredChangeRequest& DeliveredChangeRequest::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("state")) {
    m_state = DeliveredChangeRequestStateMapper::GetDeliveredChangeRequestStateForName(jsonValue.GetString("state"));
    m_stateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("mergedAt")) {
    m_mergedAt = jsonValue.GetString("mergedAt");
    m_mergedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("closedAt")) {
    m_closedAt = jsonValue.GetString("closedAt");
    m_closedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("checkedAt")) {
    m_checkedAt = jsonValue.GetString("checkedAt");
    m_checkedAtHasBeenSet = true;
  }
  return *this;
}

JsonValue DeliveredChangeRequest::Jsonize() const {
  JsonValue payload;

  if (m_stateHasBeenSet) {
    payload.WithString("state", DeliveredChangeRequestStateMapper::GetNameForDeliveredChangeRequestState(m_state));
  }

  if (m_mergedAtHasBeenSet) {
    payload.WithString("mergedAt", m_mergedAt.ToGmtString(Aws::Utils::DateFormat::ISO_8601));
  }

  if (m_closedAtHasBeenSet) {
    payload.WithString("closedAt", m_closedAt.ToGmtString(Aws::Utils::DateFormat::ISO_8601));
  }

  if (m_checkedAtHasBeenSet) {
    payload.WithString("checkedAt", m_checkedAt.ToGmtString(Aws::Utils::DateFormat::ISO_8601));
  }

  return payload;
}

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
