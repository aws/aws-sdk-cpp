/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/customer-profiles/model/IntentErrorCode.h>

using namespace Aws::Utils;

namespace Aws {
namespace CustomerProfiles {
namespace Model {
namespace IntentErrorCodeMapper {

static const int INSUFFICIENT_DATA_HASH = HashingUtils::HashString("INSUFFICIENT_DATA");
static const int INTENT_NOT_ENABLED_HASH = HashingUtils::HashString("INTENT_NOT_ENABLED");
static const int INTERNAL_SERVER_ERROR_HASH = HashingUtils::HashString("INTERNAL_SERVER_ERROR");

IntentErrorCode GetIntentErrorCodeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == INSUFFICIENT_DATA_HASH) {
    return IntentErrorCode::INSUFFICIENT_DATA;
  } else if (hashCode == INTENT_NOT_ENABLED_HASH) {
    return IntentErrorCode::INTENT_NOT_ENABLED;
  } else if (hashCode == INTERNAL_SERVER_ERROR_HASH) {
    return IntentErrorCode::INTERNAL_SERVER_ERROR;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<IntentErrorCode>(hashCode);
  }

  return IntentErrorCode::NOT_SET;
}

Aws::String GetNameForIntentErrorCode(IntentErrorCode enumValue) {
  switch (enumValue) {
    case IntentErrorCode::NOT_SET:
      return {};
    case IntentErrorCode::INSUFFICIENT_DATA:
      return "INSUFFICIENT_DATA";
    case IntentErrorCode::INTENT_NOT_ENABLED:
      return "INTENT_NOT_ENABLED";
    case IntentErrorCode::INTERNAL_SERVER_ERROR:
      return "INTERNAL_SERVER_ERROR";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace IntentErrorCodeMapper
}  // namespace Model
}  // namespace CustomerProfiles
}  // namespace Aws
