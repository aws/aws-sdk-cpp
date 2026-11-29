/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/workspaces/model/AgenticAccountSetupErrorCode.h>

using namespace Aws::Utils;

namespace Aws {
namespace WorkSpaces {
namespace Model {
namespace AgenticAccountSetupErrorCodeMapper {

static const int INFERENCE_PROVIDER_ACCESS_DENIED_HASH = HashingUtils::HashString("INFERENCE_PROVIDER_ACCESS_DENIED");
static const int GATEWAY_FAILED_HASH = HashingUtils::HashString("GATEWAY_FAILED");
static const int ROLE_NOT_ASSUMABLE_HASH = HashingUtils::HashString("ROLE_NOT_ASSUMABLE");
static const int INSUFFICIENT_CAPACITY_HASH = HashingUtils::HashString("INSUFFICIENT_CAPACITY");
static const int UNKNOWN_HASH = HashingUtils::HashString("UNKNOWN");
static const int INTERNAL_ERROR_HASH = HashingUtils::HashString("INTERNAL_ERROR");

AgenticAccountSetupErrorCode GetAgenticAccountSetupErrorCodeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == INFERENCE_PROVIDER_ACCESS_DENIED_HASH) {
    return AgenticAccountSetupErrorCode::INFERENCE_PROVIDER_ACCESS_DENIED;
  } else if (hashCode == GATEWAY_FAILED_HASH) {
    return AgenticAccountSetupErrorCode::GATEWAY_FAILED;
  } else if (hashCode == ROLE_NOT_ASSUMABLE_HASH) {
    return AgenticAccountSetupErrorCode::ROLE_NOT_ASSUMABLE;
  } else if (hashCode == INSUFFICIENT_CAPACITY_HASH) {
    return AgenticAccountSetupErrorCode::INSUFFICIENT_CAPACITY;
  } else if (hashCode == UNKNOWN_HASH) {
    return AgenticAccountSetupErrorCode::UNKNOWN;
  } else if (hashCode == INTERNAL_ERROR_HASH) {
    return AgenticAccountSetupErrorCode::INTERNAL_ERROR;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AgenticAccountSetupErrorCode>(hashCode);
  }

  return AgenticAccountSetupErrorCode::NOT_SET;
}

Aws::String GetNameForAgenticAccountSetupErrorCode(AgenticAccountSetupErrorCode enumValue) {
  switch (enumValue) {
    case AgenticAccountSetupErrorCode::NOT_SET:
      return {};
    case AgenticAccountSetupErrorCode::INFERENCE_PROVIDER_ACCESS_DENIED:
      return "INFERENCE_PROVIDER_ACCESS_DENIED";
    case AgenticAccountSetupErrorCode::GATEWAY_FAILED:
      return "GATEWAY_FAILED";
    case AgenticAccountSetupErrorCode::ROLE_NOT_ASSUMABLE:
      return "ROLE_NOT_ASSUMABLE";
    case AgenticAccountSetupErrorCode::INSUFFICIENT_CAPACITY:
      return "INSUFFICIENT_CAPACITY";
    case AgenticAccountSetupErrorCode::UNKNOWN:
      return "UNKNOWN";
    case AgenticAccountSetupErrorCode::INTERNAL_ERROR:
      return "INTERNAL_ERROR";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AgenticAccountSetupErrorCodeMapper
}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
