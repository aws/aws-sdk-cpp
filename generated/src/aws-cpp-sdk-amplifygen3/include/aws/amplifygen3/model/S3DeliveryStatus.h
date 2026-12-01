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
enum class S3DeliveryStatus { NOT_SET, ENABLED, DISABLED };

namespace S3DeliveryStatusMapper {
AWS_AMPLIFYGEN3_API S3DeliveryStatus GetS3DeliveryStatusForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForS3DeliveryStatus(S3DeliveryStatus value);
}  // namespace S3DeliveryStatusMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
