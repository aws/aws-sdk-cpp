/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/kiro-admin/model/RecommendationsWithReferencesPreference.h>

using namespace Aws::Utils;

namespace Aws {
namespace KiroAdmin {
namespace Model {
namespace RecommendationsWithReferencesPreferenceMapper {

static const int BLOCK_HASH = HashingUtils::HashString("BLOCK");
static const int ALLOW_HASH = HashingUtils::HashString("ALLOW");

RecommendationsWithReferencesPreference GetRecommendationsWithReferencesPreferenceForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == BLOCK_HASH) {
    return RecommendationsWithReferencesPreference::BLOCK;
  } else if (hashCode == ALLOW_HASH) {
    return RecommendationsWithReferencesPreference::ALLOW;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<RecommendationsWithReferencesPreference>(hashCode);
  }

  return RecommendationsWithReferencesPreference::NOT_SET;
}

Aws::String GetNameForRecommendationsWithReferencesPreference(RecommendationsWithReferencesPreference enumValue) {
  switch (enumValue) {
    case RecommendationsWithReferencesPreference::NOT_SET:
      return {};
    case RecommendationsWithReferencesPreference::BLOCK:
      return "BLOCK";
    case RecommendationsWithReferencesPreference::ALLOW:
      return "ALLOW";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace RecommendationsWithReferencesPreferenceMapper
}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
