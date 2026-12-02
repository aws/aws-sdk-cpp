/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Assurance {
namespace Model {
enum class PrincipalType { NOT_SET, USER, GROUP };

namespace PrincipalTypeMapper {
AWS_ASSURANCE_API PrincipalType GetPrincipalTypeForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForPrincipalType(PrincipalType value);
}  // namespace PrincipalTypeMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
