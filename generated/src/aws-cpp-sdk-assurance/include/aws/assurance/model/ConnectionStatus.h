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
enum class ConnectionStatus { NOT_SET, ACTIVE, PENDING };

namespace ConnectionStatusMapper {
AWS_ASSURANCE_API ConnectionStatus GetConnectionStatusForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForConnectionStatus(ConnectionStatus value);
}  // namespace ConnectionStatusMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
