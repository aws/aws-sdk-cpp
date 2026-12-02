/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/networkmanager/model/SseRouteType.h>

using namespace Aws::Utils;

namespace Aws {
namespace NetworkManager {
namespace Model {
namespace SseRouteTypeMapper {

static const int SNAT_HASH = HashingUtils::HashString("SNAT");
static const int DEFAULT_HASH = HashingUtils::HashString("DEFAULT");

SseRouteType GetSseRouteTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SNAT_HASH) {
    return SseRouteType::SNAT;
  } else if (hashCode == DEFAULT_HASH) {
    return SseRouteType::DEFAULT;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SseRouteType>(hashCode);
  }

  return SseRouteType::NOT_SET;
}

Aws::String GetNameForSseRouteType(SseRouteType enumValue) {
  switch (enumValue) {
    case SseRouteType::NOT_SET:
      return {};
    case SseRouteType::SNAT:
      return "SNAT";
    case SseRouteType::DEFAULT:
      return "DEFAULT";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SseRouteTypeMapper
}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
