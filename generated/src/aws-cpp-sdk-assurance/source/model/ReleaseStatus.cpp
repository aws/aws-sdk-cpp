/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/ReleaseStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {
namespace ReleaseStatusMapper {

static const int ACTIVE_HASH = HashingUtils::HashString("ACTIVE");
static const int PENDING_HASH = HashingUtils::HashString("PENDING");
static const int PRE_PROD_HASH = HashingUtils::HashString("PRE_PROD");

ReleaseStatus GetReleaseStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ACTIVE_HASH) {
    return ReleaseStatus::ACTIVE;
  } else if (hashCode == PENDING_HASH) {
    return ReleaseStatus::PENDING;
  } else if (hashCode == PRE_PROD_HASH) {
    return ReleaseStatus::PRE_PROD;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ReleaseStatus>(hashCode);
  }

  return ReleaseStatus::NOT_SET;
}

Aws::String GetNameForReleaseStatus(ReleaseStatus enumValue) {
  switch (enumValue) {
    case ReleaseStatus::NOT_SET:
      return {};
    case ReleaseStatus::ACTIVE:
      return "ACTIVE";
    case ReleaseStatus::PENDING:
      return "PENDING";
    case ReleaseStatus::PRE_PROD:
      return "PRE_PROD";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ReleaseStatusMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
