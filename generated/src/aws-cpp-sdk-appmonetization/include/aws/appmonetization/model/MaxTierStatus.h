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
enum class MaxTierStatus { NOT_SET, INCLUDED, INCLUDED_AS_REQUESTED, NOT_INCLUDED };

namespace MaxTierStatusMapper {
AWS_APPMONETIZATION_API MaxTierStatus GetMaxTierStatusForName(const Aws::String& name);

AWS_APPMONETIZATION_API Aws::String GetNameForMaxTierStatus(MaxTierStatus value);
}  // namespace MaxTierStatusMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
