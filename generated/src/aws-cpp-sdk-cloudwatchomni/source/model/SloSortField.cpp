/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/SloSortField.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {
namespace SloSortFieldMapper {

static const int NAME_HASH = HashingUtils::HashString("NAME");
static const int STATE_HASH = HashingUtils::HashString("STATE");

SloSortField GetSloSortFieldForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == NAME_HASH) {
    return SloSortField::NAME;
  } else if (hashCode == STATE_HASH) {
    return SloSortField::STATE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SloSortField>(hashCode);
  }

  return SloSortField::NOT_SET;
}

Aws::String GetNameForSloSortField(SloSortField enumValue) {
  switch (enumValue) {
    case SloSortField::NOT_SET:
      return {};
    case SloSortField::NAME:
      return "NAME";
    case SloSortField::STATE:
      return "STATE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SloSortFieldMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
