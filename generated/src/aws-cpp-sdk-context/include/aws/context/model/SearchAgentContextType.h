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
enum class SearchAgentContextType { NOT_SET, KEYWORD, SEMANTIC, AUTO };

namespace SearchAgentContextTypeMapper {
AWS_CONTEXT_API SearchAgentContextType GetSearchAgentContextTypeForName(const Aws::String& name);

AWS_CONTEXT_API Aws::String GetNameForSearchAgentContextType(SearchAgentContextType value);
}  // namespace SearchAgentContextTypeMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
