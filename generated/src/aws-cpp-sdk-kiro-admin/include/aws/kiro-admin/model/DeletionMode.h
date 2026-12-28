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
enum class DeletionMode { NOT_SET, IMMEDIATE, END_OF_PERIOD };

namespace DeletionModeMapper {
AWS_KIROADMIN_API DeletionMode GetDeletionModeForName(const Aws::String& name);

AWS_KIROADMIN_API Aws::String GetNameForDeletionMode(DeletionMode value);
}  // namespace DeletionModeMapper
}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
