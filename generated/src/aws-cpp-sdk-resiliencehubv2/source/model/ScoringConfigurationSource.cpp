/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/resiliencehubv2/model/ScoringConfigurationSource.h>

using namespace Aws::Utils;

namespace Aws {
namespace resiliencehubv2 {
namespace Model {
namespace ScoringConfigurationSourceMapper {

static const int SELF_HASH = HashingUtils::HashString("SELF");
static const int ORG_HASH = HashingUtils::HashString("ORG");

ScoringConfigurationSource GetScoringConfigurationSourceForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SELF_HASH) {
    return ScoringConfigurationSource::SELF;
  } else if (hashCode == ORG_HASH) {
    return ScoringConfigurationSource::ORG;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ScoringConfigurationSource>(hashCode);
  }

  return ScoringConfigurationSource::NOT_SET;
}

Aws::String GetNameForScoringConfigurationSource(ScoringConfigurationSource enumValue) {
  switch (enumValue) {
    case ScoringConfigurationSource::NOT_SET:
      return {};
    case ScoringConfigurationSource::SELF:
      return "SELF";
    case ScoringConfigurationSource::ORG:
      return "ORG";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ScoringConfigurationSourceMapper
}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
