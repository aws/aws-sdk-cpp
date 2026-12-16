/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/dsql/model/PointInTimeTarget.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace DSQL {
namespace Model {

PointInTimeTarget::PointInTimeTarget(JsonView jsonValue) { *this = jsonValue; }

PointInTimeTarget& PointInTimeTarget::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("timestamp")) {
    m_timestamp = jsonValue.GetDouble("timestamp");
    m_timestampHasBeenSet = true;
  }
  if (jsonValue.ValueExists("timespec")) {
    m_timespec = jsonValue.GetObject("timespec");
    m_timespecHasBeenSet = true;
  }
  return *this;
}

JsonValue PointInTimeTarget::Jsonize() const {
  JsonValue payload;

  if (m_timestampHasBeenSet) {
    payload.WithDouble("timestamp", m_timestamp.SecondsWithMSPrecision());
  }

  if (m_timespecHasBeenSet) {
    payload.WithObject("timespec", m_timespec.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace DSQL
}  // namespace Aws
