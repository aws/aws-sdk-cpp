/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/dsql/model/VersionAction.h>

using namespace Aws::Utils;

namespace Aws {
namespace DSQL {
namespace Model {
namespace VersionActionMapper {

static const int DEFAULT_HASH = HashingUtils::HashString("DEFAULT");
static const int ALLOW_HASH = HashingUtils::HashString("ALLOW");
static const int DRAIN_HASH = HashingUtils::HashString("DRAIN");
static const int CANCEL_HASH = HashingUtils::HashString("CANCEL");
static const int DECOMMISSION_HASH = HashingUtils::HashString("DECOMMISSION");

VersionAction GetVersionActionForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == DEFAULT_HASH) {
    return VersionAction::DEFAULT;
  } else if (hashCode == ALLOW_HASH) {
    return VersionAction::ALLOW;
  } else if (hashCode == DRAIN_HASH) {
    return VersionAction::DRAIN;
  } else if (hashCode == CANCEL_HASH) {
    return VersionAction::CANCEL;
  } else if (hashCode == DECOMMISSION_HASH) {
    return VersionAction::DECOMMISSION;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<VersionAction>(hashCode);
  }

  return VersionAction::NOT_SET;
}

Aws::String GetNameForVersionAction(VersionAction enumValue) {
  switch (enumValue) {
    case VersionAction::NOT_SET:
      return {};
    case VersionAction::DEFAULT:
      return "DEFAULT";
    case VersionAction::ALLOW:
      return "ALLOW";
    case VersionAction::DRAIN:
      return "DRAIN";
    case VersionAction::CANCEL:
      return "CANCEL";
    case VersionAction::DECOMMISSION:
      return "DECOMMISSION";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace VersionActionMapper
}  // namespace Model
}  // namespace DSQL
}  // namespace Aws
