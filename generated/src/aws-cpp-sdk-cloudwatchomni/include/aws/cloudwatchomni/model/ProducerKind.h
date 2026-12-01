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
enum class ProducerKind { NOT_SET, SDK, CUSTOM };

namespace ProducerKindMapper {
AWS_CLOUDWATCHOMNI_API ProducerKind GetProducerKindForName(const Aws::String& name);

AWS_CLOUDWATCHOMNI_API Aws::String GetNameForProducerKind(ProducerKind value);
}  // namespace ProducerKindMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
