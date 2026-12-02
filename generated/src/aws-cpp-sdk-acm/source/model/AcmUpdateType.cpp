/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/AcmUpdateType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace AcmUpdateTypeMapper {

static const int DOMAIN_VALIDATION_METHOD_HASH = HashingUtils::HashString("DOMAIN_VALIDATION_METHOD");

AcmUpdateType GetAcmUpdateTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == DOMAIN_VALIDATION_METHOD_HASH) {
    return AcmUpdateType::DOMAIN_VALIDATION_METHOD;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AcmUpdateType>(hashCode);
  }

  return AcmUpdateType::NOT_SET;
}

Aws::String GetNameForAcmUpdateType(AcmUpdateType enumValue) {
  switch (enumValue) {
    case AcmUpdateType::NOT_SET:
      return {};
    case AcmUpdateType::DOMAIN_VALIDATION_METHOD:
      return "DOMAIN_VALIDATION_METHOD";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AcmUpdateTypeMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
