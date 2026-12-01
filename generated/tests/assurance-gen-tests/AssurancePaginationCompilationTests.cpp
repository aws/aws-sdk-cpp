/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

// Header compilation test for Assurance pagination headers
// This test ensures all generated pagination headers compile successfully

#include <aws/assurance/AssuranceClientPagination.h>
#include <aws/assurance/AssurancePaginationBase.h>
#include <aws/assurance/model/ListAssessmentOutcomesPaginationTraits.h>
#include <aws/assurance/model/ListAssessmentJournalRecordsPaginationTraits.h>
#include <aws/assurance/model/GetResourceActivitiesQueryResultsPaginationTraits.h>
#include <aws/assurance/model/ListFrameworksPaginationTraits.h>
#include <aws/assurance/model/ListInboundInvitationsPaginationTraits.h>
#include <aws/assurance/model/ListAssessmentAnnotationsPaginationTraits.h>
#include <aws/assurance/model/ListCommentsPaginationTraits.h>
#include <aws/assurance/model/ListControlGroupsPaginationTraits.h>
#include <aws/assurance/model/ListEvidencePaginationTraits.h>
#include <aws/assurance/model/ListEnabledFrameworksPaginationTraits.h>
#include <aws/assurance/model/ListPermissionSetsPaginationTraits.h>
#include <aws/assurance/model/ListEnvironmentsPaginationTraits.h>
#include <aws/assurance/model/ListPermissionSetAssignmentsPaginationTraits.h>
#include <aws/assurance/model/ListEnvironmentConnectionsPaginationTraits.h>
#include <aws/assurance/model/GetChatMessagesPaginationTraits.h>
#include <aws/assurance/model/ListTasksPaginationTraits.h>
#include <aws/assurance/model/ListDiscoveredResourcesPaginationTraits.h>
#include <aws/assurance/model/ListChatSessionsPaginationTraits.h>
#include <aws/assurance/model/ListConnectionItemsPaginationTraits.h>
#include <aws/assurance/model/ListControlResourcesPaginationTraits.h>
#include <aws/assurance/model/ListTaskHistoryPaginationTraits.h>
#include <aws/assurance/model/ListProjectsPaginationTraits.h>
#include <aws/assurance/model/ListAssessmentsPaginationTraits.h>
#include <aws/assurance/model/ListControlsPaginationTraits.h>
#include <aws/assurance/model/ListEvidenceAnnotationsPaginationTraits.h>
#include <aws/assurance/model/ListOutboundInvitationsPaginationTraits.h>

#include <aws/testing/AwsCppSdkGTestSuite.h>

class AssurancePaginationCompilationTest : public Aws::Testing::AwsCppSdkGTestSuite
{
};

TEST_F(AssurancePaginationCompilationTest, AssurancePaginationHeadersCompile)
{
      // Test passes if compilation succeeds
      SUCCEED();
}
