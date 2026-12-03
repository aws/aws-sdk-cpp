/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Assurance {
namespace Model {
enum class CommentFilterName { NOT_SET, task_id };

namespace CommentFilterNameMapper {
AWS_ASSURANCE_API CommentFilterName GetCommentFilterNameForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForCommentFilterName(CommentFilterName value);
}  // namespace CommentFilterNameMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
