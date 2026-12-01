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
enum class ConnectionType { NOT_SET, s3, github, sharepoint };

namespace ConnectionTypeMapper {
AWS_ASSURANCE_API ConnectionType GetConnectionTypeForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForConnectionType(ConnectionType value);
}  // namespace ConnectionTypeMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
