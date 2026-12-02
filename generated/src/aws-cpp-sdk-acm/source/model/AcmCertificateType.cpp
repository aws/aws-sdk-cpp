/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/AcmCertificateType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace AcmCertificateTypeMapper {

static const int IMPORTED_HASH = HashingUtils::HashString("IMPORTED");
static const int AMAZON_ISSUED_HASH = HashingUtils::HashString("AMAZON_ISSUED");
static const int PRIVATE__HASH = HashingUtils::HashString("PRIVATE");

AcmCertificateType GetAcmCertificateTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == IMPORTED_HASH) {
    return AcmCertificateType::IMPORTED;
  } else if (hashCode == AMAZON_ISSUED_HASH) {
    return AcmCertificateType::AMAZON_ISSUED;
  } else if (hashCode == PRIVATE__HASH) {
    return AcmCertificateType::PRIVATE_;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AcmCertificateType>(hashCode);
  }

  return AcmCertificateType::NOT_SET;
}

Aws::String GetNameForAcmCertificateType(AcmCertificateType enumValue) {
  switch (enumValue) {
    case AcmCertificateType::NOT_SET:
      return {};
    case AcmCertificateType::IMPORTED:
      return "IMPORTED";
    case AcmCertificateType::AMAZON_ISSUED:
      return "AMAZON_ISSUED";
    case AcmCertificateType::PRIVATE_:
      return "PRIVATE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AcmCertificateTypeMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
