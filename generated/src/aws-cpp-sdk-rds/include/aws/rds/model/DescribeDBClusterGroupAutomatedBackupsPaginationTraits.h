/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/rds/RDSServiceClientModel.h>
#include <aws/rds/RDS_EXPORTS.h>
#include <aws/rds/model/DescribeDBClusterGroupAutomatedBackupsRequest.h>
#include <aws/rds/model/DescribeDBClusterGroupAutomatedBackupsResult.h>

namespace Aws {
namespace RDS {
namespace Pagination {

template <typename Client = RDSClient>
struct DescribeDBClusterGroupAutomatedBackupsPaginationTraits {
  using RequestType = Model::DescribeDBClusterGroupAutomatedBackupsRequest;
  using ResultType = Model::DescribeDBClusterGroupAutomatedBackupsResult;
  using OutcomeType = Model::DescribeDBClusterGroupAutomatedBackupsOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->DescribeDBClusterGroupAutomatedBackups(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetMarker().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetMarker(result.GetMarker()); }
};

}  // namespace Pagination
}  // namespace RDS
}  // namespace Aws
