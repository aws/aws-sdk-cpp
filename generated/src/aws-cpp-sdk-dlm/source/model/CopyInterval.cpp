/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/dlm/model/CopyInterval.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace DLM {
namespace Model {

CopyInterval::CopyInterval(JsonView jsonValue) { *this = jsonValue; }

CopyInterval& CopyInterval::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Interval")) {
    m_interval = jsonValue.GetInteger("Interval");
    m_intervalHasBeenSet = true;
  }
  if (jsonValue.ValueExists("IntervalUnit")) {
    m_intervalUnit = CopyIntervalUnitValuesMapper::GetCopyIntervalUnitValuesForName(jsonValue.GetString("IntervalUnit"));
    m_intervalUnitHasBeenSet = true;
  }
  return *this;
}

JsonValue CopyInterval::Jsonize() const {
  JsonValue payload;

  if (m_intervalHasBeenSet) {
    payload.WithInteger("Interval", m_interval);
  }

  if (m_intervalUnitHasBeenSet) {
    payload.WithString("IntervalUnit", CopyIntervalUnitValuesMapper::GetNameForCopyIntervalUnitValues(m_intervalUnit));
  }

  return payload;
}

}  // namespace Model
}  // namespace DLM
}  // namespace Aws
