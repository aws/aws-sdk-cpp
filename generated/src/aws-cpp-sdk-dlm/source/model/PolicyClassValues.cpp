/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/dlm/model/PolicyClassValues.h>

using namespace Aws::Utils;

namespace Aws {
namespace DLM {
namespace Model {
namespace PolicyClassValuesMapper {

static const int MULTI_AVAILABILITY_ZONE_POLICY_HASH = HashingUtils::HashString("MULTI_AVAILABILITY_ZONE_POLICY");

PolicyClassValues GetPolicyClassValuesForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == MULTI_AVAILABILITY_ZONE_POLICY_HASH) {
    return PolicyClassValues::MULTI_AVAILABILITY_ZONE_POLICY;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PolicyClassValues>(hashCode);
  }

  return PolicyClassValues::NOT_SET;
}

Aws::String GetNameForPolicyClassValues(PolicyClassValues enumValue) {
  switch (enumValue) {
    case PolicyClassValues::NOT_SET:
      return {};
    case PolicyClassValues::MULTI_AVAILABILITY_ZONE_POLICY:
      return "MULTI_AVAILABILITY_ZONE_POLICY";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PolicyClassValuesMapper
}  // namespace Model
}  // namespace DLM
}  // namespace Aws
