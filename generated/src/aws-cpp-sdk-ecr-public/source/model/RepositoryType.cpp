/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/ecr-public/model/RepositoryType.h>

using namespace Aws::Utils;

namespace Aws {
namespace ECRPublic {
namespace Model {
namespace RepositoryTypeMapper {

static const int FREE_HASH = HashingUtils::HashString("FREE");
static const int PREMIUM_HASH = HashingUtils::HashString("PREMIUM");

RepositoryType GetRepositoryTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == FREE_HASH) {
    return RepositoryType::FREE;
  } else if (hashCode == PREMIUM_HASH) {
    return RepositoryType::PREMIUM;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<RepositoryType>(hashCode);
  }

  return RepositoryType::NOT_SET;
}

Aws::String GetNameForRepositoryType(RepositoryType enumValue) {
  switch (enumValue) {
    case RepositoryType::NOT_SET:
      return {};
    case RepositoryType::FREE:
      return "FREE";
    case RepositoryType::PREMIUM:
      return "PREMIUM";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace RepositoryTypeMapper
}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
