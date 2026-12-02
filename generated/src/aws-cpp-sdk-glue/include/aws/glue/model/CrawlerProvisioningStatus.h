/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/glue/Glue_EXPORTS.h>

namespace Aws {
namespace Glue {
namespace Model {
enum class CrawlerProvisioningStatus { NOT_SET, PROVISIONING, PROVISIONED, FAILED };

namespace CrawlerProvisioningStatusMapper {
AWS_GLUE_API CrawlerProvisioningStatus GetCrawlerProvisioningStatusForName(const Aws::String& name);

AWS_GLUE_API Aws::String GetNameForCrawlerProvisioningStatus(CrawlerProvisioningStatus value);
}  // namespace CrawlerProvisioningStatusMapper
}  // namespace Model
}  // namespace Glue
}  // namespace Aws
