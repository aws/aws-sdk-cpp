/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/SpaceDataAccessRoleManagedPolicy.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {
namespace SpaceDataAccessRoleManagedPolicyMapper {

static const int MODEL_INFERENCE_HASH = HashingUtils::HashString("MODEL_INFERENCE");
static const int DEVOPS_AGENT_HASH = HashingUtils::HashString("DEVOPS_AGENT");
static const int AWS_INTEGRATION_HASH = HashingUtils::HashString("AWS_INTEGRATION");

SpaceDataAccessRoleManagedPolicy GetSpaceDataAccessRoleManagedPolicyForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == MODEL_INFERENCE_HASH) {
    return SpaceDataAccessRoleManagedPolicy::MODEL_INFERENCE;
  } else if (hashCode == DEVOPS_AGENT_HASH) {
    return SpaceDataAccessRoleManagedPolicy::DEVOPS_AGENT;
  } else if (hashCode == AWS_INTEGRATION_HASH) {
    return SpaceDataAccessRoleManagedPolicy::AWS_INTEGRATION;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SpaceDataAccessRoleManagedPolicy>(hashCode);
  }

  return SpaceDataAccessRoleManagedPolicy::NOT_SET;
}

Aws::String GetNameForSpaceDataAccessRoleManagedPolicy(SpaceDataAccessRoleManagedPolicy enumValue) {
  switch (enumValue) {
    case SpaceDataAccessRoleManagedPolicy::NOT_SET:
      return {};
    case SpaceDataAccessRoleManagedPolicy::MODEL_INFERENCE:
      return "MODEL_INFERENCE";
    case SpaceDataAccessRoleManagedPolicy::DEVOPS_AGENT:
      return "DEVOPS_AGENT";
    case SpaceDataAccessRoleManagedPolicy::AWS_INTEGRATION:
      return "AWS_INTEGRATION";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SpaceDataAccessRoleManagedPolicyMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
