/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/AcmValidationMethod.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace AcmValidationMethodMapper {

static const int EMAIL_HASH = HashingUtils::HashString("EMAIL");
static const int DNS_HASH = HashingUtils::HashString("DNS");
static const int HTTP_HASH = HashingUtils::HashString("HTTP");

AcmValidationMethod GetAcmValidationMethodForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == EMAIL_HASH) {
    return AcmValidationMethod::EMAIL;
  } else if (hashCode == DNS_HASH) {
    return AcmValidationMethod::DNS;
  } else if (hashCode == HTTP_HASH) {
    return AcmValidationMethod::HTTP;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AcmValidationMethod>(hashCode);
  }

  return AcmValidationMethod::NOT_SET;
}

Aws::String GetNameForAcmValidationMethod(AcmValidationMethod enumValue) {
  switch (enumValue) {
    case AcmValidationMethod::NOT_SET:
      return {};
    case AcmValidationMethod::EMAIL:
      return "EMAIL";
    case AcmValidationMethod::DNS:
      return "DNS";
    case AcmValidationMethod::HTTP:
      return "HTTP";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AcmValidationMethodMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
