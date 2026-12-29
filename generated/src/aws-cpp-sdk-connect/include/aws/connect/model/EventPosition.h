/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Connect {
namespace Model {
enum class EventPosition { NOT_SET, FIRST, LAST };

namespace EventPositionMapper {
AWS_CONNECT_API EventPosition GetEventPositionForName(const Aws::String& name);

AWS_CONNECT_API Aws::String GetNameForEventPosition(EventPosition value);
}  // namespace EventPositionMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
