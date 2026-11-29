/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/workspaces/model/AgenticRuntimeErrorCode.h>

using namespace Aws::Utils;

namespace Aws {
namespace WorkSpaces {
namespace Model {
namespace AgenticRuntimeErrorCodeMapper {

static const int BOOT_HASH = HashingUtils::HashString("BOOT");
static const int INSTALL_HASH = HashingUtils::HashString("INSTALL");
static const int RECONCILE_HASH = HashingUtils::HashString("RECONCILE");
static const int SELF_UPDATE_HASH = HashingUtils::HashString("SELF_UPDATE");
static const int ROLLBACK_HASH = HashingUtils::HashString("ROLLBACK");
static const int AGENT_UPDATE_REQUIRED_HASH = HashingUtils::HashString("AGENT_UPDATE_REQUIRED");
static const int CREDENTIAL_REFRESH_FAILING_HASH = HashingUtils::HashString("CREDENTIAL_REFRESH_FAILING");
static const int PERMISSION_DENIED_HASH = HashingUtils::HashString("PERMISSION_DENIED");
static const int SESSION_CAPACITY_EXHAUSTED_HASH = HashingUtils::HashString("SESSION_CAPACITY_EXHAUSTED");
static const int BOOT_TIMED_OUT_HASH = HashingUtils::HashString("BOOT_TIMED_OUT");
static const int RECONCILE_TIMED_OUT_HASH = HashingUtils::HashString("RECONCILE_TIMED_OUT");
static const int CODING_AGENT_BINARY_MISSING_HASH = HashingUtils::HashString("CODING_AGENT_BINARY_MISSING");
static const int CODING_AGENT_BINARY_CORRUPT_HASH = HashingUtils::HashString("CODING_AGENT_BINARY_CORRUPT");
static const int CREDENTIALS_EXPIRED_HASH = HashingUtils::HashString("CREDENTIALS_EXPIRED");
static const int CONFIG_APPLY_FAILED_HASH = HashingUtils::HashString("CONFIG_APPLY_FAILED");
static const int DCV_CHANNEL_UNAVAILABLE_HASH = HashingUtils::HashString("DCV_CHANNEL_UNAVAILABLE");
static const int WORKSPACE_NOT_RUNNING_HASH = HashingUtils::HashString("WORKSPACE_NOT_RUNNING");
static const int AGENT_UNREACHABLE_HASH = HashingUtils::HashString("AGENT_UNREACHABLE");

AgenticRuntimeErrorCode GetAgenticRuntimeErrorCodeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == BOOT_HASH) {
    return AgenticRuntimeErrorCode::BOOT;
  } else if (hashCode == INSTALL_HASH) {
    return AgenticRuntimeErrorCode::INSTALL;
  } else if (hashCode == RECONCILE_HASH) {
    return AgenticRuntimeErrorCode::RECONCILE;
  } else if (hashCode == SELF_UPDATE_HASH) {
    return AgenticRuntimeErrorCode::SELF_UPDATE;
  } else if (hashCode == ROLLBACK_HASH) {
    return AgenticRuntimeErrorCode::ROLLBACK;
  } else if (hashCode == AGENT_UPDATE_REQUIRED_HASH) {
    return AgenticRuntimeErrorCode::AGENT_UPDATE_REQUIRED;
  } else if (hashCode == CREDENTIAL_REFRESH_FAILING_HASH) {
    return AgenticRuntimeErrorCode::CREDENTIAL_REFRESH_FAILING;
  } else if (hashCode == PERMISSION_DENIED_HASH) {
    return AgenticRuntimeErrorCode::PERMISSION_DENIED;
  } else if (hashCode == SESSION_CAPACITY_EXHAUSTED_HASH) {
    return AgenticRuntimeErrorCode::SESSION_CAPACITY_EXHAUSTED;
  } else if (hashCode == BOOT_TIMED_OUT_HASH) {
    return AgenticRuntimeErrorCode::BOOT_TIMED_OUT;
  } else if (hashCode == RECONCILE_TIMED_OUT_HASH) {
    return AgenticRuntimeErrorCode::RECONCILE_TIMED_OUT;
  } else if (hashCode == CODING_AGENT_BINARY_MISSING_HASH) {
    return AgenticRuntimeErrorCode::CODING_AGENT_BINARY_MISSING;
  } else if (hashCode == CODING_AGENT_BINARY_CORRUPT_HASH) {
    return AgenticRuntimeErrorCode::CODING_AGENT_BINARY_CORRUPT;
  } else if (hashCode == CREDENTIALS_EXPIRED_HASH) {
    return AgenticRuntimeErrorCode::CREDENTIALS_EXPIRED;
  } else if (hashCode == CONFIG_APPLY_FAILED_HASH) {
    return AgenticRuntimeErrorCode::CONFIG_APPLY_FAILED;
  } else if (hashCode == DCV_CHANNEL_UNAVAILABLE_HASH) {
    return AgenticRuntimeErrorCode::DCV_CHANNEL_UNAVAILABLE;
  } else if (hashCode == WORKSPACE_NOT_RUNNING_HASH) {
    return AgenticRuntimeErrorCode::WORKSPACE_NOT_RUNNING;
  } else if (hashCode == AGENT_UNREACHABLE_HASH) {
    return AgenticRuntimeErrorCode::AGENT_UNREACHABLE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AgenticRuntimeErrorCode>(hashCode);
  }

