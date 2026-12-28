/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/kiro-admin/KiroAdmin_EXPORTS.h>

namespace Aws {
namespace KiroAdmin {
namespace Model {
enum class AssignmentCategory { NOT_SET, SUBSCRIPTION, CREDIT_POOL };

namespace AssignmentCategoryMapper {
AWS_KIROADMIN_API AssignmentCategory GetAssignmentCategoryForName(const Aws::String& name);

AWS_KIROADMIN_API Aws::String GetNameForAssignmentCategory(AssignmentCategory value);
}  // namespace AssignmentCategoryMapper
}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
