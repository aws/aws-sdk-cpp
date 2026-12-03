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
enum class ProviderType { NOT_SET, OIDC, IAM_IDENTITY_CENTER };

namespace ProviderTypeMapper {
AWS_AMPLIFYGEN3_API ProviderType GetProviderTypeForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForProviderType(ProviderType value);
}  // namespace ProviderTypeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
