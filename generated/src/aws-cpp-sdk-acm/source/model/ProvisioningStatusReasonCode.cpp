/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/ProvisioningStatusReasonCode.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace ProvisioningStatusReasonCodeMapper {

static const int TRUSTED_ACCESS_DISABLED_HASH = HashingUtils::HashString("TRUSTED_ACCESS_DISABLED");
static const int INTERNAL_FAILURE_HASH = HashingUtils::HashString("INTERNAL_FAILURE");

ProvisioningStatusReasonCode GetProvisioningStatusReasonCodeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == TRUSTED_ACCESS_DISABLED_HASH) {
    return ProvisioningStatusReasonCode::TRUSTED_ACCESS_DISABLED;
  } else if (hashCode == INTERNAL_FAILURE_HASH) {
    return ProvisioningStatusReasonCode::INTERNAL_FAILURE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ProvisioningStatusReasonCode>(hashCode);
  }

  return ProvisioningStatusReasonCode::NOT_SET;
}

Aws::String GetNameForProvisioningStatusReasonCode(ProvisioningStatusReasonCode enumValue) {
  switch (enumValue) {
    case ProvisioningStatusReasonCode::NOT_SET:
      return {};
    case ProvisioningStatusReasonCode::TRUSTED_ACCESS_DISABLED:
      return "TRUSTED_ACCESS_DISABLED";
    case ProvisioningStatusReasonCode::INTERNAL_FAILURE:
      return "INTERNAL_FAILURE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ProvisioningStatusReasonCodeMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
