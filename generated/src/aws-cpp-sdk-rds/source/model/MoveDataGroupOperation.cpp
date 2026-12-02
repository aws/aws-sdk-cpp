/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/rds/model/MoveDataGroupOperation.h>

using namespace Aws::Utils;

namespace Aws {
namespace RDS {
namespace Model {
namespace MoveDataGroupOperationMapper {

static const int prepare_move_HASH = HashingUtils::HashString("prepare-move");
static const int execute_move_HASH = HashingUtils::HashString("execute-move");
static const int cancel_move_HASH = HashingUtils::HashString("cancel-move");

MoveDataGroupOperation GetMoveDataGroupOperationForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == prepare_move_HASH) {
    return MoveDataGroupOperation::prepare_move;
  } else if (hashCode == execute_move_HASH) {
    return MoveDataGroupOperation::execute_move;
  } else if (hashCode == cancel_move_HASH) {
    return MoveDataGroupOperation::cancel_move;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<MoveDataGroupOperation>(hashCode);
  }

  return MoveDataGroupOperation::NOT_SET;
}

Aws::String GetNameForMoveDataGroupOperation(MoveDataGroupOperation enumValue) {
  switch (enumValue) {
    case MoveDataGroupOperation::NOT_SET:
      return {};
    case MoveDataGroupOperation::prepare_move:
      return "prepare-move";
    case MoveDataGroupOperation::execute_move:
      return "execute-move";
    case MoveDataGroupOperation::cancel_move:
      return "cancel-move";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace MoveDataGroupOperationMapper
}  // namespace Model
}  // namespace RDS
}  // namespace Aws
