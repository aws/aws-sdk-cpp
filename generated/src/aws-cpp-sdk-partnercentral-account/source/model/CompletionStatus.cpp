/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/partnercentral-account/model/CompletionStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace PartnerCentralAccount {
namespace Model {
namespace CompletionStatusMapper {

static const int COMPLETED_HASH = HashingUtils::HashString("COMPLETED");
static const int DID_NOT_MEET_HASH = HashingUtils::HashString("DID_NOT_MEET");

CompletionStatus GetCompletionStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == COMPLETED_HASH) {
    return CompletionStatus::COMPLETED;
  } else if (hashCode == DID_NOT_MEET_HASH) {
    return CompletionStatus::DID_NOT_MEET;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<CompletionStatus>(hashCode);
  }

  return CompletionStatus::NOT_SET;
}

Aws::String GetNameForCompletionStatus(CompletionStatus enumValue) {
  switch (enumValue) {
    case CompletionStatus::NOT_SET:
      return {};
    case CompletionStatus::COMPLETED:
      return "COMPLETED";
    case CompletionStatus::DID_NOT_MEET:
      return "DID_NOT_MEET";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace CompletionStatusMapper
}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
