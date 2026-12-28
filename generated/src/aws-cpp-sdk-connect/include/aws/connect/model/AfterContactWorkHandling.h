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
enum class AfterContactWorkHandling { NOT_SET, ENABLED, DISABLED };

namespace AfterContactWorkHandlingMapper {
AWS_CONNECT_API AfterContactWorkHandling GetAfterContactWorkHandlingForName(const Aws::String& name);

AWS_CONNECT_API Aws::String GetNameForAfterContactWorkHandling(AfterContactWorkHandling value);
}  // namespace AfterContactWorkHandlingMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
