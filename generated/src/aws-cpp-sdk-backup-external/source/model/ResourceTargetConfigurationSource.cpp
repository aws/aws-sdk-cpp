/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ResourceTargetConfigurationSource.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {
namespace ResourceTargetConfigurationSourceMapper {

static const int PROVIDER_HASH = HashingUtils::HashString("PROVIDER");
static const int TARGET_HASH = HashingUtils::HashString("TARGET");

ResourceTargetConfigurationSource GetResourceTargetConfigurationSourceForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PROVIDER_HASH) {
    return ResourceTargetConfigurationSource::PROVIDER;
  } else if (hashCode == TARGET_HASH) {
    return ResourceTargetConfigurationSource::TARGET;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ResourceTargetConfigurationSource>(hashCode);
  }

  return ResourceTargetConfigurationSource::NOT_SET;
}

Aws::String GetNameForResourceTargetConfigurationSource(ResourceTargetConfigurationSource enumValue) {
  switch (enumValue) {
    case ResourceTargetConfigurationSource::NOT_SET:
      return {};
    case ResourceTargetConfigurationSource::PROVIDER:
      return "PROVIDER";
    case ResourceTargetConfigurationSource::TARGET:
      return "TARGET";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ResourceTargetConfigurationSourceMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
