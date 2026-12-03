/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Assurance {
namespace Model {
enum class ConnectionFilterName { NOT_SET, connection_type };

namespace ConnectionFilterNameMapper {
AWS_ASSURANCE_API ConnectionFilterName GetConnectionFilterNameForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForConnectionFilterName(ConnectionFilterName value);
}  // namespace ConnectionFilterNameMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
