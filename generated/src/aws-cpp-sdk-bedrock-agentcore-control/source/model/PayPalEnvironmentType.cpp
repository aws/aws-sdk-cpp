/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore-control/model/PayPalEnvironmentType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCoreControl {
namespace Model {
namespace PayPalEnvironmentTypeMapper {

static const int LIVE_HASH = HashingUtils::HashString("LIVE");
static const int SANDBOX_HASH = HashingUtils::HashString("SANDBOX");

PayPalEnvironmentType GetPayPalEnvironmentTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == LIVE_HASH) {
    return PayPalEnvironmentType::LIVE;
  } else if (hashCode == SANDBOX_HASH) {
    return PayPalEnvironmentType::SANDBOX;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PayPalEnvironmentType>(hashCode);
  }

  return PayPalEnvironmentType::NOT_SET;
}

Aws::String GetNameForPayPalEnvironmentType(PayPalEnvironmentType enumValue) {
  switch (enumValue) {
    case PayPalEnvironmentType::NOT_SET:
      return {};
    case PayPalEnvironmentType::LIVE:
      return "LIVE";
    case PayPalEnvironmentType::SANDBOX:
      return "SANDBOX";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PayPalEnvironmentTypeMapper
}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
