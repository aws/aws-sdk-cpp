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
enum class AccessControlGrantType { NOT_SET, CODE, CODE_WITH_PKCE };

namespace AccessControlGrantTypeMapper {
AWS_AMPLIFYGEN3_API AccessControlGrantType GetAccessControlGrantTypeForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForAccessControlGrantType(AccessControlGrantType value);
}  // namespace AccessControlGrantTypeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
