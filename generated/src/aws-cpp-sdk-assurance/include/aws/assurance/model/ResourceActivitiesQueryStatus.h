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
enum class ResourceActivitiesQueryStatus { NOT_SET, RUNNING, COMPLETE, FAILED, EXPIRED };

namespace ResourceActivitiesQueryStatusMapper {
AWS_ASSURANCE_API ResourceActivitiesQueryStatus GetResourceActivitiesQueryStatusForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForResourceActivitiesQueryStatus(ResourceActivitiesQueryStatus value);
}  // namespace ResourceActivitiesQueryStatusMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
