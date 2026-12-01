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
enum class PublisherReportType { NOT_SET, SUMMARY, TRENDS };

namespace PublisherReportTypeMapper {
AWS_ECRPUBLIC_API PublisherReportType GetPublisherReportTypeForName(const Aws::String& name);

AWS_ECRPUBLIC_API Aws::String GetNameForPublisherReportType(PublisherReportType value);
}  // namespace PublisherReportTypeMapper
}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
