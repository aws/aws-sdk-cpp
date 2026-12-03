/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
enum class WafStatus { NOT_SET, ASSOCIATING, ASSOCIATED, ASSOCIATION_FAILED, DISASSOCIATING, DISASSOCIATION_FAILED };

namespace WafStatusMapper {
AWS_AMPLIFYGEN3_API WafStatus GetWafStatusForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForWafStatus(WafStatus value);
}  // namespace WafStatusMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
