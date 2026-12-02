/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/s3files/S3Files_EXPORTS.h>

namespace Aws {
namespace S3Files {
namespace Model {
enum class NetworkOrigin { NOT_SET, AWS_NETWORK, EXTERNAL_NETWORK };

namespace NetworkOriginMapper {
AWS_S3FILES_API NetworkOrigin GetNetworkOriginForName(const Aws::String& name);

AWS_S3FILES_API Aws::String GetNameForNetworkOrigin(NetworkOrigin value);
}  // namespace NetworkOriginMapper
}  // namespace Model
}  // namespace S3Files
}  // namespace Aws
