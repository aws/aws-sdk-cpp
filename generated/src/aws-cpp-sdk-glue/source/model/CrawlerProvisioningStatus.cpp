/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/glue/model/CrawlerProvisioningStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace Glue {
namespace Model {
namespace CrawlerProvisioningStatusMapper {

static const int PROVISIONING_HASH = HashingUtils::HashString("PROVISIONING");
static const int PROVISIONED_HASH = HashingUtils::HashString("PROVISIONED");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");

CrawlerProvisioningStatus GetCrawlerProvisioningStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PROVISIONING_HASH) {
    return CrawlerProvisioningStatus::PROVISIONING;
  } else if (hashCode == PROVISIONED_HASH) {
    return CrawlerProvisioningStatus::PROVISIONED;
  } else if (hashCode == FAILED_HASH) {
    return CrawlerProvisioningStatus::FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<CrawlerProvisioningStatus>(hashCode);
  }

  return CrawlerProvisioningStatus::NOT_SET;
}

Aws::String GetNameForCrawlerProvisioningStatus(CrawlerProvisioningStatus enumValue) {
  switch (enumValue) {
    case CrawlerProvisioningStatus::NOT_SET:
      return {};
    case CrawlerProvisioningStatus::PROVISIONING:
      return "PROVISIONING";
    case CrawlerProvisioningStatus::PROVISIONED:
      return "PROVISIONED";
    case CrawlerProvisioningStatus::FAILED:
      return "FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace CrawlerProvisioningStatusMapper
}  // namespace Model
}  // namespace Glue
}  // namespace Aws
