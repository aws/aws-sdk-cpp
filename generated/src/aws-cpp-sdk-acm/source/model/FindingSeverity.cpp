/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/FindingSeverity.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace FindingSeverityMapper {

static const int CRITICAL_HASH = HashingUtils::HashString("CRITICAL");
static const int HIGH_HASH = HashingUtils::HashString("HIGH");
static const int MEDIUM_HASH = HashingUtils::HashString("MEDIUM");
static const int LOW_HASH = HashingUtils::HashString("LOW");
static const int INFORMATIONAL_HASH = HashingUtils::HashString("INFORMATIONAL");

FindingSeverity GetFindingSeverityForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CRITICAL_HASH) {
    return FindingSeverity::CRITICAL;
  } else if (hashCode == HIGH_HASH) {
    return FindingSeverity::HIGH;
  } else if (hashCode == MEDIUM_HASH) {
    return FindingSeverity::MEDIUM;
  } else if (hashCode == LOW_HASH) {
    return FindingSeverity::LOW;
  } else if (hashCode == INFORMATIONAL_HASH) {
    return FindingSeverity::INFORMATIONAL;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<FindingSeverity>(hashCode);
  }

  return FindingSeverity::NOT_SET;
}

Aws::String GetNameForFindingSeverity(FindingSeverity enumValue) {
  switch (enumValue) {
    case FindingSeverity::NOT_SET:
      return {};
    case FindingSeverity::CRITICAL:
      return "CRITICAL";
    case FindingSeverity::HIGH:
      return "HIGH";
    case FindingSeverity::MEDIUM:
      return "MEDIUM";
    case FindingSeverity::LOW:
      return "LOW";
    case FindingSeverity::INFORMATIONAL:
      return "INFORMATIONAL";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace FindingSeverityMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
