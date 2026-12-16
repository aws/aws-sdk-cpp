/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/dsql/model/Timespec.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace DSQL {
namespace Model {

Timespec::Timespec(JsonView jsonValue) { *this = jsonValue; }

Timespec& Timespec::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("seconds")) {
    m_seconds = jsonValue.GetInt64("seconds");
    m_secondsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("nanoseconds")) {
    m_nanoseconds = jsonValue.GetInteger("nanoseconds");
    m_nanosecondsHasBeenSet = true;
  }
  return *this;
}

JsonValue Timespec::Jsonize() const {
  JsonValue payload;

  if (m_secondsHasBeenSet) {
    payload.WithInt64("seconds", m_seconds);
  }

  if (m_nanosecondsHasBeenSet) {
    payload.WithInteger("nanoseconds", m_nanoseconds);
  }

  return payload;
}

}  // namespace Model
}  // namespace DSQL
}  // namespace Aws
