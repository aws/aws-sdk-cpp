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
enum class DataGroupStatus {
  NOT_SET,
  creating,
  create_failed,
  active,
  inaccessible_encryption_credentials,
  preparing_for_move,
  cancelling_move,
  ready_to_move,
  move_in_progress,
  deleting,
  restoring,
  modifying
};

namespace DataGroupStatusMapper {
AWS_RDS_API DataGroupStatus GetDataGroupStatusForName(const Aws::String& name);

AWS_RDS_API Aws::String GetNameForDataGroupStatus(DataGroupStatus value);
}  // namespace DataGroupStatusMapper
}  // namespace Model
}  // namespace RDS
}  // namespace Aws
