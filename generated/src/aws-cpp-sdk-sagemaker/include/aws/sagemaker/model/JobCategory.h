/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>

namespace Aws {
namespace SageMaker {
namespace Model {
enum class JobCategory {
  NOT_SET,
  AgentRFT,
  SyntheticDataGeneration,
  DataQualityEvaluation,
  AgentRFTEvaluation,
  GenAIEvaluation,
  GapAnalysis,
  DataTransformation
};

namespace JobCategoryMapper {
AWS_SAGEMAKER_API JobCategory GetJobCategoryForName(const Aws::String& name);

AWS_SAGEMAKER_API Aws::String GetNameForJobCategory(JobCategory value);
}  // namespace JobCategoryMapper
}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
