/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Context {
namespace Model {
enum class StatusReasonCode { NOT_SET, REQUEST_EXPIRED, CONNECTION_REMOVED };

namespace StatusReasonCodeMapper {
AWS_CONTEXT_API StatusReasonCode GetStatusReasonCodeForName(const Aws::String& name);

AWS_CONTEXT_API Aws::String GetNameForStatusReasonCode(StatusReasonCode value);
}  // namespace StatusReasonCodeMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
