/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/drs/model/MultiAzEnabledType.h>

using namespace Aws::Utils;

namespace Aws {
namespace drs {
namespace Model {
namespace MultiAzEnabledTypeMapper {

static const int MULTI_AZ_ENABLED_VOLUME_HASH = HashingUtils::HashString("MULTI_AZ_ENABLED_VOLUME");

MultiAzEnabledType GetMultiAzEnabledTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == MULTI_AZ_ENABLED_VOLUME_HASH) {
    return MultiAzEnabledType::MULTI_AZ_ENABLED_VOLUME;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<MultiAzEnabledType>(hashCode);
  }

  return MultiAzEnabledType::NOT_SET;
}

Aws::String GetNameForMultiAzEnabledType(MultiAzEnabledType enumValue) {
  switch (enumValue) {
    case MultiAzEnabledType::NOT_SET:
      return {};
    case MultiAzEnabledType::MULTI_AZ_ENABLED_VOLUME:
      return "MULTI_AZ_ENABLED_VOLUME";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace MultiAzEnabledTypeMapper
}  // namespace Model
}  // namespace drs
}  // namespace Aws
