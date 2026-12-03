/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/networkmanager/NetworkManager_EXPORTS.h>

namespace Aws {
namespace NetworkManager {
namespace Model {
enum class DryRunChangeState { NOT_SET, ADDED, REMOVED, UPDATED, NO_CHANGES };

namespace DryRunChangeStateMapper {
AWS_NETWORKMANAGER_API DryRunChangeState GetDryRunChangeStateForName(const Aws::String& name);

AWS_NETWORKMANAGER_API Aws::String GetNameForDryRunChangeState(DryRunChangeState value);
}  // namespace DryRunChangeStateMapper
}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
