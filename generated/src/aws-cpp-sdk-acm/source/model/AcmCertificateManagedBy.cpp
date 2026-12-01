/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/AcmCertificateManagedBy.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace AcmCertificateManagedByMapper {

static const int CLOUDFRONT_HASH = HashingUtils::HashString("CLOUDFRONT");

AcmCertificateManagedBy GetAcmCertificateManagedByForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CLOUDFRONT_HASH) {
    return AcmCertificateManagedBy::CLOUDFRONT;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AcmCertificateManagedBy>(hashCode);
  }

  return AcmCertificateManagedBy::NOT_SET;
}

Aws::String GetNameForAcmCertificateManagedBy(AcmCertificateManagedBy enumValue) {
  switch (enumValue) {
    case AcmCertificateManagedBy::NOT_SET:
      return {};
    case AcmCertificateManagedBy::CLOUDFRONT:
      return "CLOUDFRONT";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AcmCertificateManagedByMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
