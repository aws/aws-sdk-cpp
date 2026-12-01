/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/ecr-public/model/PublisherReportType.h>

using namespace Aws::Utils;

namespace Aws {
namespace ECRPublic {
namespace Model {
namespace PublisherReportTypeMapper {

static const int SUMMARY_HASH = HashingUtils::HashString("SUMMARY");
static const int TRENDS_HASH = HashingUtils::HashString("TRENDS");

PublisherReportType GetPublisherReportTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SUMMARY_HASH) {
    return PublisherReportType::SUMMARY;
  } else if (hashCode == TRENDS_HASH) {
    return PublisherReportType::TRENDS;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PublisherReportType>(hashCode);
  }

  return PublisherReportType::NOT_SET;
}

Aws::String GetNameForPublisherReportType(PublisherReportType enumValue) {
  switch (enumValue) {
    case PublisherReportType::NOT_SET:
      return {};
    case PublisherReportType::SUMMARY:
      return "SUMMARY";
    case PublisherReportType::TRENDS:
      return "TRENDS";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PublisherReportTypeMapper
}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
