/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/customer-profiles/model/IntentDomain.h>

using namespace Aws::Utils;

namespace Aws {
namespace CustomerProfiles {
namespace Model {
namespace IntentDomainMapper {

static const int DEFAULT_HASH = HashingUtils::HashString("DEFAULT");

IntentDomain GetIntentDomainForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == DEFAULT_HASH) {
    return IntentDomain::DEFAULT;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<IntentDomain>(hashCode);
  }

  return IntentDomain::NOT_SET;
}

Aws::String GetNameForIntentDomain(IntentDomain enumValue) {
  switch (enumValue) {
    case IntentDomain::NOT_SET:
      return {};
    case IntentDomain::DEFAULT:
      return "DEFAULT";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace IntentDomainMapper
}  // namespace Model
}  // namespace CustomerProfiles
}  // namespace Aws
