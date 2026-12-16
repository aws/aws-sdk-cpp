/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sesv2/model/HealthStatusReason.h>

using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {
namespace HealthStatusReasonMapper {

static const int PENDING_HASH = HashingUtils::HashString("PENDING");
static const int STALE_HASH = HashingUtils::HashString("STALE");
static const int NOT_APPLICABLE_HASH = HashingUtils::HashString("NOT_APPLICABLE");
static const int PROBATION_HASH = HashingUtils::HashString("PROBATION");
static const int SHUTDOWN_HASH = HashingUtils::HashString("SHUTDOWN");

HealthStatusReason GetHealthStatusReasonForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PENDING_HASH) {
    return HealthStatusReason::PENDING;
  } else if (hashCode == STALE_HASH) {
    return HealthStatusReason::STALE;
  } else if (hashCode == NOT_APPLICABLE_HASH) {
    return HealthStatusReason::NOT_APPLICABLE;
  } else if (hashCode == PROBATION_HASH) {
    return HealthStatusReason::PROBATION;
  } else if (hashCode == SHUTDOWN_HASH) {
    return HealthStatusReason::SHUTDOWN;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<HealthStatusReason>(hashCode);
  }

  return HealthStatusReason::NOT_SET;
}

Aws::String GetNameForHealthStatusReason(HealthStatusReason enumValue) {
  switch (enumValue) {
    case HealthStatusReason::NOT_SET:
      return {};
    case HealthStatusReason::PENDING:
      return "PENDING";
    case HealthStatusReason::STALE:
      return "STALE";
    case HealthStatusReason::NOT_APPLICABLE:
      return "NOT_APPLICABLE";
    case HealthStatusReason::PROBATION:
      return "PROBATION";
    case HealthStatusReason::SHUTDOWN:
      return "SHUTDOWN";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace HealthStatusReasonMapper
}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
