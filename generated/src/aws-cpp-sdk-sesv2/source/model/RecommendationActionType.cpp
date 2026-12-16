/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sesv2/model/RecommendationActionType.h>

using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {
namespace RecommendationActionTypeMapper {

static const int SES_MANAGED_HASH = HashingUtils::HashString("SES_MANAGED");
static const int CUSTOMER_MANAGED_HASH = HashingUtils::HashString("CUSTOMER_MANAGED");

RecommendationActionType GetRecommendationActionTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SES_MANAGED_HASH) {
    return RecommendationActionType::SES_MANAGED;
  } else if (hashCode == CUSTOMER_MANAGED_HASH) {
    return RecommendationActionType::CUSTOMER_MANAGED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<RecommendationActionType>(hashCode);
  }

  return RecommendationActionType::NOT_SET;
}

Aws::String GetNameForRecommendationActionType(RecommendationActionType enumValue) {
  switch (enumValue) {
    case RecommendationActionType::NOT_SET:
      return {};
    case RecommendationActionType::SES_MANAGED:
      return "SES_MANAGED";
    case RecommendationActionType::CUSTOMER_MANAGED:
      return "CUSTOMER_MANAGED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace RecommendationActionTypeMapper
}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
