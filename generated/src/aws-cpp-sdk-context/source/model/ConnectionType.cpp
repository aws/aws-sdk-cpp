/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/ConnectionType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {
namespace ConnectionTypeMapper {

static const int GLUE_DATA_CATALOG_HASH = HashingUtils::HashString("GLUE_DATA_CATALOG");
static const int BEDROCK_KNOWLEDGE_BASE_HASH = HashingUtils::HashString("BEDROCK_KNOWLEDGE_BASE");
static const int DATABRICKS_HASH = HashingUtils::HashString("DATABRICKS");
static const int SNOWFLAKE_HASH = HashingUtils::HashString("SNOWFLAKE");

ConnectionType GetConnectionTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == GLUE_DATA_CATALOG_HASH) {
    return ConnectionType::GLUE_DATA_CATALOG;
  } else if (hashCode == BEDROCK_KNOWLEDGE_BASE_HASH) {
    return ConnectionType::BEDROCK_KNOWLEDGE_BASE;
  } else if (hashCode == DATABRICKS_HASH) {
    return ConnectionType::DATABRICKS;
  } else if (hashCode == SNOWFLAKE_HASH) {
    return ConnectionType::SNOWFLAKE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ConnectionType>(hashCode);
  }

  return ConnectionType::NOT_SET;
}

Aws::String GetNameForConnectionType(ConnectionType enumValue) {
  switch (enumValue) {
    case ConnectionType::NOT_SET:
      return {};
    case ConnectionType::GLUE_DATA_CATALOG:
      return "GLUE_DATA_CATALOG";
    case ConnectionType::BEDROCK_KNOWLEDGE_BASE:
      return "BEDROCK_KNOWLEDGE_BASE";
    case ConnectionType::DATABRICKS:
      return "DATABRICKS";
    case ConnectionType::SNOWFLAKE:
      return "SNOWFLAKE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ConnectionTypeMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
