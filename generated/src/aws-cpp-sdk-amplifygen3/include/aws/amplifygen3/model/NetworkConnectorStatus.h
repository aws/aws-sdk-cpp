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
enum class NetworkConnectorStatus { NOT_SET, CREATING, ACTIVE, CREATE_FAILED, UPDATING, UPDATE_FAILED, DELETING, DELETE_FAILED };

namespace NetworkConnectorStatusMapper {
AWS_AMPLIFYGEN3_API NetworkConnectorStatus GetNetworkConnectorStatusForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForNetworkConnectorStatus(NetworkConnectorStatus value);
}  // namespace NetworkConnectorStatusMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
