/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sesv2/model/HealthStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {
namespace HealthStatusMapper {

static const int HEALTHY_HASH = HashingUtils::HashString("HEALTHY");
static const int INFO_HASH = HashingUtils::HashString("INFO");
static const int WARNING_HASH = HashingUtils::HashString("WARNING");
static const int INSUFFICIENT_DATA_HASH = HashingUtils::HashString("INSUFFICIENT_DATA");
static const int DISABLED_HASH = HashingUtils::HashString("DISABLED");

HealthStatus GetHealthStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == HEALTHY_HASH) {
    return HealthStatus::HEALTHY;
  } else if (hashCode == INFO_HASH) {
    return HealthStatus::INFO;
  } else if (hashCode == WARNING_HASH) {
    return HealthStatus::WARNING;
  } else if (hashCode == INSUFFICIENT_DATA_HASH) {
    return HealthStatus::INSUFFICIENT_DATA;
  } else if (hashCode == DISABLED_HASH) {
    return HealthStatus::DISABLED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<HealthStatus>(hashCode);
  }

  return HealthStatus::NOT_SET;
}

Aws::String GetNameForHealthStatus(HealthStatus enumValue) {
  switch (enumValue) {
    case HealthStatus::NOT_SET:
      return {};
    case HealthStatus::HEALTHY:
      return "HEALTHY";
    case HealthStatus::INFO:
      return "INFO";
    case HealthStatus::WARNING:
      return "WARNING";
    case HealthStatus::INSUFFICIENT_DATA:
      return "INSUFFICIENT_DATA";
    case HealthStatus::DISABLED:
      return "DISABLED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace HealthStatusMapper
}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
