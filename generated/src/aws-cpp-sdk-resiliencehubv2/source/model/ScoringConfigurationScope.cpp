/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/resiliencehubv2/model/ScoringConfigurationScope.h>

using namespace Aws::Utils;

namespace Aws {
namespace resiliencehubv2 {
namespace Model {
namespace ScoringConfigurationScopeMapper {

static const int ACCOUNT_HASH = HashingUtils::HashString("ACCOUNT");
static const int ORG_STANDARD_HASH = HashingUtils::HashString("ORG_STANDARD");

ScoringConfigurationScope GetScoringConfigurationScopeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ACCOUNT_HASH) {
    return ScoringConfigurationScope::ACCOUNT;
  } else if (hashCode == ORG_STANDARD_HASH) {
    return ScoringConfigurationScope::ORG_STANDARD;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ScoringConfigurationScope>(hashCode);
  }

  return ScoringConfigurationScope::NOT_SET;
}

Aws::String GetNameForScoringConfigurationScope(ScoringConfigurationScope enumValue) {
  switch (enumValue) {
    case ScoringConfigurationScope::NOT_SET:
      return {};
    case ScoringConfigurationScope::ACCOUNT:
      return "ACCOUNT";
    case ScoringConfigurationScope::ORG_STANDARD:
      return "ORG_STANDARD";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ScoringConfigurationScopeMapper
}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
