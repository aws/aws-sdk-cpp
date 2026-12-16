/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/resiliencehubv2/model/TestTemplateTestBoundary.h>

using namespace Aws::Utils;

namespace Aws {
namespace resiliencehubv2 {
namespace Model {
namespace TestTemplateTestBoundaryMapper {

static const int MULTI_REGION_HASH = HashingUtils::HashString("MULTI_REGION");
static const int AVAILABILITY_ZONE_HASH = HashingUtils::HashString("AVAILABILITY_ZONE");
static const int REGION_HASH = HashingUtils::HashString("REGION");

TestTemplateTestBoundary GetTestTemplateTestBoundaryForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == MULTI_REGION_HASH) {
    return TestTemplateTestBoundary::MULTI_REGION;
  } else if (hashCode == AVAILABILITY_ZONE_HASH) {
    return TestTemplateTestBoundary::AVAILABILITY_ZONE;
  } else if (hashCode == REGION_HASH) {
    return TestTemplateTestBoundary::REGION;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<TestTemplateTestBoundary>(hashCode);
  }

  return TestTemplateTestBoundary::NOT_SET;
}

Aws::String GetNameForTestTemplateTestBoundary(TestTemplateTestBoundary enumValue) {
  switch (enumValue) {
    case TestTemplateTestBoundary::NOT_SET:
      return {};
    case TestTemplateTestBoundary::MULTI_REGION:
      return "MULTI_REGION";
    case TestTemplateTestBoundary::AVAILABILITY_ZONE:
      return "AVAILABILITY_ZONE";
    case TestTemplateTestBoundary::REGION:
      return "REGION";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace TestTemplateTestBoundaryMapper
}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
