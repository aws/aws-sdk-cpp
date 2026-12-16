/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/lambda/model/DurableExecutionJobType.h>

using namespace Aws::Utils;

namespace Aws {
namespace Lambda {
namespace Model {
namespace DurableExecutionJobTypeMapper {

static const int StopDurableExecutionsByFunction_HASH = HashingUtils::HashString("StopDurableExecutionsByFunction");

DurableExecutionJobType GetDurableExecutionJobTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == StopDurableExecutionsByFunction_HASH) {
    return DurableExecutionJobType::StopDurableExecutionsByFunction;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DurableExecutionJobType>(hashCode);
  }

  return DurableExecutionJobType::NOT_SET;
}

Aws::String GetNameForDurableExecutionJobType(DurableExecutionJobType enumValue) {
  switch (enumValue) {
    case DurableExecutionJobType::NOT_SET:
      return {};
    case DurableExecutionJobType::StopDurableExecutionsByFunction:
      return "StopDurableExecutionsByFunction";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DurableExecutionJobTypeMapper
}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
