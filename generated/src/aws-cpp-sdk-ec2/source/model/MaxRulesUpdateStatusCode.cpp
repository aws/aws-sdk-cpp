/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/ec2/model/MaxRulesUpdateStatusCode.h>

using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {
namespace MaxRulesUpdateStatusCodeMapper {

static const int modify_in_progress_HASH = HashingUtils::HashString("modify-in-progress");
static const int modify_complete_HASH = HashingUtils::HashString("modify-complete");
static const int modify_failed_HASH = HashingUtils::HashString("modify-failed");

MaxRulesUpdateStatusCode GetMaxRulesUpdateStatusCodeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == modify_in_progress_HASH) {
    return MaxRulesUpdateStatusCode::modify_in_progress;
  } else if (hashCode == modify_complete_HASH) {
    return MaxRulesUpdateStatusCode::modify_complete;
  } else if (hashCode == modify_failed_HASH) {
    return MaxRulesUpdateStatusCode::modify_failed;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<MaxRulesUpdateStatusCode>(hashCode);
  }

  return MaxRulesUpdateStatusCode::NOT_SET;
}

Aws::String GetNameForMaxRulesUpdateStatusCode(MaxRulesUpdateStatusCode enumValue) {
  switch (enumValue) {
    case MaxRulesUpdateStatusCode::NOT_SET:
      return {};
    case MaxRulesUpdateStatusCode::modify_in_progress:
      return "modify-in-progress";
    case MaxRulesUpdateStatusCode::modify_complete:
      return "modify-complete";
    case MaxRulesUpdateStatusCode::modify_failed:
      return "modify-failed";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace MaxRulesUpdateStatusCodeMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
