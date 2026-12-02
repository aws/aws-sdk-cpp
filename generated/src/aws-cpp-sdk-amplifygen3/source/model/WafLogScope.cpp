/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/WafLogScope.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace WafLogScopeMapper {

static const int ALL_REQUESTS_HASH = HashingUtils::HashString("ALL_REQUESTS");
static const int BLOCKED_ONLY_HASH = HashingUtils::HashString("BLOCKED_ONLY");

WafLogScope GetWafLogScopeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ALL_REQUESTS_HASH) {
    return WafLogScope::ALL_REQUESTS;
  } else if (hashCode == BLOCKED_ONLY_HASH) {
    return WafLogScope::BLOCKED_ONLY;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<WafLogScope>(hashCode);
  }

  return WafLogScope::NOT_SET;
}

Aws::String GetNameForWafLogScope(WafLogScope enumValue) {
  switch (enumValue) {
    case WafLogScope::NOT_SET:
      return {};
    case WafLogScope::ALL_REQUESTS:
      return "ALL_REQUESTS";
    case WafLogScope::BLOCKED_ONLY:
      return "BLOCKED_ONLY";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace WafLogScopeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