  return AgenticRuntimeErrorCode::NOT_SET;
}

Aws::String GetNameForAgenticRuntimeErrorCode(AgenticRuntimeErrorCode enumValue) {
  switch (enumValue) {
    case AgenticRuntimeErrorCode::NOT_SET:
      return {};
    case AgenticRuntimeErrorCode::BOOT:
      return "BOOT";
    case AgenticRuntimeErrorCode::INSTALL:
      return "INSTALL";
    case AgenticRuntimeErrorCode::RECONCILE:
      return "RECONCILE";
    case AgenticRuntimeErrorCode::SELF_UPDATE:
      return "SELF_UPDATE";
    case AgenticRuntimeErrorCode::ROLLBACK:
      return "ROLLBACK";
    case AgenticRuntimeErrorCode::AGENT_UPDATE_REQUIRED:
      return "AGENT_UPDATE_REQUIRED";
    case AgenticRuntimeErrorCode::CREDENTIAL_REFRESH_FAILING:
      return "CREDENTIAL_REFRESH_FAILING";
    case AgenticRuntimeErrorCode::PERMISSION_DENIED:
      return "PERMISSION_DENIED";
    case AgenticRuntimeErrorCode::SESSION_CAPACITY_EXHAUSTED:
      return "SESSION_CAPACITY_EXHAUSTED";
    case AgenticRuntimeErrorCode::BOOT_TIMED_OUT:
      return "BOOT_TIMED_OUT";
    case AgenticRuntimeErrorCode::RECONCILE_TIMED_OUT:
      return "RECONCILE_TIMED_OUT";
    case AgenticRuntimeErrorCode::CODING_AGENT_BINARY_MISSING:
      return "CODING_AGENT_BINARY_MISSING";
    case AgenticRuntimeErrorCode::CODING_AGENT_BINARY_CORRUPT:
      return "CODING_AGENT_BINARY_CORRUPT";
    case AgenticRuntimeErrorCode::CREDENTIALS_EXPIRED:
      return "CREDENTIALS_EXPIRED";
    case AgenticRuntimeErrorCode::CONFIG_APPLY_FAILED:
      return "CONFIG_APPLY_FAILED";
    case AgenticRuntimeErrorCode::DCV_CHANNEL_UNAVAILABLE:
      return "DCV_CHANNEL_UNAVAILABLE";
    case AgenticRuntimeErrorCode::WORKSPACE_NOT_RUNNING:
      return "WORKSPACE_NOT_RUNNING";
    case AgenticRuntimeErrorCode::AGENT_UNREACHABLE:
      return "AGENT_UNREACHABLE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AgenticRuntimeErrorCodeMapper
}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
