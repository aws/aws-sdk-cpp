/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/ResourceSubStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {
namespace ResourceSubStatusMapper {

static const int GLUE_CONNECTION_CREATED_HASH = HashingUtils::HashString("GLUE_CONNECTION_CREATED");
static const int GLUE_CONNECTION_VALIDATED_HASH = HashingUtils::HashString("GLUE_CONNECTION_VALIDATED");
static const int SYNC_JOB_CREATED_HASH = HashingUtils::HashString("SYNC_JOB_CREATED");

ResourceSubStatus GetResourceSubStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == GLUE_CONNECTION_CREATED_HASH) {
    return ResourceSubStatus::GLUE_CONNECTION_CREATED;
  } else if (hashCode == GLUE_CONNECTION_VALIDATED_HASH) {
    return ResourceSubStatus::GLUE_CONNECTION_VALIDATED;
  } else if (hashCode == SYNC_JOB_CREATED_HASH) {
    return ResourceSubStatus::SYNC_JOB_CREATED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ResourceSubStatus>(hashCode);
  }

  return ResourceSubStatus::NOT_SET;
}

Aws::String GetNameForResourceSubStatus(ResourceSubStatus enumValue) {
  switch (enumValue) {
    case ResourceSubStatus::NOT_SET:
      return {};
    case ResourceSubStatus::GLUE_CONNECTION_CREATED:
      return "GLUE_CONNECTION_CREATED";
    case ResourceSubStatus::GLUE_CONNECTION_VALIDATED:
      return "GLUE_CONNECTION_VALIDATED";
    case ResourceSubStatus::SYNC_JOB_CREATED:
      return "SYNC_JOB_CREATED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ResourceSubStatusMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
