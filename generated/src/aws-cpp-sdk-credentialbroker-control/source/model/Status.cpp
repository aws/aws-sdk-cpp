/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/credentialbroker-control/model/Status.h>

using namespace Aws::Utils;

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {
namespace StatusMapper {

static const int CREATING_HASH = HashingUtils::HashString("CREATING");
static const int UPDATING_HASH = HashingUtils::HashString("UPDATING");
static const int DELETING_HASH = HashingUtils::HashString("DELETING");
static const int READY_HASH = HashingUtils::HashString("READY");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");

Status GetStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CREATING_HASH) {
    return Status::CREATING;
  } else if (hashCode == UPDATING_HASH) {
    return Status::UPDATING;
  } else if (hashCode == DELETING_HASH) {
    return Status::DELETING;
  } else if (hashCode == READY_HASH) {
    return Status::READY;
  } else if (hashCode == FAILED_HASH) {
    return Status::FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<Status>(hashCode);
  }

  return Status::NOT_SET;
}

Aws::String GetNameForStatus(Status enumValue) {
  switch (enumValue) {
    case Status::NOT_SET:
      return {};
    case Status::CREATING:
      return "CREATING";
    case Status::UPDATING:
      return "UPDATING";
    case Status::DELETING:
      return "DELETING";
    case Status::READY:
      return "READY";
    case Status::FAILED:
      return "FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace StatusMapper
}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
