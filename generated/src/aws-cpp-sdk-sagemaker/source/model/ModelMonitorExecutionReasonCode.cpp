/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sagemaker/model/ModelMonitorExecutionReasonCode.h>

using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {
namespace ModelMonitorExecutionReasonCodeMapper {

static const int NoTraffic_HASH = HashingUtils::HashString("NoTraffic");
static const int MostlyUnparsable_HASH = HashingUtils::HashString("MostlyUnparsable");
static const int SpansMissingTraceId_HASH = HashingUtils::HashString("SpansMissingTraceId");
static const int NoUsableSpans_HASH = HashingUtils::HashString("NoUsableSpans");
static const int TracesIncomplete_HASH = HashingUtils::HashString("TracesIncomplete");
static const int SamplingExcludedAll_HASH = HashingUtils::HashString("SamplingExcludedAll");
static const int AllUnevaluable_HASH = HashingUtils::HashString("AllUnevaluable");
static const int TraceFormatNotSupported_HASH = HashingUtils::HashString("TraceFormatNotSupported");

ModelMonitorExecutionReasonCode GetModelMonitorExecutionReasonCodeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == NoTraffic_HASH) {
    return ModelMonitorExecutionReasonCode::NoTraffic;
  } else if (hashCode == MostlyUnparsable_HASH) {
    return ModelMonitorExecutionReasonCode::MostlyUnparsable;
  } else if (hashCode == SpansMissingTraceId_HASH) {
    return ModelMonitorExecutionReasonCode::SpansMissingTraceId;
  } else if (hashCode == NoUsableSpans_HASH) {
    return ModelMonitorExecutionReasonCode::NoUsableSpans;
  } else if (hashCode == TracesIncomplete_HASH) {
    return ModelMonitorExecutionReasonCode::TracesIncomplete;
  } else if (hashCode == SamplingExcludedAll_HASH) {
    return ModelMonitorExecutionReasonCode::SamplingExcludedAll;
  } else if (hashCode == AllUnevaluable_HASH) {
    return ModelMonitorExecutionReasonCode::AllUnevaluable;
  } else if (hashCode == TraceFormatNotSupported_HASH) {
    return ModelMonitorExecutionReasonCode::TraceFormatNotSupported;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ModelMonitorExecutionReasonCode>(hashCode);
  }

  return ModelMonitorExecutionReasonCode::NOT_SET;
}

Aws::String GetNameForModelMonitorExecutionReasonCode(ModelMonitorExecutionReasonCode enumValue) {
  switch (enumValue) {
    case ModelMonitorExecutionReasonCode::NOT_SET:
      return {};
    case ModelMonitorExecutionReasonCode::NoTraffic:
      return "NoTraffic";
    case ModelMonitorExecutionReasonCode::MostlyUnparsable:
      return "MostlyUnparsable";
    case ModelMonitorExecutionReasonCode::SpansMissingTraceId:
      return "SpansMissingTraceId";
    case ModelMonitorExecutionReasonCode::NoUsableSpans:
      return "NoUsableSpans";
    case ModelMonitorExecutionReasonCode::TracesIncomplete:
      return "TracesIncomplete";
    case ModelMonitorExecutionReasonCode::SamplingExcludedAll:
      return "SamplingExcludedAll";
    case ModelMonitorExecutionReasonCode::AllUnevaluable:
      return "AllUnevaluable";
    case ModelMonitorExecutionReasonCode::TraceFormatNotSupported:
      return "TraceFormatNotSupported";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ModelMonitorExecutionReasonCodeMapper
}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
