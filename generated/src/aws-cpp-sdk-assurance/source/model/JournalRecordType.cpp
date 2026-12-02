/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/JournalRecordType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {
namespace JournalRecordTypeMapper {

static const int phase_start_HASH = HashingUtils::HashString("phase_start");
static const int narrative_HASH = HashingUtils::HashString("narrative");
static const int thinking_HASH = HashingUtils::HashString("thinking");
static const int tool_start_HASH = HashingUtils::HashString("tool_start");
static const int tool_result_HASH = HashingUtils::HashString("tool_result");
static const int executed_scan_plan_HASH = HashingUtils::HashString("executed_scan_plan");
static const int error_HASH = HashingUtils::HashString("error");

JournalRecordType GetJournalRecordTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == phase_start_HASH) {
    return JournalRecordType::phase_start;
  } else if (hashCode == narrative_HASH) {
    return JournalRecordType::narrative;
  } else if (hashCode == thinking_HASH) {
    return JournalRecordType::thinking;
  } else if (hashCode == tool_start_HASH) {
    return JournalRecordType::tool_start;
  } else if (hashCode == tool_result_HASH) {
    return JournalRecordType::tool_result;
  } else if (hashCode == executed_scan_plan_HASH) {
    return JournalRecordType::executed_scan_plan;
  } else if (hashCode == error_HASH) {
    return JournalRecordType::error;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<JournalRecordType>(hashCode);
  }

  return JournalRecordType::NOT_SET;
}

Aws::String GetNameForJournalRecordType(JournalRecordType enumValue) {
  switch (enumValue) {
    case JournalRecordType::NOT_SET:
      return {};
    case JournalRecordType::phase_start:
      return "phase_start";
    case JournalRecordType::narrative:
      return "narrative";
    case JournalRecordType::thinking:
      return "thinking";
    case JournalRecordType::tool_start:
      return "tool_start";
    case JournalRecordType::tool_result:
      return "tool_result";
    case JournalRecordType::executed_scan_plan:
      return "executed_scan_plan";
    case JournalRecordType::error:
      return "error";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace JournalRecordTypeMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
