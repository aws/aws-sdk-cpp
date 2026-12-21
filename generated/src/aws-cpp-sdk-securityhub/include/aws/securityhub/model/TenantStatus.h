/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/securityhub/SecurityHub_EXPORTS.h>

namespace Aws {
namespace SecurityHub {
namespace Model {
enum class TenantStatus {
  NOT_SET,
  PROVIDER_PROVISIONING_IN_PROGRESS,
  PROVIDER_PROVISIONING_COMPLETED,
  PROVIDER_PROVISIONING_FAILED,
  DELETED
};

namespace TenantStatusMapper {
AWS_SECURITYHUB_API TenantStatus GetTenantStatusForName(const Aws::String& name);

AWS_SECURITYHUB_API Aws::String GetNameForTenantStatus(TenantStatus value);
}  // namespace TenantStatusMapper
}  // namespace Model
}  // namespace SecurityHub
}  // namespace Aws
