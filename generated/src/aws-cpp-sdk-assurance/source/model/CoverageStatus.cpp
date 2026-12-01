/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/CoverageStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {
namespace CoverageStatusMapper {

static const int COMPLETE_HASH = HashingUtils::HashString("COMPLETE");
static const int PARTIAL_HASH = HashingUtils::HashString("PARTIAL");

CoverageStatus GetCoverageStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == COMPLETE_HASH) {
    return CoverageStatus::COMPLETE;
  } else if (hashCode == PARTIAL_HASH) {
    return CoverageStatus::PARTIAL;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<CoverageStatus>(hashCode);
  }

  return CoverageStatus::NOT_SET;
}

Aws::String GetNameForCoverageStatus(CoverageStatus enumValue) {
  switch (enumValue) {
    case CoverageStatus::NOT_SET:
      return {};
    case CoverageStatus::COMPLETE:
      return "COMPLETE";
    case CoverageStatus::PARTIAL:
      return "PARTIAL";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace CoverageStatusMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
