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
enum class CustomerSegment { NOT_SET, CONSUMER, PROSUMER, ENTERPRISE };

namespace CustomerSegmentMapper {
AWS_APPMONETIZATION_API CustomerSegment GetCustomerSegmentForName(const Aws::String& name);

AWS_APPMONETIZATION_API Aws::String GetNameForCustomerSegment(CustomerSegment value);
}  // namespace CustomerSegmentMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
