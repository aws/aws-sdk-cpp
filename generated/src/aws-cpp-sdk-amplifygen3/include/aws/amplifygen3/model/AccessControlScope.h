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
enum class AccessControlScope { NOT_SET, ALL_DEPLOYMENTS, NON_ACTIVE_DEPLOYMENTS };

namespace AccessControlScopeMapper {
AWS_AMPLIFYGEN3_API AccessControlScope GetAccessControlScopeForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForAccessControlScope(AccessControlScope value);
}  // namespace AccessControlScopeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
