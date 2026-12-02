/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/LinkSource.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {
namespace LinkSourceMapper {

static const int AUTO_HASH = HashingUtils::HashString("AUTO");
static const int MANUAL_HASH = HashingUtils::HashString("MANUAL");

LinkSource GetLinkSourceForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == AUTO_HASH) {
    return LinkSource::AUTO;
  } else if (hashCode == MANUAL_HASH) {
    return LinkSource::MANUAL;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<LinkSource>(hashCode);
  }

  return LinkSource::NOT_SET;
}

Aws::String GetNameForLinkSource(LinkSource enumValue) {
  switch (enumValue) {
    case LinkSource::NOT_SET:
      return {};
    case LinkSource::AUTO:
      return "AUTO";
    case LinkSource::MANUAL:
      return "MANUAL";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace LinkSourceMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
