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
enum class SupplyChainPolicyType { NOT_SET, CUSTOMER_MANAGED, SERVICE_MANAGED };

namespace SupplyChainPolicyTypeMapper {
AWS_CONTINUUM_API SupplyChainPolicyType GetSupplyChainPolicyTypeForName(const Aws::String& name);

AWS_CONTINUUM_API Aws::String GetNameForSupplyChainPolicyType(SupplyChainPolicyType value);
}  // namespace SupplyChainPolicyTypeMapper
}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
