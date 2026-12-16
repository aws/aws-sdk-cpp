/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/dsql/DSQL_EXPORTS.h>

namespace Aws {
namespace DSQL {
namespace Model {
enum class ClusterStatusReasonCode {
  NOT_SET,
  SOURCE_CMK_INACCESSIBLE,
  CLUSTER_CMK_INACCESSIBLE,
  REMOTE_CLUSTER_SOURCE_CMK_INACCESSIBLE,
  REMOTE_CLUSTER_CMK_INACCESSIBLE,
  SOURCE_TIME_OUT_OF_RANGE,
  REMOTE_CLUSTER_SOURCE_TIME_OUT_OF_RANGE,
  REMOTE_SOURCE_CLUSTER_ID_MISMATCH,
  REMOTE_SOURCE_TIME_MISMATCH,
  REMOTE_SOURCE_PRESENCE_MISMATCH,
  INTERNAL_ERROR
};

namespace ClusterStatusReasonCodeMapper {
AWS_DSQL_API ClusterStatusReasonCode GetClusterStatusReasonCodeForName(const Aws::String& name);

AWS_DSQL_API Aws::String GetNameForClusterStatusReasonCode(ClusterStatusReasonCode value);
}  // namespace ClusterStatusReasonCodeMapper
}  // namespace Model
}  // namespace DSQL
}  // namespace Aws
