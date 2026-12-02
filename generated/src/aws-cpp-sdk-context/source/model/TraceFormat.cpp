/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/TraceFormat.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {
namespace TraceFormatMapper {

static const int OTEL_HASH = HashingUtils::HashString("OTEL");
static const int ANTHROPIC_HASH = HashingUtils::HashString("ANTHROPIC");
static const int BEDROCK_CONVERSE_HASH = HashingUtils::HashString("BEDROCK_CONVERSE");
static const int KIRO_HASH = HashingUtils::HashString("KIRO");

TraceFormat GetTraceFormatForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == OTEL_HASH) {
    return TraceFormat::OTEL;
  } else if (hashCode == ANTHROPIC_HASH) {
    return TraceFormat::ANTHROPIC;
  } else if (hashCode == BEDROCK_CONVERSE_HASH) {
    return TraceFormat::BEDROCK_CONVERSE;
  } else if (hashCode == KIRO_HASH) {
    return TraceFormat::KIRO;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<TraceFormat>(hashCode);
  }

  return TraceFormat::NOT_SET;
}

Aws::String GetNameForTraceFormat(TraceFormat enumValue) {
  switch (enumValue) {
    case TraceFormat::NOT_SET:
      return {};
    case TraceFormat::OTEL:
      return "OTEL";
    case TraceFormat::ANTHROPIC:
      return "ANTHROPIC";
    case TraceFormat::BEDROCK_CONVERSE:
      return "BEDROCK_CONVERSE";
    case TraceFormat::KIRO:
      return "KIRO";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace TraceFormatMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
