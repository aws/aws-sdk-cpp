/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/RuleSource.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {
namespace RuleSourceMapper {

static const int FILE_HASH = HashingUtils::HashString("FILE");
static const int INLINE_HASH = HashingUtils::HashString("INLINE");

RuleSource GetRuleSourceForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == FILE_HASH) {
    return RuleSource::FILE;
  } else if (hashCode == INLINE_HASH) {
    return RuleSource::INLINE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<RuleSource>(hashCode);
  }

  return RuleSource::NOT_SET;
}

Aws::String GetNameForRuleSource(RuleSource enumValue) {
  switch (enumValue) {
    case RuleSource::NOT_SET:
      return {};
    case RuleSource::FILE:
      return "FILE";
    case RuleSource::INLINE:
      return "INLINE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace RuleSourceMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
