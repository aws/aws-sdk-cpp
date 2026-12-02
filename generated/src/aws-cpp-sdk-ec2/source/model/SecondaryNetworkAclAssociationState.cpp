/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/ec2/model/SecondaryNetworkAclAssociationState.h>

using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {
namespace SecondaryNetworkAclAssociationStateMapper {

static const int create_in_progress_HASH = HashingUtils::HashString("create-in-progress");
static const int create_complete_HASH = HashingUtils::HashString("create-complete");
static const int create_failed_HASH = HashingUtils::HashString("create-failed");
static const int update_in_progress_HASH = HashingUtils::HashString("update-in-progress");
static const int update_complete_HASH = HashingUtils::HashString("update-complete");
static const int update_failed_HASH = HashingUtils::HashString("update-failed");
static const int delete_in_progress_HASH = HashingUtils::HashString("delete-in-progress");
static const int delete_complete_HASH = HashingUtils::HashString("delete-complete");
static const int delete_failed_HASH = HashingUtils::HashString("delete-failed");

SecondaryNetworkAclAssociationState GetSecondaryNetworkAclAssociationStateForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == create_in_progress_HASH) {
    return SecondaryNetworkAclAssociationState::create_in_progress;
  } else if (hashCode == create_complete_HASH) {
    return SecondaryNetworkAclAssociationState::create_complete;
  } else if (hashCode == create_failed_HASH) {
    return SecondaryNetworkAclAssociationState::create_failed;
  } else if (hashCode == update_in_progress_HASH) {
    return SecondaryNetworkAclAssociationState::update_in_progress;
  } else if (hashCode == update_complete_HASH) {
    return SecondaryNetworkAclAssociationState::update_complete;
  } else if (hashCode == update_failed_HASH) {
    return SecondaryNetworkAclAssociationState::update_failed;
  } else if (hashCode == delete_in_progress_HASH) {
    return SecondaryNetworkAclAssociationState::delete_in_progress;
  } else if (hashCode == delete_complete_HASH) {
    return SecondaryNetworkAclAssociationState::delete_complete;
  } else if (hashCode == delete_failed_HASH) {
    return SecondaryNetworkAclAssociationState::delete_failed;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SecondaryNetworkAclAssociationState>(hashCode);
  }

  return SecondaryNetworkAclAssociationState::NOT_SET;
}

Aws::String GetNameForSecondaryNetworkAclAssociationState(SecondaryNetworkAclAssociationState enumValue) {
  switch (enumValue) {
    case SecondaryNetworkAclAssociationState::NOT_SET:
      return {};
    case SecondaryNetworkAclAssociationState::create_in_progress:
      return "create-in-progress";
    case SecondaryNetworkAclAssociationState::create_complete:
      return "create-complete";
    case SecondaryNetworkAclAssociationState::create_failed:
      return "create-failed";
    case SecondaryNetworkAclAssociationState::update_in_progress:
      return "update-in-progress";
    case SecondaryNetworkAclAssociationState::update_complete:
      return "update-complete";
    case SecondaryNetworkAclAssociationState::update_failed:
      return "update-failed";
    case SecondaryNetworkAclAssociationState::delete_in_progress:
      return "delete-in-progress";
    case SecondaryNetworkAclAssociationState::delete_complete:
      return "delete-complete";
    case SecondaryNetworkAclAssociationState::delete_failed:
      return "delete-failed";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SecondaryNetworkAclAssociationStateMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
