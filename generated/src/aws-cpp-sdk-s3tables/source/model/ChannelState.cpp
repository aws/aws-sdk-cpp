/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/s3tables/model/ChannelState.h>

using namespace Aws::Utils;

namespace Aws {
namespace S3Tables {
namespace Model {
namespace ChannelStateMapper {

static const int active_HASH = HashingUtils::HashString("active");
static const int failing_HASH = HashingUtils::HashString("failing");

ChannelState GetChannelStateForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == active_HASH) {
    return ChannelState::active;
  } else if (hashCode == failing_HASH) {
    return ChannelState::failing;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ChannelState>(hashCode);
  }

  return ChannelState::NOT_SET;
}

Aws::String GetNameForChannelState(ChannelState enumValue) {
  switch (enumValue) {
    case ChannelState::NOT_SET:
      return {};
    case ChannelState::active:
      return "active";
    case ChannelState::failing:
      return "failing";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ChannelStateMapper
}  // namespace Model
}  // namespace S3Tables
}  // namespace Aws
