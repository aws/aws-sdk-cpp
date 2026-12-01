/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/drs/Drs_EXPORTS.h>

namespace Aws {
namespace drs {
namespace Model {
enum class MultiAzEnabledType { NOT_SET, MULTI_AZ_ENABLED_VOLUME };

namespace MultiAzEnabledTypeMapper {
AWS_DRS_API MultiAzEnabledType GetMultiAzEnabledTypeForName(const Aws::String& name);

AWS_DRS_API Aws::String GetNameForMultiAzEnabledType(MultiAzEnabledType value);
}  // namespace MultiAzEnabledTypeMapper
}  // namespace Model
}  // namespace drs
}  // namespace Aws
