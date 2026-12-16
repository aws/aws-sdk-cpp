/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda/CODA_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace CODA {
namespace Model {
enum class ResourceType {
  NOT_SET,
  ACCESS_GROUP,
  CAPABILITY,
  CAPABILITY_GRANT,
  CAPABILITY_GRANT_ASSOCIATION,
  DELEGATION,
  LINKED_ACCOUNT,
  PACKAGE
};

namespace ResourceTypeMapper {
AWS_CODA_API ResourceType GetResourceTypeForName(const Aws::String& name);

AWS_CODA_API Aws::String GetNameForResourceType(ResourceType value);
}  // namespace ResourceTypeMapper
}  // namespace Model
}  // namespace CODA
}  // namespace Aws
