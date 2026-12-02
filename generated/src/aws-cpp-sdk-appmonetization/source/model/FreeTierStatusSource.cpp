/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/FreeTierStatusSource.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace FreeTierStatusSourceMapper {

static const int REQUESTED_HASH = HashingUtils::HashString("REQUESTED");
static const int SEGMENT_DEFAULT_HASH = HashingUtils::HashString("SEGMENT_DEFAULT");

FreeTierStatusSource GetFreeTierStatusSourceForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == REQUESTED_HASH) {
    return FreeTierStatusSource::REQUESTED;
  } else if (hashCode == SEGMENT_DEFAULT_HASH) {
    return FreeTierStatusSource::SEGMENT_DEFAULT;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<FreeTierStatusSource>(hashCode);
  }

  return FreeTierStatusSource::NOT_SET;
}

Aws::String GetNameForFreeTierStatusSource(FreeTierStatusSource enumValue) {
  switch (enumValue) {
    case FreeTierStatusSource::NOT_SET:
      return {};
    case FreeTierStatusSource::REQUESTED:
      return "REQUESTED";
    case FreeTierStatusSource::SEGMENT_DEFAULT:
      return "SEGMENT_DEFAULT";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace FreeTierStatusSourceMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
