/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/credentialbroker-control/model/ProviderStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {
namespace ProviderStatusMapper {

static const int CREATING_HASH = HashingUtils::HashString("CREATING");
static const int UPDATING_HASH = HashingUtils::HashString("UPDATING");
static const int DELETING_HASH = HashingUtils::HashString("DELETING");
static const int READY_HASH = HashingUtils::HashString("READY");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");

ProviderStatus GetProviderStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CREATING_HASH) {
    return ProviderStatus::CREATING;
  } else if (hashCode == UPDATING_HASH) {
    return ProviderStatus::UPDATING;
  } else if (hashCode == DELETING_HASH) {
    return ProviderStatus::DELETING;
  } else if (hashCode == READY_HASH) {
    return ProviderStatus::READY;
  } else if (hashCode == FAILED_HASH) {
    return ProviderStatus::FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ProviderStatus>(hashCode);
  }

  return ProviderStatus::NOT_SET;
}

Aws::String GetNameForProviderStatus(ProviderStatus enumValue) {
  switch (enumValue) {
    case ProviderStatus::NOT_SET:
      return {};
    case ProviderStatus::CREATING:
      return "CREATING";
    case ProviderStatus::UPDATING:
      return "UPDATING";
    case ProviderStatus::DELETING:
      return "DELETING";
    case ProviderStatus::READY:
      return "READY";
    case ProviderStatus::FAILED:
      return "FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ProviderStatusMapper
}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
