/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/redshift/model/IdentityFederationValue.h>

using namespace Aws::Utils;

namespace Aws {
namespace Redshift {
namespace Model {
namespace IdentityFederationValueMapper {

static const int DEFAULT_HASH = HashingUtils::HashString("DEFAULT");
static const int FEDERATED_HASH = HashingUtils::HashString("FEDERATED");
static const int FEDERATED_WITH_GROUPS_HASH = HashingUtils::HashString("FEDERATED_WITH_GROUPS");

IdentityFederationValue GetIdentityFederationValueForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == DEFAULT_HASH) {
    return IdentityFederationValue::DEFAULT;
  } else if (hashCode == FEDERATED_HASH) {
    return IdentityFederationValue::FEDERATED;
  } else if (hashCode == FEDERATED_WITH_GROUPS_HASH) {
    return IdentityFederationValue::FEDERATED_WITH_GROUPS;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<IdentityFederationValue>(hashCode);
  }

  return IdentityFederationValue::NOT_SET;
}

Aws::String GetNameForIdentityFederationValue(IdentityFederationValue enumValue) {
  switch (enumValue) {
    case IdentityFederationValue::NOT_SET:
      return {};
    case IdentityFederationValue::DEFAULT:
      return "DEFAULT";
    case IdentityFederationValue::FEDERATED:
      return "FEDERATED";
    case IdentityFederationValue::FEDERATED_WITH_GROUPS:
      return "FEDERATED_WITH_GROUPS";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace IdentityFederationValueMapper
}  // namespace Model
}  // namespace Redshift
}  // namespace Aws
