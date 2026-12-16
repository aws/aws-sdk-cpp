/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/resiliencehubv2/Resiliencehubv2_EXPORTS.h>

namespace Aws {
namespace resiliencehubv2 {
namespace Model {
enum class TestTemplateEvaluationCriteria { NOT_SET, RTO, SUSTAINED_HEALTH };

namespace TestTemplateEvaluationCriteriaMapper {
AWS_RESILIENCEHUBV2_API TestTemplateEvaluationCriteria GetTestTemplateEvaluationCriteriaForName(const Aws::String& name);

AWS_RESILIENCEHUBV2_API Aws::String GetNameForTestTemplateEvaluationCriteria(TestTemplateEvaluationCriteria value);
}  // namespace TestTemplateEvaluationCriteriaMapper
}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
