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
enum class FreeTierStatus { NOT_SET, INCLUDED, TRIAL_SUGGESTED, NOT_INCLUDED };

namespace FreeTierStatusMapper {
AWS_APPMONETIZATION_API FreeTierStatus GetFreeTierStatusForName(const Aws::String& name);

AWS_APPMONETIZATION_API Aws::String GetNameForFreeTierStatus(FreeTierStatus value);
}  // namespace FreeTierStatusMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
