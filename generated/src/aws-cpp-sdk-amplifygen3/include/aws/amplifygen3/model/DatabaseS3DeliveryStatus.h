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
enum class DatabaseS3DeliveryStatus { NOT_SET, ENABLED, DISABLED };

namespace DatabaseS3DeliveryStatusMapper {
AWS_AMPLIFYGEN3_API DatabaseS3DeliveryStatus GetDatabaseS3DeliveryStatusForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForDatabaseS3DeliveryStatus(DatabaseS3DeliveryStatus value);
}  // namespace DatabaseS3DeliveryStatusMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
