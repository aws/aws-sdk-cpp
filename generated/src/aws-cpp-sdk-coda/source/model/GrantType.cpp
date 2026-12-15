/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/model/GrantType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CODA {
namespace Model {
namespace GrantTypeMapper {

static const int DELEGATION_AND_ACCESS_HASH = HashingUtils::HashString("DELEGATION_AND_ACCESS");
static const int DELEGATION_ONLY_HASH = HashingUtils::HashString("DELEGATION_ONLY");

GrantType GetGrantTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == DELEGATION_AND_ACCESS_HASH) {
    return GrantType::DELEGATION_AND_ACCESS;
  } else if (hashCode == DELEGATION_ONLY_HASH) {
    return GrantType::DELEGATION_ONLY;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<GrantType>(hashCode);
  }

  return GrantType::NOT_SET;
}

Aws::String GetNameForGrantType(GrantType enumValue) {
  switch (enumValue) {
    case GrantType::NOT_SET:
      return {};
    case GrantType::DELEGATION_AND_ACCESS:
      return "DELEGATION_AND_ACCESS";
    case GrantType::DELEGATION_ONLY:
      return "DELEGATION_ONLY";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace GrantTypeMapper
}  // namespace Model
}  // namespace CODA
}  // namespace Aws
