/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/marketplace-discovery/model/BatchGetErrorCode.h>

using namespace Aws::Utils;

namespace Aws {
namespace MarketplaceDiscovery {
namespace Model {
namespace BatchGetErrorCodeMapper {

static const int RESOURCE_NOT_FOUND_HASH = HashingUtils::HashString("RESOURCE_NOT_FOUND");
static const int INTERNAL_SERVICE_ERROR_HASH = HashingUtils::HashString("INTERNAL_SERVICE_ERROR");

BatchGetErrorCode GetBatchGetErrorCodeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == RESOURCE_NOT_FOUND_HASH) {
    return BatchGetErrorCode::RESOURCE_NOT_FOUND;
  } else if (hashCode == INTERNAL_SERVICE_ERROR_HASH) {
    return BatchGetErrorCode::INTERNAL_SERVICE_ERROR;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<BatchGetErrorCode>(hashCode);
  }

  return BatchGetErrorCode::NOT_SET;
}

Aws::String GetNameForBatchGetErrorCode(BatchGetErrorCode enumValue) {
  switch (enumValue) {
    case BatchGetErrorCode::NOT_SET:
      return {};
    case BatchGetErrorCode::RESOURCE_NOT_FOUND:
      return "RESOURCE_NOT_FOUND";
    case BatchGetErrorCode::INTERNAL_SERVICE_ERROR:
      return "INTERNAL_SERVICE_ERROR";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace BatchGetErrorCodeMapper
}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
