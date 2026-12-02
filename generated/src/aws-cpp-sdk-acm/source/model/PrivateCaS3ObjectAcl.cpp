/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/PrivateCaS3ObjectAcl.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace PrivateCaS3ObjectAclMapper {

static const int PUBLIC_READ_HASH = HashingUtils::HashString("PUBLIC_READ");
static const int BUCKET_OWNER_FULL_CONTROL_HASH = HashingUtils::HashString("BUCKET_OWNER_FULL_CONTROL");

PrivateCaS3ObjectAcl GetPrivateCaS3ObjectAclForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PUBLIC_READ_HASH) {
    return PrivateCaS3ObjectAcl::PUBLIC_READ;
  } else if (hashCode == BUCKET_OWNER_FULL_CONTROL_HASH) {
    return PrivateCaS3ObjectAcl::BUCKET_OWNER_FULL_CONTROL;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PrivateCaS3ObjectAcl>(hashCode);
  }

  return PrivateCaS3ObjectAcl::NOT_SET;
}

Aws::String GetNameForPrivateCaS3ObjectAcl(PrivateCaS3ObjectAcl enumValue) {
  switch (enumValue) {
    case PrivateCaS3ObjectAcl::NOT_SET:
      return {};
    case PrivateCaS3ObjectAcl::PUBLIC_READ:
      return "PUBLIC_READ";
    case PrivateCaS3ObjectAcl::BUCKET_OWNER_FULL_CONTROL:
      return "BUCKET_OWNER_FULL_CONTROL";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PrivateCaS3ObjectAclMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
