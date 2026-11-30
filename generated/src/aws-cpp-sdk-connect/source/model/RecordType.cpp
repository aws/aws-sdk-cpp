/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/RecordType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {
namespace RecordTypeMapper {

static const int INITIATION_HASH = HashingUtils::HashString("INITIATION");
static const int EXECUTION_START_HASH = HashingUtils::HashString("EXECUTION_START");
static const int OBSERVATION_HASH = HashingUtils::HashString("OBSERVATION");
static const int COMPLETION_HASH = HashingUtils::HashString("COMPLETION");
static const int MESSAGE_HASH = HashingUtils::HashString("MESSAGE");

RecordType GetRecordTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == INITIATION_HASH) {
    return RecordType::INITIATION;
  } else if (hashCode == EXECUTION_START_HASH) {
    return RecordType::EXECUTION_START;
  } else if (hashCode == OBSERVATION_HASH) {
    return RecordType::OBSERVATION;
  } else if (hashCode == COMPLETION_HASH) {
    return RecordType::COMPLETION;
  } else if (hashCode == MESSAGE_HASH) {
    return RecordType::MESSAGE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<RecordType>(hashCode);
  }

  return RecordType::NOT_SET;
}

Aws::String GetNameForRecordType(RecordType enumValue) {
  switch (enumValue) {
    case RecordType::NOT_SET:
      return {};
    case RecordType::INITIATION:
      return "INITIATION";
    case RecordType::EXECUTION_START:
      return "EXECUTION_START";
    case RecordType::OBSERVATION:
      return "OBSERVATION";
    case RecordType::COMPLETION:
      return "COMPLETION";
    case RecordType::MESSAGE:
      return "MESSAGE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace RecordTypeMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
