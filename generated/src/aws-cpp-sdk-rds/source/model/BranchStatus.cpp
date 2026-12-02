/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/rds/model/BranchStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace RDS {
namespace Model {
namespace BranchStatusMapper {

static const int creating_HASH = HashingUtils::HashString("creating");
static const int available_HASH = HashingUtils::HashString("available");
static const int deleting_HASH = HashingUtils::HashString("deleting");
static const int failed_HASH = HashingUtils::HashString("failed");
static const int insufficient_capacity_HASH = HashingUtils::HashString("insufficient-capacity");
static const int incompatible_network_HASH = HashingUtils::HashString("incompatible-network");

BranchStatus GetBranchStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == creating_HASH) {
    return BranchStatus::creating;
  } else if (hashCode == available_HASH) {
    return BranchStatus::available;
  } else if (hashCode == deleting_HASH) {
    return BranchStatus::deleting;
  } else if (hashCode == failed_HASH) {
    return BranchStatus::failed;
  } else if (hashCode == insufficient_capacity_HASH) {
    return BranchStatus::insufficient_capacity;
  } else if (hashCode == incompatible_network_HASH) {
    return BranchStatus::incompatible_network;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<BranchStatus>(hashCode);
  }

  return BranchStatus::NOT_SET;
}

Aws::String GetNameForBranchStatus(BranchStatus enumValue) {
  switch (enumValue) {
    case BranchStatus::NOT_SET:
      return {};
    case BranchStatus::creating:
      return "creating";
    case BranchStatus::available:
      return "available";
    case BranchStatus::deleting:
      return "deleting";
    case BranchStatus::failed:
      return "failed";
    case BranchStatus::insufficient_capacity:
      return "insufficient-capacity";
    case BranchStatus::incompatible_network:
      return "incompatible-network";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace BranchStatusMapper
}  // namespace Model
}  // namespace RDS
}  // namespace Aws
