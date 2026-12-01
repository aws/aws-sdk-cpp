/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/TierSemantics.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace TierSemanticsMapper {

static const int GRADUATED_HASH = HashingUtils::HashString("GRADUATED");
static const int VOLUME_HASH = HashingUtils::HashString("VOLUME");

TierSemantics GetTierSemanticsForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == GRADUATED_HASH) {
    return TierSemantics::GRADUATED;
  } else if (hashCode == VOLUME_HASH) {
    return TierSemantics::VOLUME;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<TierSemantics>(hashCode);
  }

  return TierSemantics::NOT_SET;
}

Aws::String GetNameForTierSemantics(TierSemantics enumValue) {
  switch (enumValue) {
    case TierSemantics::NOT_SET:
      return {};
    case TierSemantics::GRADUATED:
      return "GRADUATED";
    case TierSemantics::VOLUME:
      return "VOLUME";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace TierSemanticsMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
