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
enum class EmitTrace { NOT_SET, ENABLED, DISABLED };

namespace EmitTraceMapper {
AWS_CONTEXT_API EmitTrace GetEmitTraceForName(const Aws::String& name);

AWS_CONTEXT_API Aws::String GetNameForEmitTrace(EmitTrace value);
}  // namespace EmitTraceMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
