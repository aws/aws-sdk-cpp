/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appconfigcloudextension/model/BadGatewayReason.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppConfigCloudExtension {
namespace Model {
namespace BadGatewayReasonMapper {

static const int PROFILE_NOT_FOUND_HASH = HashingUtils::HashString("PROFILE_NOT_FOUND");
static const int PROFILE_ACCESS_DENIED_HASH = HashingUtils::HashString("PROFILE_ACCESS_DENIED");
static const int PROFILE_RETRIEVAL_THROTTLED_HASH = HashingUtils::HashString("PROFILE_RETRIEVAL_THROTTLED");
static const int PROFILE_RETRIEVAL_FAILED_HASH = HashingUtils::HashString("PROFILE_RETRIEVAL_FAILED");
static const int PROFILE_UNREADABLE_HASH = HashingUtils::HashString("PROFILE_UNREADABLE");
static const int EXTENSION_INVALID_RESPONSE_HASH = HashingUtils::HashString("EXTENSION_INVALID_RESPONSE");
static const int EXTENSION_CRASHED_HASH = HashingUtils::HashString("EXTENSION_CRASHED");
static const int EXTENSION_INITIALIZE_FAILED_HASH = HashingUtils::HashString("EXTENSION_INITIALIZE_FAILED");
static const int EXTENSION_UNREADABLE_HASH = HashingUtils::HashString("EXTENSION_UNREADABLE");
static const int EXTENSION_LOAD_FAILED_HASH = HashingUtils::HashString("EXTENSION_LOAD_FAILED");
static const int REMOTE_UNREACHABLE_HASH = HashingUtils::HashString("REMOTE_UNREACHABLE");

BadGatewayReason GetBadGatewayReasonForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PROFILE_NOT_FOUND_HASH) {
    return BadGatewayReason::PROFILE_NOT_FOUND;
  } else if (hashCode == PROFILE_ACCESS_DENIED_HASH) {
    return BadGatewayReason::PROFILE_ACCESS_DENIED;
  } else if (hashCode == PROFILE_RETRIEVAL_THROTTLED_HASH) {
    return BadGatewayReason::PROFILE_RETRIEVAL_THROTTLED;
  } else if (hashCode == PROFILE_RETRIEVAL_FAILED_HASH) {
    return BadGatewayReason::PROFILE_RETRIEVAL_FAILED;
  } else if (hashCode == PROFILE_UNREADABLE_HASH) {
    return BadGatewayReason::PROFILE_UNREADABLE;
  } else if (hashCode == EXTENSION_INVALID_RESPONSE_HASH) {
    return BadGatewayReason::EXTENSION_INVALID_RESPONSE;
  } else if (hashCode == EXTENSION_CRASHED_HASH) {
    return BadGatewayReason::EXTENSION_CRASHED;
  } else if (hashCode == EXTENSION_INITIALIZE_FAILED_HASH) {
    return BadGatewayReason::EXTENSION_INITIALIZE_FAILED;
  } else if (hashCode == EXTENSION_UNREADABLE_HASH) {
    return BadGatewayReason::EXTENSION_UNREADABLE;
  } else if (hashCode == EXTENSION_LOAD_FAILED_HASH) {
    return BadGatewayReason::EXTENSION_LOAD_FAILED;
  } else if (hashCode == REMOTE_UNREACHABLE_HASH) {
    return BadGatewayReason::REMOTE_UNREACHABLE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<BadGatewayReason>(hashCode);
  }

  return BadGatewayReason::NOT_SET;
}

Aws::String GetNameForBadGatewayReason(BadGatewayReason enumValue) {
  switch (enumValue) {
    case BadGatewayReason::NOT_SET:
      return {};
    case BadGatewayReason::PROFILE_NOT_FOUND:
      return "PROFILE_NOT_FOUND";
    case BadGatewayReason::PROFILE_ACCESS_DENIED:
      return "PROFILE_ACCESS_DENIED";
    case BadGatewayReason::PROFILE_RETRIEVAL_THROTTLED:
      return "PROFILE_RETRIEVAL_THROTTLED";
    case BadGatewayReason::PROFILE_RETRIEVAL_FAILED:
      return "PROFILE_RETRIEVAL_FAILED";
    case BadGatewayReason::PROFILE_UNREADABLE:
      return "PROFILE_UNREADABLE";
    case BadGatewayReason::EXTENSION_INVALID_RESPONSE:
      return "EXTENSION_INVALID_RESPONSE";
    case BadGatewayReason::EXTENSION_CRASHED:
      return "EXTENSION_CRASHED";
    case BadGatewayReason::EXTENSION_INITIALIZE_FAILED:
      return "EXTENSION_INITIALIZE_FAILED";
    case BadGatewayReason::EXTENSION_UNREADABLE:
      return "EXTENSION_UNREADABLE";
    case BadGatewayReason::EXTENSION_LOAD_FAILED:
      return "EXTENSION_LOAD_FAILED";
    case BadGatewayReason::REMOTE_UNREACHABLE:
      return "REMOTE_UNREACHABLE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace BadGatewayReasonMapper
}  // namespace Model
}  // namespace AppConfigCloudExtension
}  // namespace Aws
