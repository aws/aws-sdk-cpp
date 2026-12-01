/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/CommentFilterName.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {
namespace CommentFilterNameMapper {

static const int task_id_HASH = HashingUtils::HashString("task-id");

CommentFilterName GetCommentFilterNameForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == task_id_HASH) {
    return CommentFilterName::task_id;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<CommentFilterName>(hashCode);
  }

  return CommentFilterName::NOT_SET;
}

Aws::String GetNameForCommentFilterName(CommentFilterName enumValue) {
  switch (enumValue) {
    case CommentFilterName::NOT_SET:
      return {};
    case CommentFilterName::task_id:
      return "task-id";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace CommentFilterNameMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
