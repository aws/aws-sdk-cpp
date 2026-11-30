/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>

namespace Aws {
namespace SageMaker {
namespace Model {
enum class ModelMonitorExecutionReasonCode {
  NOT_SET,
  NoTraffic,
  MostlyUnparsable,
  SpansMissingTraceId,
  NoUsableSpans,
  TracesIncomplete,
  SamplingExcludedAll,
  AllUnevaluable,
  TraceFormatNotSupported
};

namespace ModelMonitorExecutionReasonCodeMapper {
AWS_SAGEMAKER_API ModelMonitorExecutionReasonCode GetModelMonitorExecutionReasonCodeForName(const Aws::String& name);

AWS_SAGEMAKER_API Aws::String GetNameForModelMonitorExecutionReasonCode(ModelMonitorExecutionReasonCode value);
}  // namespace ModelMonitorExecutionReasonCodeMapper
}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
