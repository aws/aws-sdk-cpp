/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/WafStatusReasonCode.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace WafStatusReasonCodeMapper {

static const int WEBACL_NOT_FOUND_HASH = HashingUtils::HashString("WEBACL_NOT_FOUND");
static const int ASSOCIATION_LIMIT_EXCEEDED_HASH = HashingUtils::HashString("ASSOCIATION_LIMIT_EXCEEDED");
static const int FIREWALL_UPDATE_TIMEOUT_HASH = HashingUtils::HashString("FIREWALL_UPDATE_TIMEOUT");
static const int FIREWALL_UPDATE_FAILED_HASH = HashingUtils::HashString("FIREWALL_UPDATE_FAILED");
static const int INTERNAL_ERROR_HASH = HashingUtils::HashString("INTERNAL_ERROR");

WafStatusReasonCode GetWafStatusReasonCodeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == WEBACL_NOT_FOUND_HASH) {
    return WafStatusReasonCode::WEBACL_NOT_FOUND;
  } else if (hashCode == ASSOCIATION_LIMIT_EXCEEDED_HASH) {
    return WafStatusReasonCode::ASSOCIATION_LIMIT_EXCEEDED;
  } else if (hashCode == FIREWALL_UPDATE_TIMEOUT_HASH) {
    return WafStatusReasonCode::FIREWALL_UPDATE_TIMEOUT;
  } else if (hashCode == FIREWALL_UPDATE_FAILED_HASH) {
    return WafStatusReasonCode::FIREWALL_UPDATE_FAILED;
  } else if (hashCode == INTERNAL_ERROR_HASH) {
    return WafStatusReasonCode::INTERNAL_ERROR;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<WafStatusReasonCode>(hashCode);
  }

  return WafStatusReasonCode::NOT_SET;
}

Aws::String GetNameForWafStatusReasonCode(WafStatusReasonCode enumValue) {
  switch (enumValue) {
    case WafStatusReasonCode::NOT_SET:
      return {};
    case WafStatusReasonCode::WEBACL_NOT_FOUND:
      return "WEBACL_NOT_FOUND";
    case WafStatusReasonCode::ASSOCIATION_LIMIT_EXCEEDED:
      return "ASSOCIATION_LIMIT_EXCEEDED";
    case WafStatusReasonCode::FIREWALL_UPDATE_TIMEOUT:
      return "FIREWALL_UPDATE_TIMEOUT";
    case WafStatusReasonCode::FIREWALL_UPDATE_FAILED:
      return "FIREWALL_UPDATE_FAILED";
    case WafStatusReasonCode::INTERNAL_ERROR:
      return "INTERNAL_ERROR";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace WafStatusReasonCodeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
