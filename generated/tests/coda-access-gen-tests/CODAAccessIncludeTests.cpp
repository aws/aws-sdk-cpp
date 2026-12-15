/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <gtest/gtest.h>
#include <aws/testing/AwsTestHelpers.h>

#include <aws/coda-access/CODAAccessClient.h>
#include <aws/coda-access/CODAAccessEndpointProvider.h>
#include <aws/coda-access/CODAAccessErrorMarshaller.h>
#include <aws/coda-access/CODAAccessErrors.h>
#include <aws/coda-access/CODAAccessPaginationBase.h>
#include <aws/coda-access/CODAAccessRequest.h>
#include <aws/coda-access/CODAAccessServiceClientModel.h>
#include <aws/coda-access/CODAAccessWaiter.h>
#include <aws/coda-access/CODAAccess_EXPORTS.h>
#include <aws/coda-access/internal/CODAAccessEndpointRules.h>
#include <aws/coda-access/model/GrantContext.h>
#include <aws/coda-access/model/IssueGrantContextRequest.h>
#include <aws/coda-access/model/IssueGrantContextResult.h>
#include <aws/coda-access/model/ProvidedContext.h>

using CODAAccessIncludeTest = ::testing::Test;

TEST_F(CODAAccessIncludeTest, TestClientCompiles)
{
  Aws::Client::ClientConfigurationInitValues cfgInit;
  cfgInit.shouldDisableIMDS = true;
  Aws::Client::ClientConfiguration config(cfgInit);
  AWS_UNREFERENCED_PARAM(config);
  // auto pClient = Aws::MakeUnique<Aws::CODAAccess::CODAAccessClient>("CODAAccessIncludeTest", config);
  // ASSERT_TRUE(pClient.get());
}
