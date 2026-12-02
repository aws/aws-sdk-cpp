/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/AssessmentReportContentType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {
namespace AssessmentReportContentTypeMapper {

static const int application_pdf_HASH = HashingUtils::HashString("application/pdf");

AssessmentReportContentType GetAssessmentReportContentTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == application_pdf_HASH) {
    return AssessmentReportContentType::application_pdf;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AssessmentReportContentType>(hashCode);
  }

  return AssessmentReportContentType::NOT_SET;
}

Aws::String GetNameForAssessmentReportContentType(AssessmentReportContentType enumValue) {
  switch (enumValue) {
    case AssessmentReportContentType::NOT_SET:
      return {};
    case AssessmentReportContentType::application_pdf:
      return "application/pdf";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AssessmentReportContentTypeMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
