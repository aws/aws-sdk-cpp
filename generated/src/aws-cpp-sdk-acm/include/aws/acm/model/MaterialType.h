/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace ACM {
namespace Model {
enum class MaterialType { NOT_SET, X509_CERTIFICATE };

namespace MaterialTypeMapper {
AWS_ACM_API MaterialType GetMaterialTypeForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForMaterialType(MaterialType value);
}  // namespace MaterialTypeMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
