/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/dsql/model/EphemeralDetails.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace DSQL {
namespace Model {

EphemeralDetails::EphemeralDetails(JsonView jsonValue) { *this = jsonValue; }

EphemeralDetails& EphemeralDetails::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("clusterWillBeDeletedAt")) {
    m_clusterWillBeDeletedAt = jsonValue.GetDouble("clusterWillBeDeletedAt");
    m_clusterWillBeDeletedAtHasBeenSet = true;
  }
  return *this;
}

JsonValue EphemeralDetails::Jsonize() const {
  JsonValue payload;

  if (m_clusterWillBeDeletedAtHasBeenSet) {
    payload.WithDouble("clusterWillBeDeletedAt", m_clusterWillBeDeletedAt.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace DSQL
}  // namespace Aws
