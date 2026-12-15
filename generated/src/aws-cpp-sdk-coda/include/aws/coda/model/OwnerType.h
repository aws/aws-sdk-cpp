/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda/CODA_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace CODA {
namespace Model {
enum class OwnerType { NOT_SET, SERVICE_PROVIDER, AWS_MANAGED };

namespace OwnerTypeMapper {
AWS_CODA_API OwnerType GetOwnerTypeForName(const Aws::String& name);

AWS_CODA_API Aws::String GetNameForOwnerType(OwnerType value);
}  // namespace OwnerTypeMapper
}  // namespace Model
}  // namespace CODA
}  // namespace Aws
