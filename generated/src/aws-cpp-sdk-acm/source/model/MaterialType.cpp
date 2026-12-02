/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/MaterialType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace MaterialTypeMapper {

static const int X509_CERTIFICATE_HASH = HashingUtils::HashString("X509_CERTIFICATE");

MaterialType GetMaterialTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == X509_CERTIFICATE_HASH) {
    return MaterialType::X509_CERTIFICATE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<MaterialType>(hashCode);
  }

  return MaterialType::NOT_SET;
}

Aws::String GetNameForMaterialType(MaterialType enumValue) {
  switch (enumValue) {
    case MaterialType::NOT_SET:
      return {};
    case MaterialType::X509_CERTIFICATE:
      return "X509_CERTIFICATE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace MaterialTypeMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
