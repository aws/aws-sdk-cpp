/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/ec2/model/FailoverReadiness.h>

using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {
namespace FailoverReadinessMapper {

static const int ready_HASH = HashingUtils::HashString("ready");
static const int not_ready_HASH = HashingUtils::HashString("not-ready");
static const int insufficient_data_HASH = HashingUtils::HashString("insufficient-data");

FailoverReadiness GetFailoverReadinessForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ready_HASH) {
    return FailoverReadiness::ready;
  } else if (hashCode == not_ready_HASH) {
    return FailoverReadiness::not_ready;
  } else if (hashCode == insufficient_data_HASH) {
    return FailoverReadiness::insufficient_data;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<FailoverReadiness>(hashCode);
  }

  return FailoverReadiness::NOT_SET;
}

Aws::String GetNameForFailoverReadiness(FailoverReadiness enumValue) {
  switch (enumValue) {
    case FailoverReadiness::NOT_SET:
      return {};
    case FailoverReadiness::ready:
      return "ready";
    case FailoverReadiness::not_ready:
      return "not-ready";
    case FailoverReadiness::insufficient_data:
      return "insufficient-data";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace FailoverReadinessMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
