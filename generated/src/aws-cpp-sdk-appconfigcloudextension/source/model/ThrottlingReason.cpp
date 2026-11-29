/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appconfigcloudextension/model/ThrottlingReason.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppConfigCloudExtension {
namespace Model {
namespace ThrottlingReasonMapper {

static const int THROTTLED_BY_RUNTIME_HASH = HashingUtils::HashString("THROTTLED_BY_RUNTIME");
static const int THROTTLED_BY_REMOTE_HASH = HashingUtils::HashString("THROTTLED_BY_REMOTE");

ThrottlingReason GetThrottlingReasonForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == THROTTLED_BY_RUNTIME_HASH) {
    return ThrottlingReason::THROTTLED_BY_RUNTIME;
  } else if (hashCode == THROTTLED_BY_REMOTE_HASH) {
    return ThrottlingReason::THROTTLED_BY_REMOTE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ThrottlingReason>(hashCode);
  }

  return ThrottlingReason::NOT_SET;
}

Aws::String GetNameForThrottlingReason(ThrottlingReason enumValue) {
  switch (enumValue) {
    case ThrottlingReason::NOT_SET:
      return {};
    case ThrottlingReason::THROTTLED_BY_RUNTIME:
      return "THROTTLED_BY_RUNTIME";
    case ThrottlingReason::THROTTLED_BY_REMOTE:
      return "THROTTLED_BY_REMOTE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ThrottlingReasonMapper
}  // namespace Model
}  // namespace AppConfigCloudExtension
}  // namespace Aws
