/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/TraceAnalysisStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {
namespace TraceAnalysisStatusMapper {

static const int ENABLED_HASH = HashingUtils::HashString("ENABLED");
static const int DISABLED_HASH = HashingUtils::HashString("DISABLED");

TraceAnalysisStatus GetTraceAnalysisStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ENABLED_HASH) {
    return TraceAnalysisStatus::ENABLED;
  } else if (hashCode == DISABLED_HASH) {
    return TraceAnalysisStatus::DISABLED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<TraceAnalysisStatus>(hashCode);
  }

  return TraceAnalysisStatus::NOT_SET;
}

Aws::String GetNameForTraceAnalysisStatus(TraceAnalysisStatus enumValue) {
  switch (enumValue) {
    case TraceAnalysisStatus::NOT_SET:
      return {};
    case TraceAnalysisStatus::ENABLED:
      return "ENABLED";
    case TraceAnalysisStatus::DISABLED:
      return "DISABLED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace TraceAnalysisStatusMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
