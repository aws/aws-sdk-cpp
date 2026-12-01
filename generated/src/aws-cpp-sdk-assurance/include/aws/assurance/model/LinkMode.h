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
enum class LinkMode { NOT_SET, AUTO, MANUAL, DISABLED };

namespace LinkModeMapper {
AWS_ASSURANCE_API LinkMode GetLinkModeForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForLinkMode(LinkMode value);
}  // namespace LinkModeMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
