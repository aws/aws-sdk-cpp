/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/ResourceType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {
namespace ResourceTypeMapper {

static const int agent_context_HASH = HashingUtils::HashString("agent-context");
static const int connection_HASH = HashingUtils::HashString("connection");
static const int curation_policy_HASH = HashingUtils::HashString("curation-policy");
static const int evaluation_HASH = HashingUtils::HashString("evaluation");
static const int ontology_HASH = HashingUtils::HashString("ontology");
static const int ontology_induction_HASH = HashingUtils::HashString("ontology-induction");
static const int resource_policy_HASH = HashingUtils::HashString("resource-policy");

ResourceType GetResourceTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == agent_context_HASH) {
    return ResourceType::agent_context;
  } else if (hashCode == connection_HASH) {
    return ResourceType::connection;
  } else if (hashCode == curation_policy_HASH) {
    return ResourceType::curation_policy;
  } else if (hashCode == evaluation_HASH) {
    return ResourceType::evaluation;
  } else if (hashCode == ontology_HASH) {
    return ResourceType::ontology;
  } else if (hashCode == ontology_induction_HASH) {
    return ResourceType::ontology_induction;
  } else if (hashCode == resource_policy_HASH) {
    return ResourceType::resource_policy;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ResourceType>(hashCode);
  }

  return ResourceType::NOT_SET;
}

Aws::String GetNameForResourceType(ResourceType enumValue) {
  switch (enumValue) {
    case ResourceType::NOT_SET:
      return {};
    case ResourceType::agent_context:
      return "agent-context";
    case ResourceType::connection:
      return "connection";
    case ResourceType::curation_policy:
      return "curation-policy";
    case ResourceType::evaluation:
      return "evaluation";
    case ResourceType::ontology:
      return "ontology";
    case ResourceType::ontology_induction:
      return "ontology-induction";
    case ResourceType::resource_policy:
      return "resource-policy";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ResourceTypeMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
