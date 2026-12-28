/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/kiro-admin/KiroAdmin_EXPORTS.h>

namespace Aws {
namespace KiroAdmin {
namespace Model {
enum class PrincipalType { NOT_SET, USER, GROUP };

namespace PrincipalTypeMapper {
AWS_KIROADMIN_API PrincipalType GetPrincipalTypeForName(const Aws::String& name);

AWS_KIROADMIN_API Aws::String GetNameForPrincipalType(PrincipalType value);
}  // namespace PrincipalTypeMapper
}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
