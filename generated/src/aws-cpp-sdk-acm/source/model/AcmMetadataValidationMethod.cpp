/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/AcmMetadataValidationMethod.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace AcmMetadataValidationMethodMapper {

static const int EMAIL_HASH = HashingUtils::HashString("EMAIL");
static const int DNS_HASH = HashingUtils::HashString("DNS");
static const int HTTP_HASH = HashingUtils::HashString("HTTP");

AcmMetadataValidationMethod GetAcmMetadataValidationMethodForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == EMAIL_HASH) {
    return AcmMetadataValidationMethod::EMAIL;
  } else if (hashCode == DNS_HASH) {
    return AcmMetadataValidationMethod::DNS;
  } else if (hashCode == HTTP_HASH) {
    return AcmMetadataValidationMethod::HTTP;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AcmMetadataValidationMethod>(hashCode);
  }

  return AcmMetadataValidationMethod::NOT_SET;
}

Aws::String GetNameForAcmMetadataValidationMethod(AcmMetadataValidationMethod enumValue) {
  switch (enumValue) {
    case AcmMetadataValidationMethod::NOT_SET:
      return {};
    case AcmMetadataValidationMethod::EMAIL:
      return "EMAIL";
    case AcmMetadataValidationMethod::DNS:
      return "DNS";
    case AcmMetadataValidationMethod::HTTP:
      return "HTTP";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AcmMetadataValidationMethodMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
