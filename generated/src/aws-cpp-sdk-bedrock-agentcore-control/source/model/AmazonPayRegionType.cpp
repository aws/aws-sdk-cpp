/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore-control/model/AmazonPayRegionType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCoreControl {
namespace Model {
namespace AmazonPayRegionTypeMapper {

static const int NA_HASH = HashingUtils::HashString("NA");
static const int EU_HASH = HashingUtils::HashString("EU");

AmazonPayRegionType GetAmazonPayRegionTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == NA_HASH) {
    return AmazonPayRegionType::NA;
  } else if (hashCode == EU_HASH) {
    return AmazonPayRegionType::EU;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AmazonPayRegionType>(hashCode);
  }

  return AmazonPayRegionType::NOT_SET;
}

Aws::String GetNameForAmazonPayRegionType(AmazonPayRegionType enumValue) {
  switch (enumValue) {
    case AmazonPayRegionType::NOT_SET:
      return {};
    case AmazonPayRegionType::NA:
      return "NA";
    case AmazonPayRegionType::EU:
      return "EU";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AmazonPayRegionTypeMapper
}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
