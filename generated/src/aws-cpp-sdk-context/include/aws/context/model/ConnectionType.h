/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Context {
namespace Model {
enum class ConnectionType { NOT_SET, GLUE_DATA_CATALOG, BEDROCK_KNOWLEDGE_BASE, DATABRICKS, SNOWFLAKE };

namespace ConnectionTypeMapper {
AWS_CONTEXT_API ConnectionType GetConnectionTypeForName(const Aws::String& name);

AWS_CONTEXT_API Aws::String GetNameForConnectionType(ConnectionType value);
}  // namespace ConnectionTypeMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
