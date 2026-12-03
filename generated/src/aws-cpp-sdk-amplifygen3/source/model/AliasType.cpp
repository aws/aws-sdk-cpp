/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/AliasType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace AliasTypeMapper {

static const int ENVIRONMENT_HASH = HashingUtils::HashString("ENVIRONMENT");
static const int BRANCH_HASH = HashingUtils::HashString("BRANCH");
static const int PULL_REQUEST_HASH = HashingUtils::HashString("PULL_REQUEST");

AliasType GetAliasTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ENVIRONMENT_HASH) {
    return AliasType::ENVIRONMENT;
  } else if (hashCode == BRANCH_HASH) {
    return AliasType::BRANCH;
  } else if (hashCode == PULL_REQUEST_HASH) {
    return AliasType::PULL_REQUEST;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AliasType>(hashCode);
  }

  return AliasType::NOT_SET;
}

Aws::String GetNameForAliasType(AliasType enumValue) {
  switch (enumValue) {
    case AliasType::NOT_SET:
      return {};
    case AliasType::ENVIRONMENT:
      return "ENVIRONMENT";
    case AliasType::BRANCH:
      return "BRANCH";
    case AliasType::PULL_REQUEST:
      return "PULL_REQUEST";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AliasTypeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
