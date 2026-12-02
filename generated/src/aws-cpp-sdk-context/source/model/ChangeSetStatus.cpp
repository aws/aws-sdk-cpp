/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/ChangeSetStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {
namespace ChangeSetStatusMapper {

static const int DRAFT_HASH = HashingUtils::HashString("DRAFT");
static const int PENDING_HASH = HashingUtils::HashString("PENDING");
static const int AUTHORIZED_HASH = HashingUtils::HashString("AUTHORIZED");
static const int SUPPRESSED_HASH = HashingUtils::HashString("SUPPRESSED");
static const int PUBLISHED_HASH = HashingUtils::HashString("PUBLISHED");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");

ChangeSetStatus GetChangeSetStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == DRAFT_HASH) {
    return ChangeSetStatus::DRAFT;
  } else if (hashCode == PENDING_HASH) {
    return ChangeSetStatus::PENDING;
  } else if (hashCode == AUTHORIZED_HASH) {
    return ChangeSetStatus::AUTHORIZED;
  } else if (hashCode == SUPPRESSED_HASH) {
    return ChangeSetStatus::SUPPRESSED;
  } else if (hashCode == PUBLISHED_HASH) {
    return ChangeSetStatus::PUBLISHED;
  } else if (hashCode == FAILED_HASH) {
    return ChangeSetStatus::FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ChangeSetStatus>(hashCode);
  }

  return ChangeSetStatus::NOT_SET;
}

Aws::String GetNameForChangeSetStatus(ChangeSetStatus enumValue) {
  switch (enumValue) {
    case ChangeSetStatus::NOT_SET:
      return {};
    case ChangeSetStatus::DRAFT:
      return "DRAFT";
    case ChangeSetStatus::PENDING:
      return "PENDING";
    case ChangeSetStatus::AUTHORIZED:
      return "AUTHORIZED";
    case ChangeSetStatus::SUPPRESSED:
      return "SUPPRESSED";
    case ChangeSetStatus::PUBLISHED:
      return "PUBLISHED";
    case ChangeSetStatus::FAILED:
      return "FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ChangeSetStatusMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
