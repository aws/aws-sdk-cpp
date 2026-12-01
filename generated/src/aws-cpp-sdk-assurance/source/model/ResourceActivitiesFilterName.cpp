/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/ResourceActivitiesFilterName.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {
namespace ResourceActivitiesFilterNameMapper {

static const int sessionId_HASH = HashingUtils::HashString("sessionId");

ResourceActivitiesFilterName GetResourceActivitiesFilterNameForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == sessionId_HASH) {
    return ResourceActivitiesFilterName::sessionId;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ResourceActivitiesFilterName>(hashCode);
  }

  return ResourceActivitiesFilterName::NOT_SET;
}

Aws::String GetNameForResourceActivitiesFilterName(ResourceActivitiesFilterName enumValue) {
  switch (enumValue) {
    case ResourceActivitiesFilterName::NOT_SET:
      return {};
    case ResourceActivitiesFilterName::sessionId:
      return "sessionId";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ResourceActivitiesFilterNameMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
