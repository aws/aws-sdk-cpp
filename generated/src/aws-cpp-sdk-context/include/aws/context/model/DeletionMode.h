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
enum class DeletionMode { NOT_SET, RETAIN, DELETE_ };

namespace DeletionModeMapper {
AWS_CONTEXT_API DeletionMode GetDeletionModeForName(const Aws::String& name);

AWS_CONTEXT_API Aws::String GetNameForDeletionMode(DeletionMode value);
}  // namespace DeletionModeMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
