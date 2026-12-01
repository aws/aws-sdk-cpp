/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Assurance {
namespace Model {
enum class AssessmentReportContentType { NOT_SET, application_pdf };

namespace AssessmentReportContentTypeMapper {
AWS_ASSURANCE_API AssessmentReportContentType GetAssessmentReportContentTypeForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForAssessmentReportContentType(AssessmentReportContentType value);
}  // namespace AssessmentReportContentTypeMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
