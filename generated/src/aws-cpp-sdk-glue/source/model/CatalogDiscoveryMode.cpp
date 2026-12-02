/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/glue/model/CatalogDiscoveryMode.h>

using namespace Aws::Utils;

namespace Aws {
namespace Glue {
namespace Model {
namespace CatalogDiscoveryModeMapper {

static const int OPTED_IN_HASH = HashingUtils::HashString("OPTED_IN");
static const int OPTED_OUT_HASH = HashingUtils::HashString("OPTED_OUT");

CatalogDiscoveryMode GetCatalogDiscoveryModeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == OPTED_IN_HASH) {
    return CatalogDiscoveryMode::OPTED_IN;
  } else if (hashCode == OPTED_OUT_HASH) {
    return CatalogDiscoveryMode::OPTED_OUT;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<CatalogDiscoveryMode>(hashCode);
  }

  return CatalogDiscoveryMode::NOT_SET;
}

Aws::String GetNameForCatalogDiscoveryMode(CatalogDiscoveryMode enumValue) {
  switch (enumValue) {
    case CatalogDiscoveryMode::NOT_SET:
      return {};
    case CatalogDiscoveryMode::OPTED_IN:
      return "OPTED_IN";
    case CatalogDiscoveryMode::OPTED_OUT:
      return "OPTED_OUT";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace CatalogDiscoveryModeMapper
}  // namespace Model
}  // namespace Glue
}  // namespace Aws
