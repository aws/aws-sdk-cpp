/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/marketplace-discovery/model/ApiType.h>

using namespace Aws::Utils;

namespace Aws {
namespace MarketplaceDiscovery {
namespace Model {
namespace ApiTypeMapper {

static const int AGENT_HASH = HashingUtils::HashString("AGENT");
static const int GUARDRAIL_HASH = HashingUtils::HashString("GUARDRAIL");
static const int KNOWLEDGE_BASE_HASH = HashingUtils::HashString("KNOWLEDGE_BASE");
static const int MCP_SERVER_HASH = HashingUtils::HashString("MCP_SERVER");
static const int OTHER_HASH = HashingUtils::HashString("OTHER");

ApiType GetApiTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == AGENT_HASH) {
    return ApiType::AGENT;
  } else if (hashCode == GUARDRAIL_HASH) {
    return ApiType::GUARDRAIL;
  } else if (hashCode == KNOWLEDGE_BASE_HASH) {
    return ApiType::KNOWLEDGE_BASE;
  } else if (hashCode == MCP_SERVER_HASH) {
    return ApiType::MCP_SERVER;
  } else if (hashCode == OTHER_HASH) {
    return ApiType::OTHER;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ApiType>(hashCode);
  }

  return ApiType::NOT_SET;
}

Aws::String GetNameForApiType(ApiType enumValue) {
  switch (enumValue) {
    case ApiType::NOT_SET:
      return {};
    case ApiType::AGENT:
      return "AGENT";
    case ApiType::GUARDRAIL:
      return "GUARDRAIL";
    case ApiType::KNOWLEDGE_BASE:
      return "KNOWLEDGE_BASE";
    case ApiType::MCP_SERVER:
      return "MCP_SERVER";
    case ApiType::OTHER:
      return "OTHER";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ApiTypeMapper
}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
