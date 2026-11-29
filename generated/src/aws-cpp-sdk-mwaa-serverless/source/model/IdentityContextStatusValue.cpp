/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/mwaa-serverless/model/IdentityContextStatusValue.h>

using namespace Aws::Utils;

namespace Aws {
namespace MWAAServerless {
namespace Model {
namespace IdentityContextStatusValueMapper {

static const int ACTIVE_HASH = HashingUtils::HashString("ACTIVE");
static const int EXPIRED_HASH = HashingUtils::HashString("EXPIRED");

IdentityContextStatusValue GetIdentityContextStatusValueForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ACTIVE_HASH) {
    return IdentityContextStatusValue::ACTIVE;
  } else if (hashCode == EXPIRED_HASH) {
    return IdentityContextStatusValue::EXPIRED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<IdentityContextStatusValue>(hashCode);
  }

  return IdentityContextStatusValue::NOT_SET;
}

Aws::String GetNameForIdentityContextStatusValue(IdentityContextStatusValue enumValue) {
  switch (enumValue) {
    case IdentityContextStatusValue::NOT_SET:
      return {};
    case IdentityContextStatusValue::ACTIVE:
      return "ACTIVE";
    case IdentityContextStatusValue::EXPIRED:
      return "EXPIRED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace IdentityContextStatusValueMapper
}  // namespace Model
}  // namespace MWAAServerless
}  // namespace Aws
