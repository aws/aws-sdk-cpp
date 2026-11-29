/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/PrivateCaKeyStorageSecurityStandard.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace PrivateCaKeyStorageSecurityStandardMapper {

static const int FIPS_140_2_LEVEL_2_OR_HIGHER_HASH = HashingUtils::HashString("FIPS_140_2_LEVEL_2_OR_HIGHER");
static const int FIPS_140_2_LEVEL_3_OR_HIGHER_HASH = HashingUtils::HashString("FIPS_140_2_LEVEL_3_OR_HIGHER");
static const int CCPC_LEVEL_1_OR_HIGHER_HASH = HashingUtils::HashString("CCPC_LEVEL_1_OR_HIGHER");

PrivateCaKeyStorageSecurityStandard GetPrivateCaKeyStorageSecurityStandardForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == FIPS_140_2_LEVEL_2_OR_HIGHER_HASH) {
    return PrivateCaKeyStorageSecurityStandard::FIPS_140_2_LEVEL_2_OR_HIGHER;
  } else if (hashCode == FIPS_140_2_LEVEL_3_OR_HIGHER_HASH) {
    return PrivateCaKeyStorageSecurityStandard::FIPS_140_2_LEVEL_3_OR_HIGHER;
  } else if (hashCode == CCPC_LEVEL_1_OR_HIGHER_HASH) {
    return PrivateCaKeyStorageSecurityStandard::CCPC_LEVEL_1_OR_HIGHER;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PrivateCaKeyStorageSecurityStandard>(hashCode);
  }

  return PrivateCaKeyStorageSecurityStandard::NOT_SET;
}

Aws::String GetNameForPrivateCaKeyStorageSecurityStandard(PrivateCaKeyStorageSecurityStandard enumValue) {
  switch (enumValue) {
    case PrivateCaKeyStorageSecurityStandard::NOT_SET:
      return {};
    case PrivateCaKeyStorageSecurityStandard::FIPS_140_2_LEVEL_2_OR_HIGHER:
      return "FIPS_140_2_LEVEL_2_OR_HIGHER";
    case PrivateCaKeyStorageSecurityStandard::FIPS_140_2_LEVEL_3_OR_HIGHER:
      return "FIPS_140_2_LEVEL_3_OR_HIGHER";
    case PrivateCaKeyStorageSecurityStandard::CCPC_LEVEL_1_OR_HIGHER:
      return "CCPC_LEVEL_1_OR_HIGHER";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PrivateCaKeyStorageSecurityStandardMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
