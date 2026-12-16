/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sagemaker/model/AIRecommendationCurrency.h>

using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {
namespace AIRecommendationCurrencyMapper {

static const int USD_HASH = HashingUtils::HashString("USD");

AIRecommendationCurrency GetAIRecommendationCurrencyForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == USD_HASH) {
    return AIRecommendationCurrency::USD;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AIRecommendationCurrency>(hashCode);
  }

  return AIRecommendationCurrency::NOT_SET;
}

Aws::String GetNameForAIRecommendationCurrency(AIRecommendationCurrency enumValue) {
  switch (enumValue) {
    case AIRecommendationCurrency::NOT_SET:
      return {};
    case AIRecommendationCurrency::USD:
      return "USD";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AIRecommendationCurrencyMapper
}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
