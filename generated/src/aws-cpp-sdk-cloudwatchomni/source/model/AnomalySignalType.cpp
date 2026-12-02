/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/AnomalySignalType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {
namespace AnomalySignalTypeMapper {

static const int logs_HASH = HashingUtils::HashString("logs");
static const int metrics_HASH = HashingUtils::HashString("metrics");
static const int traces_HASH = HashingUtils::HashString("traces");

AnomalySignalType GetAnomalySignalTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == logs_HASH) {
    return AnomalySignalType::logs;
  } else if (hashCode == metrics_HASH) {
    return AnomalySignalType::metrics;
  } else if (hashCode == traces_HASH) {
    return AnomalySignalType::traces;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AnomalySignalType>(hashCode);
  }

  return AnomalySignalType::NOT_SET;
}

Aws::String GetNameForAnomalySignalType(AnomalySignalType enumValue) {
  switch (enumValue) {
    case AnomalySignalType::NOT_SET:
      return {};
    case AnomalySignalType::logs:
      return "logs";
    case AnomalySignalType::metrics:
      return "metrics";
    case AnomalySignalType::traces:
      return "traces";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AnomalySignalTypeMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
