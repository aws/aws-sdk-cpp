/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/model/FilterComparison.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CODA {
namespace Model {
namespace FilterComparisonMapper {

static const int EQUALS_HASH = HashingUtils::HashString("EQUALS");
static const int CONTAINS_HASH = HashingUtils::HashString("CONTAINS");

FilterComparison GetFilterComparisonForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == EQUALS_HASH) {
    return FilterComparison::EQUALS;
  } else if (hashCode == CONTAINS_HASH) {
    return FilterComparison::CONTAINS;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<FilterComparison>(hashCode);
  }

  return FilterComparison::NOT_SET;
}

Aws::String GetNameForFilterComparison(FilterComparison enumValue) {
  switch (enumValue) {
    case FilterComparison::NOT_SET:
      return {};
    case FilterComparison::EQUALS:
      return "EQUALS";
    case FilterComparison::CONTAINS:
      return "CONTAINS";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace FilterComparisonMapper
}  // namespace Model
}  // namespace CODA
}  // namespace Aws
