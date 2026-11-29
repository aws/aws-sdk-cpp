/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/UsageSource.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace UsageSourceMapper {

static const int ESTIMATE_HASH = HashingUtils::HashString("ESTIMATE");
static const int MEASURED_HASH = HashingUtils::HashString("MEASURED");

UsageSource GetUsageSourceForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ESTIMATE_HASH) {
    return UsageSource::ESTIMATE;
  } else if (hashCode == MEASURED_HASH) {
    return UsageSource::MEASURED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<UsageSource>(hashCode);
  }

  return UsageSource::NOT_SET;
}

Aws::String GetNameForUsageSource(UsageSource enumValue) {
  switch (enumValue) {
    case UsageSource::NOT_SET:
      return {};
    case UsageSource::ESTIMATE:
      return "ESTIMATE";
    case UsageSource::MEASURED:
      return "MEASURED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace UsageSourceMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
