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
enum class CurationPolicyStatusFilter { NOT_SET, DRAFT, ACTIVE };

namespace CurationPolicyStatusFilterMapper {
AWS_CONTEXT_API CurationPolicyStatusFilter GetCurationPolicyStatusFilterForName(const Aws::String& name);

AWS_CONTEXT_API Aws::String GetNameForCurationPolicyStatusFilter(CurationPolicyStatusFilter value);
}  // namespace CurationPolicyStatusFilterMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
