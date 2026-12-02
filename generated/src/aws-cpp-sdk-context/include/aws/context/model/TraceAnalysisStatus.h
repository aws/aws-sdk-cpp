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
enum class TraceAnalysisStatus { NOT_SET, ENABLED, DISABLED };

namespace TraceAnalysisStatusMapper {
AWS_CONTEXT_API TraceAnalysisStatus GetTraceAnalysisStatusForName(const Aws::String& name);

AWS_CONTEXT_API Aws::String GetNameForTraceAnalysisStatus(TraceAnalysisStatus value);
}  // namespace TraceAnalysisStatusMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
