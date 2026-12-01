/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/AssessmentFilterName.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {
namespace AssessmentFilterNameMapper {

static const int framework_HASH = HashingUtils::HashString("framework");
static const int framework_version_HASH = HashingUtils::HashString("framework-version");
static const int control_id_HASH = HashingUtils::HashString("control-id");
static const int assessment_id_HASH = HashingUtils::HashString("assessment-id");
static const int status_HASH = HashingUtils::HashString("status");

AssessmentFilterName GetAssessmentFilterNameForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == framework_HASH) {
    return AssessmentFilterName::framework;
  } else if (hashCode == framework_version_HASH) {
    return AssessmentFilterName::framework_version;
  } else if (hashCode == control_id_HASH) {
    return AssessmentFilterName::control_id;
  } else if (hashCode == assessment_id_HASH) {
    return AssessmentFilterName::assessment_id;
  } else if (hashCode == status_HASH) {
    return AssessmentFilterName::status;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AssessmentFilterName>(hashCode);
  }

  return AssessmentFilterName::NOT_SET;
}

Aws::String GetNameForAssessmentFilterName(AssessmentFilterName enumValue) {
  switch (enumValue) {
    case AssessmentFilterName::NOT_SET:
      return {};
    case AssessmentFilterName::framework:
      return "framework";
    case AssessmentFilterName::framework_version:
      return "framework-version";
    case AssessmentFilterName::control_id:
      return "control-id";
    case AssessmentFilterName::assessment_id:
      return "assessment-id";
    case AssessmentFilterName::status:
      return "status";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AssessmentFilterNameMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
