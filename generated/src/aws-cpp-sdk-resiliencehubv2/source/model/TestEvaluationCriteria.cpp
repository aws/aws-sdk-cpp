/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/resiliencehubv2/model/TestEvaluationCriteria.h>

using namespace Aws::Utils;

namespace Aws {
namespace resiliencehubv2 {
namespace Model {
namespace TestEvaluationCriteriaMapper {

static const int RTO_HASH = HashingUtils::HashString("RTO");
static const int SUSTAINED_HEALTH_HASH = HashingUtils::HashString("SUSTAINED_HEALTH");

TestEvaluationCriteria GetTestEvaluationCriteriaForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == RTO_HASH) {
    return TestEvaluationCriteria::RTO;
  } else if (hashCode == SUSTAINED_HEALTH_HASH) {
    return TestEvaluationCriteria::SUSTAINED_HEALTH;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<TestEvaluationCriteria>(hashCode);
  }

  return TestEvaluationCriteria::NOT_SET;
}

Aws::String GetNameForTestEvaluationCriteria(TestEvaluationCriteria enumValue) {
  switch (enumValue) {
    case TestEvaluationCriteria::NOT_SET:
      return {};
    case TestEvaluationCriteria::RTO:
      return "RTO";
    case TestEvaluationCriteria::SUSTAINED_HEALTH:
      return "SUSTAINED_HEALTH";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace TestEvaluationCriteriaMapper
}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
