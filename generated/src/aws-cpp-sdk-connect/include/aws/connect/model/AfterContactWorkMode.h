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
enum class AfterContactWorkMode { NOT_SET, ON, OFF, ON_DEMAND };

namespace AfterContactWorkModeMapper {
AWS_CONNECT_API AfterContactWorkMode GetAfterContactWorkModeForName(const Aws::String& name);

AWS_CONNECT_API Aws::String GetNameForAfterContactWorkMode(AfterContactWorkMode value);
}  // namespace AfterContactWorkModeMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
