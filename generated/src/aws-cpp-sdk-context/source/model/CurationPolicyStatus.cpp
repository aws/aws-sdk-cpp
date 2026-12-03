/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/CurationPolicyStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {
namespace CurationPolicyStatusMapper {

static const int DRAFT_HASH = HashingUtils::HashString("DRAFT");
static const int ACTIVE_HASH = HashingUtils::HashString("ACTIVE");
static const int DELETED_HASH = HashingUtils::HashString("DELETED");

CurationPolicyStatus GetCurationPolicyStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == DRAFT_HASH) {
    return CurationPolicyStatus::DRAFT;
  } else if (hashCode == ACTIVE_HASH) {
    return CurationPolicyStatus::ACTIVE;
  } else if (hashCode == DELETED_HASH) {
    return CurationPolicyStatus::DELETED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<CurationPolicyStatus>(hashCode);
  }

  return CurationPolicyStatus::NOT_SET;
}

Aws::String GetNameForCurationPolicyStatus(CurationPolicyStatus enumValue) {
  switch (enumValue) {
    case CurationPolicyStatus::NOT_SET:
      return {};
    case CurationPolicyStatus::DRAFT:
      return "DRAFT";
    case CurationPolicyStatus::ACTIVE:
      return "ACTIVE";
    case CurationPolicyStatus::DELETED:
      return "DELETED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace CurationPolicyStatusMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
