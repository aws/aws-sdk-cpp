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
enum class ChangeSetStatus { NOT_SET, DRAFT, PENDING, AUTHORIZED, SUPPRESSED, PUBLISHED, FAILED };

namespace ChangeSetStatusMapper {
AWS_CONTEXT_API ChangeSetStatus GetChangeSetStatusForName(const Aws::String& name);

AWS_CONTEXT_API Aws::String GetNameForChangeSetStatus(ChangeSetStatus value);
}  // namespace ChangeSetStatusMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
