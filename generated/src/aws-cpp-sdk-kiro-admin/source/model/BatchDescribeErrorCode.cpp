/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/kiro-admin/model/BatchDescribeErrorCode.h>

using namespace Aws::Utils;

namespace Aws {
namespace KiroAdmin {
namespace Model {
namespace BatchDescribeErrorCodeMapper {

static const int NOT_FOUND_HASH = HashingUtils::HashString("NOT_FOUND");
static const int INTERNAL_FAILURE_HASH = HashingUtils::HashString("INTERNAL_FAILURE");

BatchDescribeErrorCode GetBatchDescribeErrorCodeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == NOT_FOUND_HASH) {
    return BatchDescribeErrorCode::NOT_FOUND;
  } else if (hashCode == INTERNAL_FAILURE_HASH) {
    return BatchDescribeErrorCode::INTERNAL_FAILURE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<BatchDescribeErrorCode>(hashCode);
  }

  return BatchDescribeErrorCode::NOT_SET;
}

Aws::String GetNameForBatchDescribeErrorCode(BatchDescribeErrorCode enumValue) {
  switch (enumValue) {
    case BatchDescribeErrorCode::NOT_SET:
      return {};
    case BatchDescribeErrorCode::NOT_FOUND:
      return "NOT_FOUND";
    case BatchDescribeErrorCode::INTERNAL_FAILURE:
      return "INTERNAL_FAILURE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace BatchDescribeErrorCodeMapper
}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
