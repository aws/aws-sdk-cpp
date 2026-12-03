/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore-control/model/SvidSigningAlgorithm.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCoreControl {
namespace Model {
namespace SvidSigningAlgorithmMapper {

static const int RS256_HASH = HashingUtils::HashString("RS256");
static const int ES384_HASH = HashingUtils::HashString("ES384");

SvidSigningAlgorithm GetSvidSigningAlgorithmForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == RS256_HASH) {
    return SvidSigningAlgorithm::RS256;
  } else if (hashCode == ES384_HASH) {
    return SvidSigningAlgorithm::ES384;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SvidSigningAlgorithm>(hashCode);
  }

  return SvidSigningAlgorithm::NOT_SET;
}

Aws::String GetNameForSvidSigningAlgorithm(SvidSigningAlgorithm enumValue) {
  switch (enumValue) {
    case SvidSigningAlgorithm::NOT_SET:
      return {};
    case SvidSigningAlgorithm::RS256:
      return "RS256";
    case SvidSigningAlgorithm::ES384:
      return "ES384";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SvidSigningAlgorithmMapper
}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
