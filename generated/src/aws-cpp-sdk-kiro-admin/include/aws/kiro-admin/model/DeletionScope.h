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
enum class DeletionScope { NOT_SET, PRINCIPAL, RECONCILE_STALE };

namespace DeletionScopeMapper {
AWS_KIROADMIN_API DeletionScope GetDeletionScopeForName(const Aws::String& name);

AWS_KIROADMIN_API Aws::String GetNameForDeletionScope(DeletionScope value);
}  // namespace DeletionScopeMapper
}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
