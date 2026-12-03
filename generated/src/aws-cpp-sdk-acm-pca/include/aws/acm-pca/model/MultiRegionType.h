/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm-pca/ACMPCA_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace ACMPCA {
namespace Model {
enum class MultiRegionType { NOT_SET, PRIMARY, REPLICA };

namespace MultiRegionTypeMapper {
AWS_ACMPCA_API MultiRegionType GetMultiRegionTypeForName(const Aws::String& name);

AWS_ACMPCA_API Aws::String GetNameForMultiRegionType(MultiRegionType value);
}  // namespace MultiRegionTypeMapper
}  // namespace Model
}  // namespace ACMPCA
}  // namespace Aws
