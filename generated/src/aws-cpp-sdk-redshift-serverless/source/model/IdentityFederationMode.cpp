/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/redshift-serverless/model/IdentityFederationMode.h>

using namespace Aws::Utils;

namespace Aws {
namespace RedshiftServerless {
namespace Model {
namespace IdentityFederationModeMapper {

static const int DEFAULT_HASH = HashingUtils::HashString("DEFAULT");
static const int FEDERATED_HASH = HashingUtils::HashString("FEDERATED");
static const int FEDERATED_WITH_GROUPS_HASH = HashingUtils::HashString("FEDERATED_WITH_GROUPS");

IdentityFederationMode GetIdentityFederationModeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == DEFAULT_HASH) {
    return IdentityFederationMode::DEFAULT;
  } else if (hashCode == FEDERATED_HASH) {
    return IdentityFederationMode::FEDERATED;
  } else if (hashCode == FEDERATED_WITH_GROUPS_HASH) {
    return IdentityFederationMode::FEDERATED_WITH_GROUPS;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<IdentityFederationMode>(hashCode);
  }

  return IdentityFederationMode::NOT_SET;
}

Aws::String GetNameForIdentityFederationMode(IdentityFederationMode enumValue) {
  switch (enumValue) {
    case IdentityFederationMode::NOT_SET:
      return {};
    case IdentityFederationMode::DEFAULT:
      return "DEFAULT";
    case IdentityFederationMode::FEDERATED:
      return "FEDERATED";
    case IdentityFederationMode::FEDERATED_WITH_GROUPS:
      return "FEDERATED_WITH_GROUPS";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace IdentityFederationModeMapper
}  // namespace Model
}  // namespace RedshiftServerless
}  // namespace Aws
