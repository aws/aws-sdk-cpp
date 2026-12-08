/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sagemaker/model/SpaceFeature.h>

using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {
namespace SpaceFeatureMapper {

static const int RemoteAccess_HASH = HashingUtils::HashString("RemoteAccess");
static const int QuickStartTemplates_HASH = HashingUtils::HashString("QuickStartTemplates");
static const int SharedSpaceCreation_HASH = HashingUtils::HashString("SharedSpaceCreation");

SpaceFeature GetSpaceFeatureForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == RemoteAccess_HASH) {
    return SpaceFeature::RemoteAccess;
  } else if (hashCode == QuickStartTemplates_HASH) {
    return SpaceFeature::QuickStartTemplates;
  } else if (hashCode == SharedSpaceCreation_HASH) {
    return SpaceFeature::SharedSpaceCreation;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SpaceFeature>(hashCode);
  }

  return SpaceFeature::NOT_SET;
}

Aws::String GetNameForSpaceFeature(SpaceFeature enumValue) {
  switch (enumValue) {
    case SpaceFeature::NOT_SET:
      return {};
    case SpaceFeature::RemoteAccess:
      return "RemoteAccess";
    case SpaceFeature::QuickStartTemplates:
      return "QuickStartTemplates";
    case SpaceFeature::SharedSpaceCreation:
      return "SharedSpaceCreation";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SpaceFeatureMapper
}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
