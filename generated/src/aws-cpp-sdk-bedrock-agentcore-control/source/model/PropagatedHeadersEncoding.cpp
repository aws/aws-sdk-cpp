/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore-control/model/PropagatedHeadersEncoding.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCoreControl {
namespace Model {
namespace PropagatedHeadersEncodingMapper {

static const int JSON_NESTED_HASH = HashingUtils::HashString("JSON_NESTED");
static const int JSON_STRING_HASH = HashingUtils::HashString("JSON_STRING");

PropagatedHeadersEncoding GetPropagatedHeadersEncodingForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == JSON_NESTED_HASH) {
    return PropagatedHeadersEncoding::JSON_NESTED;
  } else if (hashCode == JSON_STRING_HASH) {
    return PropagatedHeadersEncoding::JSON_STRING;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PropagatedHeadersEncoding>(hashCode);
  }

  return PropagatedHeadersEncoding::NOT_SET;
}

Aws::String GetNameForPropagatedHeadersEncoding(PropagatedHeadersEncoding enumValue) {
  switch (enumValue) {
    case PropagatedHeadersEncoding::NOT_SET:
      return {};
    case PropagatedHeadersEncoding::JSON_NESTED:
      return "JSON_NESTED";
    case PropagatedHeadersEncoding::JSON_STRING:
      return "JSON_STRING";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PropagatedHeadersEncodingMapper
}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
