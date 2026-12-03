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
enum class ResourceActivitiesFilterName { NOT_SET, sessionId };

namespace ResourceActivitiesFilterNameMapper {
AWS_ASSURANCE_API ResourceActivitiesFilterName GetResourceActivitiesFilterNameForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForResourceActivitiesFilterName(ResourceActivitiesFilterName value);
}  // namespace ResourceActivitiesFilterNameMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
