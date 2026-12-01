/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/TraceAttributeName.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {
namespace TraceAttributeNameMapper {

static const int MODEL_HASH = HashingUtils::HashString("MODEL");
static const int TOOL_NAME_HASH = HashingUtils::HashString("TOOL_NAME");
static const int SYSTEM_INSTRUCTIONS_HASH = HashingUtils::HashString("SYSTEM_INSTRUCTIONS");

TraceAttributeName GetTraceAttributeNameForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == MODEL_HASH) {
    return TraceAttributeName::MODEL;
  } else if (hashCode == TOOL_NAME_HASH) {
    return TraceAttributeName::TOOL_NAME;
  } else if (hashCode == SYSTEM_INSTRUCTIONS_HASH) {
    return TraceAttributeName::SYSTEM_INSTRUCTIONS;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<TraceAttributeName>(hashCode);
  }

  return TraceAttributeName::NOT_SET;
}

Aws::String GetNameForTraceAttributeName(TraceAttributeName enumValue) {
  switch (enumValue) {
    case TraceAttributeName::NOT_SET:
      return {};
    case TraceAttributeName::MODEL:
      return "MODEL";
    case TraceAttributeName::TOOL_NAME:
      return "TOOL_NAME";
    case TraceAttributeName::SYSTEM_INSTRUCTIONS:
      return "SYSTEM_INSTRUCTIONS";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace TraceAttributeNameMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
