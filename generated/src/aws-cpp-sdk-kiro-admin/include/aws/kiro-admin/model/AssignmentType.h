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
enum class AssignmentType { NOT_SET, ASSIGN_PRINCIPAL, CREATE_POOL };

namespace AssignmentTypeMapper {
AWS_KIROADMIN_API AssignmentType GetAssignmentTypeForName(const Aws::String& name);

AWS_KIROADMIN_API Aws::String GetNameForAssignmentType(AssignmentType value);
}  // namespace AssignmentTypeMapper
}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
