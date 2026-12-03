/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/ec2/model/ReplicationDataState.h>

using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {
namespace ReplicationDataStateMapper {

static const int in_sync_HASH = HashingUtils::HashString("in-sync");
static const int out_of_sync_HASH = HashingUtils::HashString("out-of-sync");
static const int catching_up_HASH = HashingUtils::HashString("catching-up");
static const int insufficient_data_HASH = HashingUtils::HashString("insufficient-data");

ReplicationDataState GetReplicationDataStateForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == in_sync_HASH) {
    return ReplicationDataState::in_sync;
  } else if (hashCode == out_of_sync_HASH) {
    return ReplicationDataState::out_of_sync;
  } else if (hashCode == catching_up_HASH) {
    return ReplicationDataState::catching_up;
  } else if (hashCode == insufficient_data_HASH) {
    return ReplicationDataState::insufficient_data;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ReplicationDataState>(hashCode);
  }

  return ReplicationDataState::NOT_SET;
}

Aws::String GetNameForReplicationDataState(ReplicationDataState enumValue) {
  switch (enumValue) {
    case ReplicationDataState::NOT_SET:
      return {};
    case ReplicationDataState::in_sync:
      return "in-sync";
    case ReplicationDataState::out_of_sync:
      return "out-of-sync";
    case ReplicationDataState::catching_up:
      return "catching-up";
    case ReplicationDataState::insufficient_data:
      return "insufficient-data";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ReplicationDataStateMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
