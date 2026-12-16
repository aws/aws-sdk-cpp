/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/dsql/model/PointInTimeSourceDetails.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace DSQL {
namespace Model {

PointInTimeSourceDetails::PointInTimeSourceDetails(JsonView jsonValue) { *this = jsonValue; }

PointInTimeSourceDetails& PointInTimeSourceDetails::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("sourceClusterArn")) {
    m_sourceClusterArn = jsonValue.GetString("sourceClusterArn");
    m_sourceClusterArnHasBeenSet = true;
  }
  return *this;
}

JsonValue PointInTimeSourceDetails::Jsonize() const {
  JsonValue payload;

  if (m_sourceClusterArnHasBeenSet) {
    payload.WithString("sourceClusterArn", m_sourceClusterArn);
  }

  return payload;
}

}  // namespace Model
}  // namespace DSQL
}  // namespace Aws
