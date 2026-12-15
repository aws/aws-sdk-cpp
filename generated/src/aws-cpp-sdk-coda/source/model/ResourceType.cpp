/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/model/ResourceType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CODA {
namespace Model {
namespace ResourceTypeMapper {

static const int ACCESS_GROUP_HASH = HashingUtils::HashString("ACCESS_GROUP");
static const int CAPABILITY_HASH = HashingUtils::HashString("CAPABILITY");
static const int CAPABILITY_GRANT_HASH = HashingUtils::HashString("CAPABILITY_GRANT");
static const int CAPABILITY_GRANT_ASSOCIATION_HASH = HashingUtils::HashString("CAPABILITY_GRANT_ASSOCIATION");
static const int DELEGATION_HASH = HashingUtils::HashString("DELEGATION");
static const int LINKED_ACCOUNT_HASH = HashingUtils::HashString("LINKED_ACCOUNT");
static const int PACKAGE_HASH = HashingUtils::HashString("PACKAGE");

ResourceType GetResourceTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ACCESS_GROUP_HASH) {
    return ResourceType::ACCESS_GROUP;
  } else if (hashCode == CAPABILITY_HASH) {
    return ResourceType::CAPABILITY;
  } else if (hashCode == CAPABILITY_GRANT_HASH) {
    return ResourceType::CAPABILITY_GRANT;
  } else if (hashCode == CAPABILITY_GRANT_ASSOCIATION_HASH) {
    return ResourceType::CAPABILITY_GRANT_ASSOCIATION;
  } else if (hashCode == DELEGATION_HASH) {
    return ResourceType::DELEGATION;
  } else if (hashCode == LINKED_ACCOUNT_HASH) {
    return ResourceType::LINKED_ACCOUNT;
  } else if (hashCode == PACKAGE_HASH) {
    return ResourceType::PACKAGE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ResourceType>(hashCode);
  }

  return ResourceType::NOT_SET;
}

Aws::String GetNameForResourceType(ResourceType enumValue) {
  switch (enumValue) {
    case ResourceType::NOT_SET:
      return {};
    case ResourceType::ACCESS_GROUP:
      return "ACCESS_GROUP";
    case ResourceType::CAPABILITY:
      return "CAPABILITY";
    case ResourceType::CAPABILITY_GRANT:
      return "CAPABILITY_GRANT";
    case ResourceType::CAPABILITY_GRANT_ASSOCIATION:
      return "CAPABILITY_GRANT_ASSOCIATION";
    case ResourceType::DELEGATION:
      return "DELEGATION";
    case ResourceType::LINKED_ACCOUNT:
      return "LINKED_ACCOUNT";
    case ResourceType::PACKAGE:
      return "PACKAGE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ResourceTypeMapper
}  // namespace Model
}  // namespace CODA
}  // namespace Aws
