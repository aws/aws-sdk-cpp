/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore-control/model/AmazonPayEnvironmentType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCoreControl {
namespace Model {
namespace AmazonPayEnvironmentTypeMapper {

static const int LIVE_HASH = HashingUtils::HashString("LIVE");
static const int SANDBOX_HASH = HashingUtils::HashString("SANDBOX");

AmazonPayEnvironmentType GetAmazonPayEnvironmentTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == LIVE_HASH) {
    return AmazonPayEnvironmentType::LIVE;
  } else if (hashCode == SANDBOX_HASH) {
    return AmazonPayEnvironmentType::SANDBOX;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AmazonPayEnvironmentType>(hashCode);
  }

  return AmazonPayEnvironmentType::NOT_SET;
}

Aws::String GetNameForAmazonPayEnvironmentType(AmazonPayEnvironmentType enumValue) {
  switch (enumValue) {
    case AmazonPayEnvironmentType::NOT_SET:
      return {};
    case AmazonPayEnvironmentType::LIVE:
      return "LIVE";
    case AmazonPayEnvironmentType::SANDBOX:
      return "SANDBOX";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AmazonPayEnvironmentTypeMapper
}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
