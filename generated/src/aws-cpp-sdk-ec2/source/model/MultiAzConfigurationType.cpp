/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/ec2/model/MultiAzConfigurationType.h>

using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {
namespace MultiAzConfigurationTypeMapper {

static const int multi_az_1_HASH = HashingUtils::HashString("multi-az-1");

MultiAzConfigurationType GetMultiAzConfigurationTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == multi_az_1_HASH) {
    return MultiAzConfigurationType::multi_az_1;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<MultiAzConfigurationType>(hashCode);
  }

  return MultiAzConfigurationType::NOT_SET;
}

Aws::String GetNameForMultiAzConfigurationType(MultiAzConfigurationType enumValue) {
  switch (enumValue) {
    case MultiAzConfigurationType::NOT_SET:
      return {};
    case MultiAzConfigurationType::multi_az_1:
      return "multi-az-1";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace MultiAzConfigurationTypeMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
