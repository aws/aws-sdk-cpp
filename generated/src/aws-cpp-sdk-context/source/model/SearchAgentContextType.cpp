/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/SearchAgentContextType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {
namespace SearchAgentContextTypeMapper {

static const int KEYWORD_HASH = HashingUtils::HashString("KEYWORD");
static const int SEMANTIC_HASH = HashingUtils::HashString("SEMANTIC");
static const int AUTO_HASH = HashingUtils::HashString("AUTO");

SearchAgentContextType GetSearchAgentContextTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == KEYWORD_HASH) {
    return SearchAgentContextType::KEYWORD;
  } else if (hashCode == SEMANTIC_HASH) {
    return SearchAgentContextType::SEMANTIC;
  } else if (hashCode == AUTO_HASH) {
    return SearchAgentContextType::AUTO;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SearchAgentContextType>(hashCode);
  }

  return SearchAgentContextType::NOT_SET;
}

Aws::String GetNameForSearchAgentContextType(SearchAgentContextType enumValue) {
  switch (enumValue) {
    case SearchAgentContextType::NOT_SET:
      return {};
    case SearchAgentContextType::KEYWORD:
      return "KEYWORD";
    case SearchAgentContextType::SEMANTIC:
      return "SEMANTIC";
    case SearchAgentContextType::AUTO:
      return "AUTO";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SearchAgentContextTypeMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
