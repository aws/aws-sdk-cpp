/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/mwaa-serverless/model/OnBehalfOfIdentity.h>

using namespace Aws::Utils;

namespace Aws {
namespace MWAAServerless {
namespace Model {
namespace OnBehalfOfIdentityMapper {

static const int EXECUTION_ROLE_HASH = HashingUtils::HashString("EXECUTION_ROLE");
static const int ORIGIN_IDENTITY_HASH = HashingUtils::HashString("ORIGIN_IDENTITY");

OnBehalfOfIdentity GetOnBehalfOfIdentityForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == EXECUTION_ROLE_HASH) {
    return OnBehalfOfIdentity::EXECUTION_ROLE;
  } else if (hashCode == ORIGIN_IDENTITY_HASH) {
    return OnBehalfOfIdentity::ORIGIN_IDENTITY;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<OnBehalfOfIdentity>(hashCode);
  }

  return OnBehalfOfIdentity::NOT_SET;
}

Aws::String GetNameForOnBehalfOfIdentity(OnBehalfOfIdentity enumValue) {
  switch (enumValue) {
    case OnBehalfOfIdentity::NOT_SET:
      return {};
    case OnBehalfOfIdentity::EXECUTION_ROLE:
      return "EXECUTION_ROLE";
    case OnBehalfOfIdentity::ORIGIN_IDENTITY:
      return "ORIGIN_IDENTITY";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace OnBehalfOfIdentityMapper
}  // namespace Model
}  // namespace MWAAServerless
}  // namespace Aws
