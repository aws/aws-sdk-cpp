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
enum class CurationPolicyStatus { NOT_SET, DRAFT, ACTIVE, DELETED };

namespace CurationPolicyStatusMapper {
AWS_CONTEXT_API CurationPolicyStatus GetCurationPolicyStatusForName(const Aws::String& name);

AWS_CONTEXT_API Aws::String GetNameForCurationPolicyStatus(CurationPolicyStatus value);
}  // namespace CurationPolicyStatusMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
