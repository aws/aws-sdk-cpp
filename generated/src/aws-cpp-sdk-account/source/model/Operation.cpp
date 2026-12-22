/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/account/model/Operation.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Account {
namespace Model {
namespace OperationMapper {

static const int PutMpaConfiguration_HASH = HashingUtils::HashString("PutMpaConfiguration");
static const int DeleteMpaConfiguration_HASH = HashingUtils::HashString("DeleteMpaConfiguration");

Operation GetOperationForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PutMpaConfiguration_HASH) {
    return Operation::PutMpaConfiguration;
  } else if (hashCode == DeleteMpaConfiguration_HASH) {
    return Operation::DeleteMpaConfiguration;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<Operation>(hashCode);
  }

  return Operation::NOT_SET;
}

Aws::String GetNameForOperation(Operation enumValue) {
  switch (enumValue) {
    case Operation::NOT_SET:
      return {};
    case Operation::PutMpaConfiguration:
      return "PutMpaConfiguration";
    case Operation::DeleteMpaConfiguration:
      return "DeleteMpaConfiguration";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace OperationMapper
}  // namespace Model
}  // namespace Account
}  // namespace Aws
