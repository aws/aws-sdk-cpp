/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/dsql/model/ClusterStatusReason.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace DSQL {
namespace Model {

ClusterStatusReason::ClusterStatusReason(JsonView jsonValue) { *this = jsonValue; }

ClusterStatusReason& ClusterStatusReason::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("error")) {
    m_error = ClusterStatusReasonCodeMapper::GetClusterStatusReasonCodeForName(jsonValue.GetString("error"));
    m_errorHasBeenSet = true;
  }
  return *this;
}

JsonValue ClusterStatusReason::Jsonize() const {
  JsonValue payload;

  if (m_errorHasBeenSet) {
    payload.WithString("error", ClusterStatusReasonCodeMapper::GetNameForClusterStatusReasonCode(m_error));
  }

  return payload;
}

}  // namespace Model
}  // namespace DSQL
}  // namespace Aws
