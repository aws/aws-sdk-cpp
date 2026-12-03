/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/lakeformation/model/ContextAttributeProviderType.h>

using namespace Aws::Utils;

namespace Aws {
namespace LakeFormation {
namespace Model {
namespace ContextAttributeProviderTypeMapper {

static const int IAM_HASH = HashingUtils::HashString("IAM");
static const int IDP_HASH = HashingUtils::HashString("IDP");

ContextAttributeProviderType GetContextAttributeProviderTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == IAM_HASH) {
    return ContextAttributeProviderType::IAM;
  } else if (hashCode == IDP_HASH) {
    return ContextAttributeProviderType::IDP;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ContextAttributeProviderType>(hashCode);
  }

  return ContextAttributeProviderType::NOT_SET;
}

Aws::String GetNameForContextAttributeProviderType(ContextAttributeProviderType enumValue) {
  switch (enumValue) {
    case ContextAttributeProviderType::NOT_SET:
      return {};
    case ContextAttributeProviderType::IAM:
      return "IAM";
    case ContextAttributeProviderType::IDP:
      return "IDP";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ContextAttributeProviderTypeMapper
}  // namespace Model
}  // namespace LakeFormation
}  // namespace Aws
