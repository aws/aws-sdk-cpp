/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sts/model/WebIdentityTokenTypeType.h>

using namespace Aws::Utils;

namespace Aws {
namespace STS {
namespace Model {
namespace WebIdentityTokenTypeTypeMapper {

static const int AWSIdentity_HASH = HashingUtils::HashString("AWSIdentity");
static const int JWT_SVID_HASH = HashingUtils::HashString("JWT_SVID");

WebIdentityTokenTypeType GetWebIdentityTokenTypeTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == AWSIdentity_HASH) {
    return WebIdentityTokenTypeType::AWSIdentity;
  } else if (hashCode == JWT_SVID_HASH) {
    return WebIdentityTokenTypeType::JWT_SVID;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<WebIdentityTokenTypeType>(hashCode);
  }

  return WebIdentityTokenTypeType::NOT_SET;
}

Aws::String GetNameForWebIdentityTokenTypeType(WebIdentityTokenTypeType enumValue) {
  switch (enumValue) {
    case WebIdentityTokenTypeType::NOT_SET:
      return {};
    case WebIdentityTokenTypeType::AWSIdentity:
      return "AWSIdentity";
    case WebIdentityTokenTypeType::JWT_SVID:
      return "JWT_SVID";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace WebIdentityTokenTypeTypeMapper
}  // namespace Model
}  // namespace STS
}  // namespace Aws
