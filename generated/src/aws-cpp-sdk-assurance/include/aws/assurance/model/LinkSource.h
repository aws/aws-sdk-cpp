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
enum class LinkSource { NOT_SET, AUTO, MANUAL };

namespace LinkSourceMapper {
AWS_ASSURANCE_API LinkSource GetLinkSourceForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForLinkSource(LinkSource value);
}  // namespace LinkSourceMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
