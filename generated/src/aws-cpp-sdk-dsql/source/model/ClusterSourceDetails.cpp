/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/dsql/model/ClusterSourceDetails.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace DSQL {
namespace Model {

ClusterSourceDetails::ClusterSourceDetails(JsonView jsonValue) { *this = jsonValue; }

ClusterSourceDetails& ClusterSourceDetails::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("pointInTime")) {
    m_pointInTime = jsonValue.GetObject("pointInTime");
    m_pointInTimeHasBeenSet = true;
  }
  return *this;
}

JsonValue ClusterSourceDetails::Jsonize() const {
  JsonValue payload;

  if (m_pointInTimeHasBeenSet) {
    payload.WithObject("pointInTime", m_pointInTime.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace DSQL
}  // namespace Aws
