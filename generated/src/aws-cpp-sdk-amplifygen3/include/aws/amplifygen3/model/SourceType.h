/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
enum class SourceType { NOT_SET, SOURCE_CODE, PREBUILT_ARTIFACT };

namespace SourceTypeMapper {
AWS_AMPLIFYGEN3_API SourceType GetSourceTypeForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForSourceType(SourceType value);
}  // namespace SourceTypeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
