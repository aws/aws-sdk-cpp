/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/credentialbroker-control/model/ConflictExceptionReason.h>

using namespace Aws::Utils;

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {
namespace ConflictExceptionReasonMapper {

static const int RESOURCE_ALREADY_EXISTS_HASH = HashingUtils::HashString("RESOURCE_ALREADY_EXISTS");
static const int CONCURRENT_MODIFICATION_HASH = HashingUtils::HashString("CONCURRENT_MODIFICATION");
static const int RESOURCE_STATE_CONFLICT_HASH = HashingUtils::HashString("RESOURCE_STATE_CONFLICT");
static const int KEY_TRANSITION_IN_PROGRESS_HASH = HashingUtils::HashString("KEY_TRANSITION_IN_PROGRESS");
static const int SESSION_STATE_CONFLICT_HASH = HashingUtils::HashString("SESSION_STATE_CONFLICT");

ConflictExceptionReason GetConflictExceptionReasonForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == RESOURCE_ALREADY_EXISTS_HASH) {
    return ConflictExceptionReason::RESOURCE_ALREADY_EXISTS;
  } else if (hashCode == CONCURRENT_MODIFICATION_HASH) {
    return ConflictExceptionReason::CONCURRENT_MODIFICATION;
  } else if (hashCode == RESOURCE_STATE_CONFLICT_HASH) {
    return ConflictExceptionReason::RESOURCE_STATE_CONFLICT;
  } else if (hashCode == KEY_TRANSITION_IN_PROGRESS_HASH) {
    return ConflictExceptionReason::KEY_TRANSITION_IN_PROGRESS;
  } else if (hashCode == SESSION_STATE_CONFLICT_HASH) {
    return ConflictExceptionReason::SESSION_STATE_CONFLICT;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ConflictExceptionReason>(hashCode);
  }

  return ConflictExceptionReason::NOT_SET;
}

Aws::String GetNameForConflictExceptionReason(ConflictExceptionReason enumValue) {
  switch (enumValue) {
    case ConflictExceptionReason::NOT_SET:
      return {};
    case ConflictExceptionReason::RESOURCE_ALREADY_EXISTS:
      return "RESOURCE_ALREADY_EXISTS";
    case ConflictExceptionReason::CONCURRENT_MODIFICATION:
      return "CONCURRENT_MODIFICATION";
    case ConflictExceptionReason::RESOURCE_STATE_CONFLICT:
      return "RESOURCE_STATE_CONFLICT";
    case ConflictExceptionReason::KEY_TRANSITION_IN_PROGRESS:
      return "KEY_TRANSITION_IN_PROGRESS";
    case ConflictExceptionReason::SESSION_STATE_CONFLICT:
      return "SESSION_STATE_CONFLICT";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ConflictExceptionReasonMapper
}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
