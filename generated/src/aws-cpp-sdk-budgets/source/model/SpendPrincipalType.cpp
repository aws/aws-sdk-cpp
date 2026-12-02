/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/budgets/model/SpendPrincipalType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Budgets {
namespace Model {
namespace SpendPrincipalTypeMapper {

static const int IDENTITY_CENTER_USER_HASH = HashingUtils::HashString("IDENTITY_CENTER_USER");
static const int IAM_PRINCIPAL_HASH = HashingUtils::HashString("IAM_PRINCIPAL");

SpendPrincipalType GetSpendPrincipalTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == IDENTITY_CENTER_USER_HASH) {
    return SpendPrincipalType::IDENTITY_CENTER_USER;
  } else if (hashCode == IAM_PRINCIPAL_HASH) {
    return SpendPrincipalType::IAM_PRINCIPAL;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SpendPrincipalType>(hashCode);
  }

  return SpendPrincipalType::NOT_SET;
}

Aws::String GetNameForSpendPrincipalType(SpendPrincipalType enumValue) {
  switch (enumValue) {
    case SpendPrincipalType::NOT_SET:
      return {};
    case SpendPrincipalType::IDENTITY_CENTER_USER:
      return "IDENTITY_CENTER_USER";
    case SpendPrincipalType::IAM_PRINCIPAL:
      return "IAM_PRINCIPAL";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SpendPrincipalTypeMapper
}  // namespace Model
}  // namespace Budgets
}  // namespace Aws
