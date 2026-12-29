/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <gtest/gtest.h>
#include <aws/testing/AwsTestHelpers.h>

#include <aws/dsql/DSQLClient.h>
#include <aws/dsql/DSQLClientPagination.h>
#include <aws/dsql/DSQLEndpointProvider.h>
#include <aws/dsql/DSQLErrorMarshaller.h>
#include <aws/dsql/DSQLErrors.h>
#include <aws/dsql/DSQLPaginationBase.h>
#include <aws/dsql/DSQLRequest.h>
#include <aws/dsql/DSQLServiceClientModel.h>
#include <aws/dsql/DSQLWaiter.h>
#include <aws/dsql/DSQL_EXPORTS.h>
#include <aws/dsql/internal/DSQLEndpointRules.h>
#include <aws/dsql/model/ClusterSource.h>
#include <aws/dsql/model/ClusterSourceDetails.h>
#include <aws/dsql/model/ClusterStatus.h>
#include <aws/dsql/model/ClusterStatusReason.h>
#include <aws/dsql/model/ClusterStatusReasonCode.h>
#include <aws/dsql/model/ClusterSummary.h>
#include <aws/dsql/model/ConflictException.h>
#include <aws/dsql/model/CreateClusterRequest.h>
#include <aws/dsql/model/CreateClusterResult.h>
#include <aws/dsql/model/CreateClusterVersionEntry.h>
#include <aws/dsql/model/CreateStreamRequest.h>
#include <aws/dsql/model/CreateStreamResult.h>
#include <aws/dsql/model/DeleteClusterPolicyRequest.h>
#include <aws/dsql/model/DeleteClusterPolicyResult.h>
#include <aws/dsql/model/DeleteClusterRequest.h>
#include <aws/dsql/model/DeleteClusterResult.h>
#include <aws/dsql/model/DeleteStreamRequest.h>
#include <aws/dsql/model/DeleteStreamResult.h>
#include <aws/dsql/model/EncryptionDetails.h>
#include <aws/dsql/model/EncryptionStatus.h>
#include <aws/dsql/model/EncryptionType.h>
#include <aws/dsql/model/EphemeralDetails.h>
#include <aws/dsql/model/GetClusterPolicyRequest.h>
#include <aws/dsql/model/GetClusterPolicyResult.h>
#include <aws/dsql/model/GetClusterRequest.h>
#include <aws/dsql/model/GetClusterResult.h>
#include <aws/dsql/model/GetStreamRequest.h>
#include <aws/dsql/model/GetStreamResult.h>
#include <aws/dsql/model/GetVpcEndpointServiceNameRequest.h>
#include <aws/dsql/model/GetVpcEndpointServiceNameResult.h>
#include <aws/dsql/model/InternalServerException.h>
#include <aws/dsql/model/KinesisTargetDefinition.h>
#include <aws/dsql/model/ListClustersPaginationTraits.h>
#include <aws/dsql/model/ListClustersRequest.h>
#include <aws/dsql/model/ListClustersResult.h>
#include <aws/dsql/model/ListStreamsPaginationTraits.h>
#include <aws/dsql/model/ListStreamsRequest.h>
#include <aws/dsql/model/ListStreamsResult.h>
#include <aws/dsql/model/ListTagsForResourceRequest.h>
#include <aws/dsql/model/ListTagsForResourceResult.h>
#include <aws/dsql/model/MetricGroup.h>
#include <aws/dsql/model/MetricGroupRequest.h>
#include <aws/dsql/model/MetricGroupResponse.h>
#include <aws/dsql/model/MultiRegionProperties.h>
#include <aws/dsql/model/PointInTimeSource.h>
#include <aws/dsql/model/PointInTimeSourceDetails.h>
#include <aws/dsql/model/PointInTimeTarget.h>
#include <aws/dsql/model/PutClusterPolicyRequest.h>
#include <aws/dsql/model/PutClusterPolicyResult.h>
#include <aws/dsql/model/RecoveryDetails.h>
#include <aws/dsql/model/ResourceNotFoundException.h>
#include <aws/dsql/model/ServiceQuotaExceededException.h>
#include <aws/dsql/model/StatusReason.h>
#include <aws/dsql/model/StreamFailureErrorCode.h>
#include <aws/dsql/model/StreamFormat.h>
#include <aws/dsql/model/StreamOrdering.h>
#include <aws/dsql/model/StreamStatus.h>
#include <aws/dsql/model/StreamSummary.h>
#include <aws/dsql/model/TagResourceRequest.h>
#include <aws/dsql/model/TargetDefinition.h>
#include <aws/dsql/model/ThrottlingException.h>
#include <aws/dsql/model/Timespec.h>
#include <aws/dsql/model/UntagResourceRequest.h>
#include <aws/dsql/model/UpdateClusterRequest.h>
#include <aws/dsql/model/UpdateClusterResult.h>
#include <aws/dsql/model/ValidationException.h>
#include <aws/dsql/model/ValidationExceptionField.h>
#include <aws/dsql/model/ValidationExceptionReason.h>
#include <aws/dsql/model/VersionAction.h>
#include <aws/dsql/model/VersionEntryRequest.h>
#include <aws/dsql/model/VersionEntryResponse.h>
#include <aws/dsql/model/VersionStatus.h>

using DSQLIncludeTest = ::testing::Test;

TEST_F(DSQLIncludeTest, TestClientCompiles)
{
  Aws::Client::ClientConfigurationInitValues cfgInit;
  cfgInit.shouldDisableIMDS = true;
  Aws::Client::ClientConfiguration config(cfgInit);
  AWS_UNREFERENCED_PARAM(config);
  // auto pClient = Aws::MakeUnique<Aws::DSQL::DSQLClient>("DSQLIncludeTest", config);
  // ASSERT_TRUE(pClient.get());
}
