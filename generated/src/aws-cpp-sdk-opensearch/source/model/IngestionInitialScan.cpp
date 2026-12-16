/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/opensearch/model/IngestionInitialScan.h>

using namespace Aws::Utils;

namespace Aws {
namespace OpenSearchService {
namespace Model {
namespace IngestionInitialScanMapper {

static const int ENABLED_HASH = HashingUtils::HashString("ENABLED");
static const int DISABLED_HASH = HashingUtils::HashString("DISABLED");

IngestionInitialScan GetIngestionInitialScanForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ENABLED_HASH) {
    return IngestionInitialScan::ENABLED;
  } else if (hashCode == DISABLED_HASH) {
    return IngestionInitialScan::DISABLED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<IngestionInitialScan>(hashCode);
  }

  return IngestionInitialScan::NOT_SET;
}

Aws::String GetNameForIngestionInitialScan(IngestionInitialScan enumValue) {
  switch (enumValue) {
    case IngestionInitialScan::NOT_SET:
      return {};
    case IngestionInitialScan::ENABLED:
      return "ENABLED";
    case IngestionInitialScan::DISABLED:
      return "DISABLED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace IngestionInitialScanMapper
}  // namespace Model
}  // namespace OpenSearchService
}  // namespace Aws
