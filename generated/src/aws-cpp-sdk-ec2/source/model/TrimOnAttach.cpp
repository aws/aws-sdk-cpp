/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/ec2/model/TrimOnAttach.h>

using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {
namespace TrimOnAttachMapper {

static const int enabled_HASH = HashingUtils::HashString("enabled");
static const int disabled_HASH = HashingUtils::HashString("disabled");

TrimOnAttach GetTrimOnAttachForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == enabled_HASH) {
    return TrimOnAttach::enabled;
  } else if (hashCode == disabled_HASH) {
    return TrimOnAttach::disabled;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<TrimOnAttach>(hashCode);
  }

  return TrimOnAttach::NOT_SET;
}

Aws::String GetNameForTrimOnAttach(TrimOnAttach enumValue) {
  switch (enumValue) {
    case TrimOnAttach::NOT_SET:
      return {};
    case TrimOnAttach::enabled:
      return "enabled";
    case TrimOnAttach::disabled:
      return "disabled";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace TrimOnAttachMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
