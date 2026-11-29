/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace CloudWatchOmni {
namespace Model {
enum class RelatedChangeType { NOT_SET, DEPLOY, CONFIG_CHANGE };

namespace RelatedChangeTypeMapper {
AWS_CLOUDWATCHOMNI_API RelatedChangeType GetRelatedChangeTypeForName(const Aws::String& name);

AWS_CLOUDWATCHOMNI_API Aws::String GetNameForRelatedChangeType(RelatedChangeType value);
}  // namespace RelatedChangeTypeMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
