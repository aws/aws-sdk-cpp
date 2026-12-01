/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/ecr-public/model/PublisherReportGranularity.h>

using namespace Aws::Utils;

namespace Aws {
namespace ECRPublic {
namespace Model {
namespace PublisherReportGranularityMapper {

static const int WEEKLY_HASH = HashingUtils::HashString("WEEKLY");
static const int MONTHLY_HASH = HashingUtils::HashString("MONTHLY");

PublisherReportGranularity GetPublisherReportGranularityForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == WEEKLY_HASH) {
    return PublisherReportGranularity::WEEKLY;
  } else if (hashCode == MONTHLY_HASH) {
    return PublisherReportGranularity::MONTHLY;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PublisherReportGranularity>(hashCode);
  }

  return PublisherReportGranularity::NOT_SET;
}

Aws::String GetNameForPublisherReportGranularity(PublisherReportGranularity enumValue) {
  switch (enumValue) {
    case PublisherReportGranularity::NOT_SET:
      return {};
    case PublisherReportGranularity::WEEKLY:
      return "WEEKLY";
    case PublisherReportGranularity::MONTHLY:
      return "MONTHLY";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PublisherReportGranularityMapper
}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
