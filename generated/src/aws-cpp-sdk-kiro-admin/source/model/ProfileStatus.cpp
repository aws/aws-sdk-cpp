/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/kiro-admin/model/ProfileStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace KiroAdmin {
namespace Model {
namespace ProfileStatusMapper {

static const int ACTIVE_HASH = HashingUtils::HashString("ACTIVE");
static const int CREATING_HASH = HashingUtils::HashString("CREATING");
static const int CREATE_FAILED_HASH = HashingUtils::HashString("CREATE_FAILED");
static const int UPDATING_HASH = HashingUtils::HashString("UPDATING");
static const int UPDATE_FAILED_HASH = HashingUtils::HashString("UPDATE_FAILED");
static const int DELETING_HASH = HashingUtils::HashString("DELETING");
static const int DELETE_FAILED_HASH = HashingUtils::HashString("DELETE_FAILED");

ProfileStatus GetProfileStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ACTIVE_HASH) {
    return ProfileStatus::ACTIVE;
  } else if (hashCode == CREATING_HASH) {
    return ProfileStatus::CREATING;
  } else if (hashCode == CREATE_FAILED_HASH) {
    return ProfileStatus::CREATE_FAILED;
  } else if (hashCode == UPDATING_HASH) {
    return ProfileStatus::UPDATING;
  } else if (hashCode == UPDATE_FAILED_HASH) {
    return ProfileStatus::UPDATE_FAILED;
  } else if (hashCode == DELETING_HASH) {
    return ProfileStatus::DELETING;
  } else if (hashCode == DELETE_FAILED_HASH) {
    return ProfileStatus::DELETE_FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ProfileStatus>(hashCode);
  }

  return ProfileStatus::NOT_SET;
}

Aws::String GetNameForProfileStatus(ProfileStatus enumValue) {
  switch (enumValue) {
    case ProfileStatus::NOT_SET:
      return {};
    case ProfileStatus::ACTIVE:
      return "ACTIVE";
    case ProfileStatus::CREATING:
      return "CREATING";
    case ProfileStatus::CREATE_FAILED:
      return "CREATE_FAILED";
    case ProfileStatus::UPDATING:
      return "UPDATING";
    case ProfileStatus::UPDATE_FAILED:
      return "UPDATE_FAILED";
    case ProfileStatus::DELETING:
      return "DELETING";
    case ProfileStatus::DELETE_FAILED:
      return "DELETE_FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ProfileStatusMapper
}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
