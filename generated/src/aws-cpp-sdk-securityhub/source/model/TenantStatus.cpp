/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/securityhub/model/TenantStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace SecurityHub {
namespace Model {
namespace TenantStatusMapper {

static const int PROVIDER_PROVISIONING_IN_PROGRESS_HASH = HashingUtils::HashString("PROVIDER_PROVISIONING_IN_PROGRESS");
static const int PROVIDER_PROVISIONING_COMPLETED_HASH = HashingUtils::HashString("PROVIDER_PROVISIONING_COMPLETED");
static const int PROVIDER_PROVISIONING_FAILED_HASH = HashingUtils::HashString("PROVIDER_PROVISIONING_FAILED");
static const int DELETED_HASH = HashingUtils::HashString("DELETED");

TenantStatus GetTenantStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PROVIDER_PROVISIONING_IN_PROGRESS_HASH) {
    return TenantStatus::PROVIDER_PROVISIONING_IN_PROGRESS;
  } else if (hashCode == PROVIDER_PROVISIONING_COMPLETED_HASH) {
    return TenantStatus::PROVIDER_PROVISIONING_COMPLETED;
  } else if (hashCode == PROVIDER_PROVISIONING_FAILED_HASH) {
    return TenantStatus::PROVIDER_PROVISIONING_FAILED;
  } else if (hashCode == DELETED_HASH) {
    return TenantStatus::DELETED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<TenantStatus>(hashCode);
  }

  return TenantStatus::NOT_SET;
}

Aws::String GetNameForTenantStatus(TenantStatus enumValue) {
  switch (enumValue) {
    case TenantStatus::NOT_SET:
      return {};
    case TenantStatus::PROVIDER_PROVISIONING_IN_PROGRESS:
      return "PROVIDER_PROVISIONING_IN_PROGRESS";
    case TenantStatus::PROVIDER_PROVISIONING_COMPLETED:
      return "PROVIDER_PROVISIONING_COMPLETED";
    case TenantStatus::PROVIDER_PROVISIONING_FAILED:
      return "PROVIDER_PROVISIONING_FAILED";
    case TenantStatus::DELETED:
      return "DELETED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace TenantStatusMapper
}  // namespace Model
}  // namespace SecurityHub
}  // namespace Aws
