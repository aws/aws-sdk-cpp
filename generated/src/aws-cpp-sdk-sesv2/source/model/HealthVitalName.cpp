/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sesv2/model/HealthVitalName.h>

using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {
namespace HealthVitalNameMapper {

static const int READINESS_HASH = HashingUtils::HashString("READINESS");
static const int DELIVERY_HASH = HashingUtils::HashString("DELIVERY");
static const int ENGAGEMENT_HASH = HashingUtils::HashString("ENGAGEMENT");

HealthVitalName GetHealthVitalNameForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == READINESS_HASH) {
    return HealthVitalName::READINESS;
  } else if (hashCode == DELIVERY_HASH) {
    return HealthVitalName::DELIVERY;
  } else if (hashCode == ENGAGEMENT_HASH) {
    return HealthVitalName::ENGAGEMENT;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<HealthVitalName>(hashCode);
  }

  return HealthVitalName::NOT_SET;
}

Aws::String GetNameForHealthVitalName(HealthVitalName enumValue) {
  switch (enumValue) {
    case HealthVitalName::NOT_SET:
      return {};
    case HealthVitalName::READINESS:
      return "READINESS";
    case HealthVitalName::DELIVERY:
      return "DELIVERY";
    case HealthVitalName::ENGAGEMENT:
      return "ENGAGEMENT";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace HealthVitalNameMapper
}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
