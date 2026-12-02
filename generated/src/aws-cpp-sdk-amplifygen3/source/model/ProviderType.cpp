/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/ProviderType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace ProviderTypeMapper {

static const int OIDC_HASH = HashingUtils::HashString("OIDC");
static const int IAM_IDENTITY_CENTER_HASH = HashingUtils::HashString("IAM_IDENTITY_CENTER");

ProviderType GetProviderTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == OIDC_HASH) {
    return ProviderType::OIDC;
  } else if (hashCode == IAM_IDENTITY_CENTER_HASH) {
    return ProviderType::IAM_IDENTITY_CENTER;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ProviderType>(hashCode);
  }

  return ProviderType::NOT_SET;
}

Aws::String GetNameForProviderType(ProviderType enumValue) {
  switch (enumValue) {
    case ProviderType::NOT_SET:
      return {};
    case ProviderType::OIDC:
      return "OIDC";
    case ProviderType::IAM_IDENTITY_CENTER:
      return "IAM_IDENTITY_CENTER";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ProviderTypeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
