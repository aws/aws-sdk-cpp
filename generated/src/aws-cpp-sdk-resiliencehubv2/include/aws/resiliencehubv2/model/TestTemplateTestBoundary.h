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
enum class TestTemplateTestBoundary { NOT_SET, MULTI_REGION, AVAILABILITY_ZONE, REGION };

namespace TestTemplateTestBoundaryMapper {
AWS_RESILIENCEHUBV2_API TestTemplateTestBoundary GetTestTemplateTestBoundaryForName(const Aws::String& name);

AWS_RESILIENCEHUBV2_API Aws::String GetNameForTestTemplateTestBoundary(TestTemplateTestBoundary value);
}  // namespace TestTemplateTestBoundaryMapper
}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
