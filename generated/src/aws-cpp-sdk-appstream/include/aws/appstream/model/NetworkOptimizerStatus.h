/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appstream/AppStream_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace AppStream {
namespace Model {
enum class NetworkOptimizerStatus { NOT_SET, ENABLED, DISABLED };

namespace NetworkOptimizerStatusMapper {
AWS_APPSTREAM_API NetworkOptimizerStatus GetNetworkOptimizerStatusForName(const Aws::String& name);

AWS_APPSTREAM_API Aws::String GetNameForNetworkOptimizerStatus(NetworkOptimizerStatus value);
}  // namespace NetworkOptimizerStatusMapper
}  // namespace Model
}  // namespace AppStream
}  // namespace Aws
