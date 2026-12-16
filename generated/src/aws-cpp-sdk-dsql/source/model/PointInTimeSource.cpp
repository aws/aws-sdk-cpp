/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/dsql/model/PointInTimeSource.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace DSQL {
namespace Model {

PointInTimeSource::PointInTimeSource(JsonView jsonValue) { *this = jsonValue; }

PointInTimeSource& PointInTimeSource::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("sourceClusterIdentifier")) {
    m_sourceClusterIdentifier = jsonValue.GetString("sourceClusterIdentifier");
    m_sourceClusterIdentifierHasBeenSet = true;
  }
  if (jsonValue.ValueExists("target")) {
    m_target = jsonValue.GetObject("target");
    m_targetHasBeenSet = true;
  }
  return *this;
}

JsonValue PointInTimeSource::Jsonize() const {
  JsonValue payload;

  if (m_sourceClusterIdentifierHasBeenSet) {
    payload.WithString("sourceClusterIdentifier", m_sourceClusterIdentifier);
  }

  if (m_targetHasBeenSet) {
    payload.WithObject("target", m_target.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace DSQL
}  // namespace Aws
