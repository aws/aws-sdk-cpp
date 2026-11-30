/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sagemaker/model/LeaderboardType.h>

using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {
namespace LeaderboardTypeMapper {

static const int CUSTOMER_MODEL_HASH = HashingUtils::HashString("CUSTOMER_MODEL");

LeaderboardType GetLeaderboardTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CUSTOMER_MODEL_HASH) {
    return LeaderboardType::CUSTOMER_MODEL;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<LeaderboardType>(hashCode);
  }

  return LeaderboardType::NOT_SET;
}

Aws::String GetNameForLeaderboardType(LeaderboardType enumValue) {
  switch (enumValue) {
    case LeaderboardType::NOT_SET:
      return {};
    case LeaderboardType::CUSTOMER_MODEL:
      return "CUSTOMER_MODEL";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace LeaderboardTypeMapper
}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
