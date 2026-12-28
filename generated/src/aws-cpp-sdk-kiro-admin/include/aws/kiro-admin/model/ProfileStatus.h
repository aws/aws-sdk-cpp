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
enum class ProfileStatus { NOT_SET, ACTIVE, CREATING, CREATE_FAILED, UPDATING, UPDATE_FAILED, DELETING, DELETE_FAILED };

namespace ProfileStatusMapper {
AWS_KIROADMIN_API ProfileStatus GetProfileStatusForName(const Aws::String& name);

AWS_KIROADMIN_API Aws::String GetNameForProfileStatus(ProfileStatus value);
}  // namespace ProfileStatusMapper
}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
