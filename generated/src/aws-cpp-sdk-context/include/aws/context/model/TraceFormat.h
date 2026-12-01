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
enum class TraceFormat { NOT_SET, OTEL, ANTHROPIC, BEDROCK_CONVERSE, KIRO };

namespace TraceFormatMapper {
AWS_CONTEXT_API TraceFormat GetTraceFormatForName(const Aws::String& name);

AWS_CONTEXT_API Aws::String GetNameForTraceFormat(TraceFormat value);
}  // namespace TraceFormatMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
