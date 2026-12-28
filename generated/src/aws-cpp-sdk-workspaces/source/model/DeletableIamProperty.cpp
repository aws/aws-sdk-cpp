/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/workspaces/model/DeletableIamProperty.h>

using namespace Aws::Utils;

namespace Aws {
namespace WorkSpaces {
namespace Model {
namespace DeletableIamPropertyMapper {

static const int WORKSPACE_IAM_ROLE_ARN_HASH = HashingUtils::HashString("WORKSPACE_IAM_ROLE_ARN");

DeletableIamProperty GetDeletableIamPropertyForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == WORKSPACE_IAM_ROLE_ARN_HASH) {
    return DeletableIamProperty::WORKSPACE_IAM_ROLE_ARN;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DeletableIamProperty>(hashCode);
  }

  return DeletableIamProperty::NOT_SET;
}

Aws::String GetNameForDeletableIamProperty(DeletableIamProperty enumValue) {
  switch (enumValue) {
    case DeletableIamProperty::NOT_SET:
      return {};
    case DeletableIamProperty::WORKSPACE_IAM_ROLE_ARN:
      return "WORKSPACE_IAM_ROLE_ARN";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DeletableIamPropertyMapper
}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
