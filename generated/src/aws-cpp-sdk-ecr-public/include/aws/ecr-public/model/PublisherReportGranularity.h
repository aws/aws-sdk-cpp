/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ecr-public/ECRPublic_EXPORTS.h>

namespace Aws {
namespace ECRPublic {
namespace Model {
enum class PublisherReportGranularity { NOT_SET, WEEKLY, MONTHLY };

namespace PublisherReportGranularityMapper {
AWS_ECRPUBLIC_API PublisherReportGranularity GetPublisherReportGranularityForName(const Aws::String& name);

AWS_ECRPUBLIC_API Aws::String GetNameForPublisherReportGranularity(PublisherReportGranularity value);
}  // namespace PublisherReportGranularityMapper
}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
