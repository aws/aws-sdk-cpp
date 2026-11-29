/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/ec2/EC2ServiceClientModel.h>
#include <aws/ec2/EC2_EXPORTS.h>
#include <aws/ec2/model/DescribeVirtualEdgeNetworkGatewaysRequest.h>
#include <aws/ec2/model/DescribeVirtualEdgeNetworkGatewaysResponse.h>

namespace Aws {
namespace EC2 {
namespace Pagination {

template <typename Client = EC2Client>
struct DescribeVirtualEdgeNetworkGatewaysPaginationTraits {
  using RequestType = Model::DescribeVirtualEdgeNetworkGatewaysRequest;
  using ResultType = Model::DescribeVirtualEdgeNetworkGatewaysResponse;
  using OutcomeType = Model::DescribeVirtualEdgeNetworkGatewaysOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->DescribeVirtualEdgeNetworkGateways(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextToken().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetNextToken(result.GetNextToken()); }
};

}  // namespace Pagination
}  // namespace EC2
}  // namespace Aws
