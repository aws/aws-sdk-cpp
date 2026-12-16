/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/dsql/model/ClusterStatusReasonCode.h>

using namespace Aws::Utils;

namespace Aws {
namespace DSQL {
namespace Model {
namespace ClusterStatusReasonCodeMapper {

static const int SOURCE_CMK_INACCESSIBLE_HASH = HashingUtils::HashString("SOURCE_CMK_INACCESSIBLE");
static const int CLUSTER_CMK_INACCESSIBLE_HASH = HashingUtils::HashString("CLUSTER_CMK_INACCESSIBLE");
static const int REMOTE_CLUSTER_SOURCE_CMK_INACCESSIBLE_HASH = HashingUtils::HashString("REMOTE_CLUSTER_SOURCE_CMK_INACCESSIBLE");
static const int REMOTE_CLUSTER_CMK_INACCESSIBLE_HASH = HashingUtils::HashString("REMOTE_CLUSTER_CMK_INACCESSIBLE");
static const int SOURCE_TIME_OUT_OF_RANGE_HASH = HashingUtils::HashString("SOURCE_TIME_OUT_OF_RANGE");
static const int REMOTE_CLUSTER_SOURCE_TIME_OUT_OF_RANGE_HASH = HashingUtils::HashString("REMOTE_CLUSTER_SOURCE_TIME_OUT_OF_RANGE");
static const int REMOTE_SOURCE_CLUSTER_ID_MISMATCH_HASH = HashingUtils::HashString("REMOTE_SOURCE_CLUSTER_ID_MISMATCH");
static const int REMOTE_SOURCE_TIME_MISMATCH_HASH = HashingUtils::HashString("REMOTE_SOURCE_TIME_MISMATCH");
static const int REMOTE_SOURCE_PRESENCE_MISMATCH_HASH = HashingUtils::HashString("REMOTE_SOURCE_PRESENCE_MISMATCH");
static const int INTERNAL_ERROR_HASH = HashingUtils::HashString("INTERNAL_ERROR");

ClusterStatusReasonCode GetClusterStatusReasonCodeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SOURCE_CMK_INACCESSIBLE_HASH) {
    return ClusterStatusReasonCode::SOURCE_CMK_INACCESSIBLE;
  } else if (hashCode == CLUSTER_CMK_INACCESSIBLE_HASH) {
    return ClusterStatusReasonCode::CLUSTER_CMK_INACCESSIBLE;
  } else if (hashCode == REMOTE_CLUSTER_SOURCE_CMK_INACCESSIBLE_HASH) {
    return ClusterStatusReasonCode::REMOTE_CLUSTER_SOURCE_CMK_INACCESSIBLE;
  } else if (hashCode == REMOTE_CLUSTER_CMK_INACCESSIBLE_HASH) {
    return ClusterStatusReasonCode::REMOTE_CLUSTER_CMK_INACCESSIBLE;
  } else if (hashCode == SOURCE_TIME_OUT_OF_RANGE_HASH) {
    return ClusterStatusReasonCode::SOURCE_TIME_OUT_OF_RANGE;
  } else if (hashCode == REMOTE_CLUSTER_SOURCE_TIME_OUT_OF_RANGE_HASH) {
    return ClusterStatusReasonCode::REMOTE_CLUSTER_SOURCE_TIME_OUT_OF_RANGE;
  } else if (hashCode == REMOTE_SOURCE_CLUSTER_ID_MISMATCH_HASH) {
    return ClusterStatusReasonCode::REMOTE_SOURCE_CLUSTER_ID_MISMATCH;
  } else if (hashCode == REMOTE_SOURCE_TIME_MISMATCH_HASH) {
    return ClusterStatusReasonCode::REMOTE_SOURCE_TIME_MISMATCH;
  } else if (hashCode == REMOTE_SOURCE_PRESENCE_MISMATCH_HASH) {
    return ClusterStatusReasonCode::REMOTE_SOURCE_PRESENCE_MISMATCH;
  } else if (hashCode == INTERNAL_ERROR_HASH) {
    return ClusterStatusReasonCode::INTERNAL_ERROR;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ClusterStatusReasonCode>(hashCode);
  }

  return ClusterStatusReasonCode::NOT_SET;
}

Aws::String GetNameForClusterStatusReasonCode(ClusterStatusReasonCode enumValue) {
  switch (enumValue) {
    case ClusterStatusReasonCode::NOT_SET:
      return {};
    case ClusterStatusReasonCode::SOURCE_CMK_INACCESSIBLE:
      return "SOURCE_CMK_INACCESSIBLE";
    case ClusterStatusReasonCode::CLUSTER_CMK_INACCESSIBLE:
      return "CLUSTER_CMK_INACCESSIBLE";
    case ClusterStatusReasonCode::REMOTE_CLUSTER_SOURCE_CMK_INACCESSIBLE:
      return "REMOTE_CLUSTER_SOURCE_CMK_INACCESSIBLE";
    case ClusterStatusReasonCode::REMOTE_CLUSTER_CMK_INACCESSIBLE:
      return "REMOTE_CLUSTER_CMK_INACCESSIBLE";
    case ClusterStatusReasonCode::SOURCE_TIME_OUT_OF_RANGE:
      return "SOURCE_TIME_OUT_OF_RANGE";
    case ClusterStatusReasonCode::REMOTE_CLUSTER_SOURCE_TIME_OUT_OF_RANGE:
      return "REMOTE_CLUSTER_SOURCE_TIME_OUT_OF_RANGE";
    case ClusterStatusReasonCode::REMOTE_SOURCE_CLUSTER_ID_MISMATCH:
      return "REMOTE_SOURCE_CLUSTER_ID_MISMATCH";
    case ClusterStatusReasonCode::REMOTE_SOURCE_TIME_MISMATCH:
      return "REMOTE_SOURCE_TIME_MISMATCH";
    case ClusterStatusReasonCode::REMOTE_SOURCE_PRESENCE_MISMATCH:
      return "REMOTE_SOURCE_PRESENCE_MISMATCH";
    case ClusterStatusReasonCode::INTERNAL_ERROR:
      return "INTERNAL_ERROR";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ClusterStatusReasonCodeMapper
}  // namespace Model
}  // namespace DSQL
}  // namespace Aws
