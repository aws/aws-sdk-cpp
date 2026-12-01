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
enum class AliasType { NOT_SET, ENVIRONMENT, BRANCH, PULL_REQUEST };

namespace AliasTypeMapper {
AWS_AMPLIFYGEN3_API AliasType GetAliasTypeForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForAliasType(AliasType value);
}  // namespace AliasTypeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
