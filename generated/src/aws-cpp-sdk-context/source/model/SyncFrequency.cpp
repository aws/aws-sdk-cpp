/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/SyncFrequency.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {
namespace SyncFrequencyMapper {

static const int HOURLY_HASH = HashingUtils::HashString("HOURLY");
static const int DAILY_HASH = HashingUtils::HashString("DAILY");
static const int WEEKLY_HASH = HashingUtils::HashString("WEEKLY");
static const int MONTHLY_HASH = HashingUtils::HashString("MONTHLY");

SyncFrequency GetSyncFrequencyForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == HOURLY_HASH) {
    return SyncFrequency::HOURLY;
  } else if (hashCode == DAILY_HASH) {
    return SyncFrequency::DAILY;
  } else if (hashCode == WEEKLY_HASH) {
    return SyncFrequency::WEEKLY;
  } else if (hashCode == MONTHLY_HASH) {
    return SyncFrequency::MONTHLY;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SyncFrequency>(hashCode);
  }

  return SyncFrequency::NOT_SET;
}

Aws::String GetNameForSyncFrequency(SyncFrequency enumValue) {
  switch (enumValue) {
    case SyncFrequency::NOT_SET:
      return {};
    case SyncFrequency::HOURLY:
      return "HOURLY";
    case SyncFrequency::DAILY:
      return "DAILY";
    case SyncFrequency::WEEKLY:
      return "WEEKLY";
    case SyncFrequency::MONTHLY:
      return "MONTHLY";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SyncFrequencyMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
