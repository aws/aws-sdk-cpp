/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/query-compatible-rpcv2-protocol/QueryCompatibleRpcV2ProtocolClient.h>
#include <aws/query-compatible-rpcv2-protocol/model/QueryCompatibleOperationRequest.h>
#include <aws/testing/AwsProtocolTestHelpers.h>

using QueryCompatibleOperation = AWS_PROTOCOL_TEST_SUITE;
using QueryCompatibleRpcV2ProtocolClient = Aws::QueryCompatibleRpcV2Protocol::QueryCompatibleRpcV2ProtocolClient;
using namespace Aws::QueryCompatibleRpcV2Protocol::Model;

AWS_PROTOCOL_TEST(QueryCompatibleOperation, QueryCompatibleRpcV2CborNoCustomCodeError) {
  QueryCompatibleRpcV2ProtocolClient client(mockCredentials, mockConfig);

  OutputResponse mockRs;
  mockRs.statusCode = 400;
  mockRs.headers = {{"smithy-protocol", R"(rpc-v2-cbor)"}, {"Content-Type", R"(application/cbor)"}};
  mockRs.body = "uQACZl9fdHlwZXgtYXdzLnByb3RvY29sdGVzdHMucnBjdjJjYm9yI05vQ3VzdG9tQ29kZUVycm9yZ21lc3NhZ2ViSGk=";
  SetMockResponse(mockRs);

  QueryCompatibleOperationRequest request;

  auto outcome = client.QueryCompatibleOperation(request);
  ASSERT_FALSE(outcome.IsSuccess());
  EXPECT_EQ(R"(NoCustomCodeError)", outcome.GetError().GetExceptionName());
  EXPECT_EQ(R"(Hi)", outcome.GetError().GetMessage());
}
