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
enum class CapabilityType { NOT_SET, DELEGATION_AND_ACCESS, DELEGATION_ONLY };

namespace CapabilityTypeMapper {
AWS_CODA_API CapabilityType GetCapabilityTypeForName(const Aws::String& name);

AWS_CODA_API Aws::String GetNameForCapabilityType(CapabilityType value);
}  // namespace CapabilityTypeMapper
}  // namespace Model
}  // namespace CODA
}  // namespace Aws
