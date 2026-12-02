/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/budgets/model/SpendAttribution.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Budgets {
namespace Model {
namespace SpendAttributionMapper {

static const int IDENTITY_CENTER_USER_HASH = HashingUtils::HashString("IDENTITY_CENTER_USER");
static const int IAM_PRINCIPAL_HASH = HashingUtils::HashString("IAM_PRINCIPAL");

SpendAttribution GetSpendAttributionForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == IDENTITY_CENTER_USER_HASH) {
    return SpendAttribution::IDENTITY_CENTER_USER;
  } else if (hashCode == IAM_PRINCIPAL_HASH) {
    return SpendAttribution::IAM_PRINCIPAL;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SpendAttribution>(hashCode);
  }

  return SpendAttribution::NOT_SET;
}

Aws::String GetNameForSpendAttribution(SpendAttribution enumValue) {
  switch (enumValue) {
    case SpendAttribution::NOT_SET:
      return {};
    case SpendAttribution::IDENTITY_CENTER_USER:
      return "IDENTITY_CENTER_USER";
    case SpendAttribution::IAM_PRINCIPAL:
      return "IAM_PRINCIPAL";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SpendAttributionMapper
}  // namespace Model
}  // namespace Budgets
}  // namespace Aws
