/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/rds/RDS_EXPORTS.h>

namespace Aws {
namespace RDS {
namespace Model {
enum class MoveDataGroupOperation { NOT_SET, prepare_move, execute_move, cancel_move };

namespace MoveDataGroupOperationMapper {
AWS_RDS_API MoveDataGroupOperation GetMoveDataGroupOperationForName(const Aws::String& name);

AWS_RDS_API Aws::String GetNameForMoveDataGroupOperation(MoveDataGroupOperation value);
}  // namespace MoveDataGroupOperationMapper
}  // namespace Model
}  // namespace RDS
}  // namespace Aws
