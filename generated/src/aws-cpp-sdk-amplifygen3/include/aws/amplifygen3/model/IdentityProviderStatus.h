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
enum class IdentityProviderStatus { NOT_SET, ACTIVE, UPDATING, ROLLED_BACK };

namespace IdentityProviderStatusMapper {
AWS_AMPLIFYGEN3_API IdentityProviderStatus GetIdentityProviderStatusForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForIdentityProviderStatus(IdentityProviderStatus value);
}  // namespace IdentityProviderStatusMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
