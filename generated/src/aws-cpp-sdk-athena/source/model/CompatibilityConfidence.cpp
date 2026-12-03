/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/athena/model/CompatibilityConfidence.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Athena {
namespace Model {
namespace CompatibilityConfidenceMapper {

static const int NO_TRANSLATION_NEEDED_HASH = HashingUtils::HashString("NO_TRANSLATION_NEEDED");
static const int TRANSLATED_TO_TARGET_DIALECT_HASH = HashingUtils::HashString("TRANSLATED_TO_TARGET_DIALECT");
static const int TRANSLATION_NEEDS_HUMAN_REVIEW_HASH = HashingUtils::HashString("TRANSLATION_NEEDS_HUMAN_REVIEW");

CompatibilityConfidence GetCompatibilityConfidenceForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == NO_TRANSLATION_NEEDED_HASH) {
    return CompatibilityConfidence::NO_TRANSLATION_NEEDED;
  } else if (hashCode == TRANSLATED_TO_TARGET_DIALECT_HASH) {
    return CompatibilityConfidence::TRANSLATED_TO_TARGET_DIALECT;
  } else if (hashCode == TRANSLATION_NEEDS_HUMAN_REVIEW_HASH) {
    return CompatibilityConfidence::TRANSLATION_NEEDS_HUMAN_REVIEW;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<CompatibilityConfidence>(hashCode);
  }

  return CompatibilityConfidence::NOT_SET;
}

Aws::String GetNameForCompatibilityConfidence(CompatibilityConfidence enumValue) {
  switch (enumValue) {
    case CompatibilityConfidence::NOT_SET:
      return {};
    case CompatibilityConfidence::NO_TRANSLATION_NEEDED:
      return "NO_TRANSLATION_NEEDED";
    case CompatibilityConfidence::TRANSLATED_TO_TARGET_DIALECT:
      return "TRANSLATED_TO_TARGET_DIALECT";
    case CompatibilityConfidence::TRANSLATION_NEEDS_HUMAN_REVIEW:
      return "TRANSLATION_NEEDS_HUMAN_REVIEW";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace CompatibilityConfidenceMapper
}  // namespace Model
}  // namespace Athena
}  // namespace Aws
