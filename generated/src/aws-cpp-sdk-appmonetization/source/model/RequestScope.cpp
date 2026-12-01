/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/RequestScope.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace RequestScopeMapper {

static const int sandbox_HASH = HashingUtils::HashString("sandbox");
static const int live_HASH = HashingUtils::HashString("live");

RequestScope GetRequestScopeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == sandbox_HASH) {
    return RequestScope::sandbox;
  } else if (hashCode == live_HASH) {
    return RequestScope::live;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<RequestScope>(hashCode);
  }

  return RequestScope::NOT_SET;
}

Aws::String GetNameForRequestScope(RequestScope enumValue) {
  switch (enumValue) {
    case RequestScope::NOT_SET:
      return {};
    case RequestScope::sandbox:
      return "sandbox";
    case RequestScope::live:
      return "live";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace RequestScopeMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
