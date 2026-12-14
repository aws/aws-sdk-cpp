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
enum class TestTemplateSource { NOT_SET, AWS, SELF, CROSS_ACCOUNT };

namespace TestTemplateSourceMapper {
AWS_RESILIENCEHUBV2_API TestTemplateSource GetTestTemplateSourceForName(const Aws::String& name);

AWS_RESILIENCEHUBV2_API Aws::String GetNameForTestTemplateSource(TestTemplateSource value);
}  // namespace TestTemplateSourceMapper
}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
