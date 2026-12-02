/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/elasticmapreduce/EMR_EXPORTS.h>

namespace Aws {
namespace EMR {
namespace Model {
enum class SystemTablesPlatform { NOT_SET, EMR_EC2, EMR_SERVERLESS, EMR_EKS };

namespace SystemTablesPlatformMapper {
AWS_EMR_API SystemTablesPlatform GetSystemTablesPlatformForName(const Aws::String& name);

AWS_EMR_API Aws::String GetNameForSystemTablesPlatform(SystemTablesPlatform value);
}  // namespace SystemTablesPlatformMapper
}  // namespace Model
}  // namespace EMR
}  // namespace Aws
