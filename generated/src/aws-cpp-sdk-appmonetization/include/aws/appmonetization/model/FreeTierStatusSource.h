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
enum class FreeTierStatusSource { NOT_SET, REQUESTED, SEGMENT_DEFAULT };

namespace FreeTierStatusSourceMapper {
AWS_APPMONETIZATION_API FreeTierStatusSource GetFreeTierStatusSourceForName(const Aws::String& name);

AWS_APPMONETIZATION_API Aws::String GetNameForFreeTierStatusSource(FreeTierStatusSource value);
}  // namespace FreeTierStatusSourceMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
