/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sagemaker/model/AccessControlStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {
namespace AccessControlStatusMapper {

static const int ENABLED_HASH = HashingUtils::HashString("ENABLED");
static const int DISABLED_HASH = HashingUtils::HashString("DISABLED");

AccessControlStatus GetAccessControlStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ENABLED_HASH) {
    return AccessControlStatus::ENABLED;
  } else if (hashCode == DISABLED_HASH) {
    return AccessControlStatus::DISABLED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AccessControlStatus>(hashCode);
  }

  return AccessControlStatus::NOT_SET;
}

Aws::String GetNameForAccessControlStatus(AccessControlStatus enumValue) {
  switch (enumValue) {
    case AccessControlStatus::NOT_SET:
      return {};
    case AccessControlStatus::ENABLED:
      return "ENABLED";
    case AccessControlStatus::DISABLED:
      return "DISABLED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AccessControlStatusMapper
}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
