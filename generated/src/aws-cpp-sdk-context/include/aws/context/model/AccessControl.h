/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Context {
namespace Model {
enum class AccessControl { NOT_SET, ACL_RESTRICTED, NO_ACL };

namespace AccessControlMapper {
AWS_CONTEXT_API AccessControl GetAccessControlForName(const Aws::String& name);

AWS_CONTEXT_API Aws::String GetNameForAccessControl(AccessControl value);
}  // namespace AccessControlMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
