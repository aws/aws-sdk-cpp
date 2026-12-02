/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/glue/Glue_EXPORTS.h>

namespace Aws {
namespace Glue {
namespace Model {
enum class CatalogDiscoveryMode { NOT_SET, OPTED_IN, OPTED_OUT };

namespace CatalogDiscoveryModeMapper {
AWS_GLUE_API CatalogDiscoveryMode GetCatalogDiscoveryModeForName(const Aws::String& name);

AWS_GLUE_API Aws::String GetNameForCatalogDiscoveryMode(CatalogDiscoveryMode value);
}  // namespace CatalogDiscoveryModeMapper
}  // namespace Model
}  // namespace Glue
}  // namespace Aws
