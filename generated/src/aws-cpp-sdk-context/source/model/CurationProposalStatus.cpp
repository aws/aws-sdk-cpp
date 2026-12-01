/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/CurationProposalStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {
namespace CurationProposalStatusMapper {

static const int PENDING_REVIEW_HASH = HashingUtils::HashString("PENDING_REVIEW");
static const int APPROVED_HASH = HashingUtils::HashString("APPROVED");
static const int REJECTED_HASH = HashingUtils::HashString("REJECTED");
static const int SUPERSEDED_HASH = HashingUtils::HashString("SUPERSEDED");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");
static const int PUBLISHING_HASH = HashingUtils::HashString("PUBLISHING");
static const int ARCHIVED_HASH = HashingUtils::HashString("ARCHIVED");

CurationProposalStatus GetCurationProposalStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PENDING_REVIEW_HASH) {
    return CurationProposalStatus::PENDING_REVIEW;
  } else if (hashCode == APPROVED_HASH) {
    return CurationProposalStatus::APPROVED;
  } else if (hashCode == REJECTED_HASH) {
    return CurationProposalStatus::REJECTED;
  } else if (hashCode == SUPERSEDED_HASH) {
    return CurationProposalStatus::SUPERSEDED;
  } else if (hashCode == FAILED_HASH) {
    return CurationProposalStatus::FAILED;
  } else if (hashCode == PUBLISHING_HASH) {
    return CurationProposalStatus::PUBLISHING;
  } else if (hashCode == ARCHIVED_HASH) {
    return CurationProposalStatus::ARCHIVED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<CurationProposalStatus>(hashCode);
  }

  return CurationProposalStatus::NOT_SET;
}

Aws::String GetNameForCurationProposalStatus(CurationProposalStatus enumValue) {
  switch (enumValue) {
    case CurationProposalStatus::NOT_SET:
      return {};
    case CurationProposalStatus::PENDING_REVIEW:
      return "PENDING_REVIEW";
    case CurationProposalStatus::APPROVED:
      return "APPROVED";
    case CurationProposalStatus::REJECTED:
      return "REJECTED";
    case CurationProposalStatus::SUPERSEDED:
      return "SUPERSEDED";
    case CurationProposalStatus::FAILED:
      return "FAILED";
    case CurationProposalStatus::PUBLISHING:
      return "PUBLISHING";
    case CurationProposalStatus::ARCHIVED:
      return "ARCHIVED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace CurationProposalStatusMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
