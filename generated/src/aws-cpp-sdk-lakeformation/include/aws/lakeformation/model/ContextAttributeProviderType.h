/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/lakeformation/LakeFormation_EXPORTS.h>

namespace Aws {
namespace LakeFormation {
namespace Model {
enum class ContextAttributeProviderType { NOT_SET, IAM, IDP };

namespace ContextAttributeProviderTypeMapper {
AWS_LAKEFORMATION_API ContextAttributeProviderType GetContextAttributeProviderTypeForName(const Aws::String& name);

AWS_LAKEFORMATION_API Aws::String GetNameForContextAttributeProviderType(ContextAttributeProviderType value);
}  // namespace ContextAttributeProviderTypeMapper
}  // namespace Model
}  // namespace LakeFormation
}  // namespace Aws
