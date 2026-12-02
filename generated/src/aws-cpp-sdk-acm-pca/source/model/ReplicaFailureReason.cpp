/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm-pca/model/ReplicaFailureReason.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACMPCA {
namespace Model {
namespace ReplicaFailureReasonMapper {

static const int REQUEST_TIMED_OUT_HASH = HashingUtils::HashString("REQUEST_TIMED_OUT");
static const int LIMIT_EXCEEDED_HASH = HashingUtils::HashString("LIMIT_EXCEEDED");
static const int INVALID_TAG_HASH = HashingUtils::HashString("INVALID_TAG");
static const int CONFLICT_HASH = HashingUtils::HashString("CONFLICT");
static const int REQUEST_IN_PROGRESS_HASH = HashingUtils::HashString("REQUEST_IN_PROGRESS");
static const int OTHER_HASH = HashingUtils::HashString("OTHER");

ReplicaFailureReason GetReplicaFailureReasonForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == REQUEST_TIMED_OUT_HASH) {
    return ReplicaFailureReason::REQUEST_TIMED_OUT;
  } else if (hashCode == LIMIT_EXCEEDED_HASH) {
    return ReplicaFailureReason::LIMIT_EXCEEDED;
  } else if (hashCode == INVALID_TAG_HASH) {
    return ReplicaFailureReason::INVALID_TAG;
  } else if (hashCode == CONFLICT_HASH) {
    return ReplicaFailureReason::CONFLICT;
  } else if (hashCode == REQUEST_IN_PROGRESS_HASH) {
    return ReplicaFailureReason::REQUEST_IN_PROGRESS;
  } else if (hashCode == OTHER_HASH) {
    return ReplicaFailureReason::OTHER;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ReplicaFailureReason>(hashCode);
  }

  return ReplicaFailureReason::NOT_SET;
}

Aws::String GetNameForReplicaFailureReason(ReplicaFailureReason enumValue) {
  switch (enumValue) {
    case ReplicaFailureReason::NOT_SET:
      return {};
    case ReplicaFailureReason::REQUEST_TIMED_OUT:
      return "REQUEST_TIMED_OUT";
    case ReplicaFailureReason::LIMIT_EXCEEDED:
      return "LIMIT_EXCEEDED";
    case ReplicaFailureReason::INVALID_TAG:
      return "INVALID_TAG";
    case ReplicaFailureReason::CONFLICT:
      return "CONFLICT";
    case ReplicaFailureReason::REQUEST_IN_PROGRESS:
      return "REQUEST_IN_PROGRESS";
    case ReplicaFailureReason::OTHER:
      return "OTHER";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ReplicaFailureReasonMapper
}  // namespace Model
}  // namespace ACMPCA
}  // namespace Aws
