/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/redshift-serverless/model/ExpressS3TableGranularity.h>

using namespace Aws::Utils;

namespace Aws {
namespace RedshiftServerless {
namespace Model {
namespace ExpressS3TableGranularityMapper {

static const int workgroup_HASH = HashingUtils::HashString("workgroup");
static const int account_HASH = HashingUtils::HashString("account");

ExpressS3TableGranularity GetExpressS3TableGranularityForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == workgroup_HASH) {
    return ExpressS3TableGranularity::workgroup;
  } else if (hashCode == account_HASH) {
    return ExpressS3TableGranularity::account;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ExpressS3TableGranularity>(hashCode);
  }

  return ExpressS3TableGranularity::NOT_SET;
}

Aws::String GetNameForExpressS3TableGranularity(ExpressS3TableGranularity enumValue) {
  switch (enumValue) {
    case ExpressS3TableGranularity::NOT_SET:
      return {};
    case ExpressS3TableGranularity::workgroup:
      return "workgroup";
    case ExpressS3TableGranularity::account:
      return "account";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ExpressS3TableGranularityMapper
}  // namespace Model
}  // namespace RedshiftServerless
}  // namespace Aws
