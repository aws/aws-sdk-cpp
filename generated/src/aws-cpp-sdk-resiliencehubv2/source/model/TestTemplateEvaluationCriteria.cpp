/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/resiliencehubv2/model/TestTemplateEvaluationCriteria.h>

using namespace Aws::Utils;

namespace Aws {
namespace resiliencehubv2 {
namespace Model {
namespace TestTemplateEvaluationCriteriaMapper {

static const int RTO_HASH = HashingUtils::HashString("RTO");
static const int SUSTAINED_HEALTH_HASH = HashingUtils::HashString("SUSTAINED_HEALTH");

TestTemplateEvaluationCriteria GetTestTemplateEvaluationCriteriaForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == RTO_HASH) {
    return TestTemplateEvaluationCriteria::RTO;
  } else if (hashCode == SUSTAINED_HEALTH_HASH) {
    return TestTemplateEvaluationCriteria::SUSTAINED_HEALTH;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<TestTemplateEvaluationCriteria>(hashCode);
  }

  return TestTemplateEvaluationCriteria::NOT_SET;
}

Aws::String GetNameForTestTemplateEvaluationCriteria(TestTemplateEvaluationCriteria enumValue) {
  switch (enumValue) {
    case TestTemplateEvaluationCriteria::NOT_SET:
      return {};
    case TestTemplateEvaluationCriteria::RTO:
      return "RTO";
    case TestTemplateEvaluationCriteria::SUSTAINED_HEALTH:
      return "SUSTAINED_HEALTH";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace TestTemplateEvaluationCriteriaMapper
}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
