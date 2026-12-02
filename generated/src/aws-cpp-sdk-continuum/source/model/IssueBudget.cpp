/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/continuum/model/IssueBudget.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Continuum {
namespace Model {

IssueBudget::IssueBudget(JsonView jsonValue) { *this = jsonValue; }

IssueBudget& IssueBudget::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("maxIssuesPerScan")) {
    m_maxIssuesPerScan = jsonValue.GetInteger("maxIssuesPerScan");
    m_maxIssuesPerScanHasBeenSet = true;
  }
  return *this;
}

JsonValue IssueBudget::Jsonize() const {
  JsonValue payload;

  if (m_maxIssuesPerScanHasBeenSet) {
    payload.WithInteger("maxIssuesPerScan", m_maxIssuesPerScan);
  }

  return payload;
}

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
