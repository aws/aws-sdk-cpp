/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace ACM {
namespace Model {
enum class ProvisioningStatus { NOT_SET, ENABLING, ENABLED, DISABLING, DISABLED, FAILED };

namespace ProvisioningStatusMapper {
AWS_ACM_API ProvisioningStatus GetProvisioningStatusForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForProvisioningStatus(ProvisioningStatus value);
}  // namespace ProvisioningStatusMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
