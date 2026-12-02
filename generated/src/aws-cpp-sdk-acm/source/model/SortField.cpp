/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/SortField.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace SortFieldMapper {

static const int NOT_AFTER_HASH = HashingUtils::HashString("NOT_AFTER");
static const int NOT_BEFORE_HASH = HashingUtils::HashString("NOT_BEFORE");
static const int USAGE_COUNT_HASH = HashingUtils::HashString("USAGE_COUNT");
static const int SUBJECT_HASH = HashingUtils::HashString("SUBJECT");
static const int HIGHEST_FINDING_SEVERITY_HASH = HashingUtils::HashString("HIGHEST_FINDING_SEVERITY");

SortField GetSortFieldForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == NOT_AFTER_HASH) {
    return SortField::NOT_AFTER;
  } else if (hashCode == NOT_BEFORE_HASH) {
    return SortField::NOT_BEFORE;
  } else if (hashCode == USAGE_COUNT_HASH) {
    return SortField::USAGE_COUNT;
  } else if (hashCode == SUBJECT_HASH) {
    return SortField::SUBJECT;
  } else if (hashCode == HIGHEST_FINDING_SEVERITY_HASH) {
    return SortField::HIGHEST_FINDING_SEVERITY;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SortField>(hashCode);
  }

  return SortField::NOT_SET;
}

Aws::String GetNameForSortField(SortField enumValue) {
  switch (enumValue) {
    case SortField::NOT_SET:
      return {};
    case SortField::NOT_AFTER:
      return "NOT_AFTER";
    case SortField::NOT_BEFORE:
      return "NOT_BEFORE";
    case SortField::USAGE_COUNT:
      return "USAGE_COUNT";
    case SortField::SUBJECT:
      return "SUBJECT";
    case SortField::HIGHEST_FINDING_SEVERITY:
      return "HIGHEST_FINDING_SEVERITY";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SortFieldMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
