/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

// Header compilation test for Context pagination headers
// This test ensures all generated pagination headers compile successfully

#include <aws/context/ContextClientPagination.h>
#include <aws/context/ContextPaginationBase.h>
#include <aws/context/model/ListConnectionsPaginationTraits.h>
#include <aws/context/model/ListCurationPoliciesPaginationTraits.h>
#include <aws/context/model/TraverseAgentContextPaginationTraits.h>
#include <aws/context/model/ListAgentContextsPaginationTraits.h>
#include <aws/context/model/ListChangeSetOperationsPaginationTraits.h>
#include <aws/context/model/ListChangeSetsPaginationTraits.h>
#include <aws/context/model/ListTasksPaginationTraits.h>
#include <aws/context/model/ListOntologyInductionsPaginationTraits.h>
#include <aws/context/model/SearchAgentContextPaginationTraits.h>
#include <aws/context/model/ListCurationProposalsPaginationTraits.h>
#include <aws/context/model/ListOntologiesPaginationTraits.h>

#include <aws/testing/AwsCppSdkGTestSuite.h>

class ContextPaginationCompilationTest : public Aws::Testing::AwsCppSdkGTestSuite
{
};

TEST_F(ContextPaginationCompilationTest, ContextPaginationHeadersCompile)
{
      // Test passes if compilation succeeds
      SUCCEED();
}
