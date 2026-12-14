/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/resiliencehubv2/model/TestBoundary.h>

using namespace Aws::Utils;

namespace Aws {
namespace resiliencehubv2 {
namespace Model {
namespace TestBoundaryMapper {

static const int MULTI_REGION_HASH = HashingUtils::HashString("MULTI_REGION");
static const int AVAILABILITY_ZONE_HASH = HashingUtils::HashString("AVAILABILITY_ZONE");
static const int REGION_HASH = HashingUtils::HashString("REGION");

TestBoundary GetTestBoundaryForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == MULTI_REGION_HASH) {
    return TestBoundary::MULTI_REGION;
  } else if (hashCode == AVAILABILITY_ZONE_HASH) {
    return TestBoundary::AVAILABILITY_ZONE;
  } else if (hashCode == REGION_HASH) {
    return TestBoundary::REGION;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<TestBoundary>(hashCode);
  }

  return TestBoundary::NOT_SET;
}

Aws::String GetNameForTestBoundary(TestBoundary enumValue) {
  switch (enumValue) {
    case TestBoundary::NOT_SET:
      return {};
    case TestBoundary::MULTI_REGION:
      return "MULTI_REGION";
    case TestBoundary::AVAILABILITY_ZONE:
      return "AVAILABILITY_ZONE";
    case TestBoundary::REGION:
      return "REGION";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace TestBoundaryMapper
}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
