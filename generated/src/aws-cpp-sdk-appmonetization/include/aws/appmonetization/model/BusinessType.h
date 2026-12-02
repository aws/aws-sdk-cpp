/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace AppMonetization {
namespace Model {
enum class BusinessType { NOT_SET, INDIVIDUAL, REGISTERED_BUSINESS };

namespace BusinessTypeMapper {
AWS_APPMONETIZATION_API BusinessType GetBusinessTypeForName(const Aws::String& name);

AWS_APPMONETIZATION_API Aws::String GetNameForBusinessType(BusinessType value);
}  // namespace BusinessTypeMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
