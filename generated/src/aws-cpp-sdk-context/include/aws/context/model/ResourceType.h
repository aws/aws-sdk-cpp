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
enum class ResourceType { NOT_SET, agent_context, connection, curation_policy, evaluation, ontology, ontology_induction, resource_policy };

namespace ResourceTypeMapper {
AWS_CONTEXT_API ResourceType GetResourceTypeForName(const Aws::String& name);

AWS_CONTEXT_API Aws::String GetNameForResourceType(ResourceType value);
}  // namespace ResourceTypeMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
