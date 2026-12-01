/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/ApiKeyStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace ApiKeyStatusMapper {

static const int ACTIVE_HASH = HashingUtils::HashString("ACTIVE");
static const int INACTIVE_HASH = HashingUtils::HashString("INACTIVE");

ApiKeyStatus GetApiKeyStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ACTIVE_HASH) {
    return ApiKeyStatus::ACTIVE;
  } else if (hashCode == INACTIVE_HASH) {
    return ApiKeyStatus::INACTIVE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ApiKeyStatus>(hashCode);
  }

  return ApiKeyStatus::NOT_SET;
}

Aws::String GetNameForApiKeyStatus(ApiKeyStatus enumValue) {
  switch (enumValue) {
    case ApiKeyStatus::NOT_SET:
      return {};
    case ApiKeyStatus::ACTIVE:
      return "ACTIVE";
    case ApiKeyStatus::INACTIVE:
      return "INACTIVE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ApiKeyStatusMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
