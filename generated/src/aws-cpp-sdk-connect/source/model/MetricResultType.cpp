/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/MetricResultType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {
namespace MetricResultTypeMapper {

static const int INTERVAL_HASH = HashingUtils::HashString("INTERVAL");
static const int SNAPSHOT_HASH = HashingUtils::HashString("SNAPSHOT");

MetricResultType GetMetricResultTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == INTERVAL_HASH) {
    return MetricResultType::INTERVAL;
  } else if (hashCode == SNAPSHOT_HASH) {
    return MetricResultType::SNAPSHOT;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<MetricResultType>(hashCode);
  }

  return MetricResultType::NOT_SET;
}

Aws::String GetNameForMetricResultType(MetricResultType enumValue) {
  switch (enumValue) {
    case MetricResultType::NOT_SET:
      return {};
    case MetricResultType::INTERVAL:
      return "INTERVAL";
    case MetricResultType::SNAPSHOT:
      return "SNAPSHOT";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace MetricResultTypeMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
