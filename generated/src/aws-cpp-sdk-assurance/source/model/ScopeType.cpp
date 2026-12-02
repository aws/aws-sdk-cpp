/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/ScopeType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {
namespace ScopeTypeMapper {

static const int ENVIRONMENT_HASH = HashingUtils::HashString("ENVIRONMENT");
static const int PROJECT_HASH = HashingUtils::HashString("PROJECT");

ScopeType GetScopeTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ENVIRONMENT_HASH) {
    return ScopeType::ENVIRONMENT;
  } else if (hashCode == PROJECT_HASH) {
    return ScopeType::PROJECT;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ScopeType>(hashCode);
  }

  return ScopeType::NOT_SET;
}

Aws::String GetNameForScopeType(ScopeType enumValue) {
  switch (enumValue) {
    case ScopeType::NOT_SET:
      return {};
    case ScopeType::ENVIRONMENT:
      return "ENVIRONMENT";
    case ScopeType::PROJECT:
      return "PROJECT";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ScopeTypeMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
