/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/qconnect/QConnect_EXPORTS.h>

namespace Aws {
namespace QConnect {
namespace Model {
enum class ContextFulfillmentTiming { NOT_SET, SESSION_INITIALIZATION, BEFORE_EACH_TURN };

namespace ContextFulfillmentTimingMapper {
AWS_QCONNECT_API ContextFulfillmentTiming GetContextFulfillmentTimingForName(const Aws::String& name);

AWS_QCONNECT_API Aws::String GetNameForContextFulfillmentTiming(ContextFulfillmentTiming value);
}  // namespace ContextFulfillmentTimingMapper
}  // namespace Model
}  // namespace QConnect
}  // namespace Aws
