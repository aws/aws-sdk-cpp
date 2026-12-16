/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/Continuum_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Continuum {
namespace Model {
enum class StrideCategory { NOT_SET, SPOOFING, TAMPERING, REPUDIATION, INFORMATION_DISCLOSURE, DENIAL_OF_SERVICE, ELEVATION_OF_PRIVILEGE };

namespace StrideCategoryMapper {
AWS_CONTINUUM_API StrideCategory GetStrideCategoryForName(const Aws::String& name);

AWS_CONTINUUM_API Aws::String GetNameForStrideCategory(StrideCategory value);
}  // namespace StrideCategoryMapper
}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
