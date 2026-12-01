/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/AssuranceClient.h>
#include <aws/assurance/model/GetChatMessagesPaginationTraits.h>
#include <aws/assurance/model/GetResourceActivitiesQueryResultsPaginationTraits.h>
#include <aws/assurance/model/ListAssessmentAnnotationsPaginationTraits.h>
#include <aws/assurance/model/ListAssessmentJournalRecordsPaginationTraits.h>
#include <aws/assurance/model/ListAssessmentOutcomesPaginationTraits.h>
#include <aws/assurance/model/ListAssessmentsPaginationTraits.h>
#include <aws/assurance/model/ListChatSessionsPaginationTraits.h>
#include <aws/assurance/model/ListCommentsPaginationTraits.h>
#include <aws/assurance/model/ListConnectionItemsPaginationTraits.h>
#include <aws/assurance/model/ListControlGroupsPaginationTraits.h>
#include <aws/assurance/model/ListControlResourcesPaginationTraits.h>
#include <aws/assurance/model/ListControlsPaginationTraits.h>
#include <aws/assurance/model/ListDiscoveredResourcesPaginationTraits.h>
#include <aws/assurance/model/ListEnabledFrameworksPaginationTraits.h>
#include <aws/assurance/model/ListEnvironmentConnectionsPaginationTraits.h>
#include <aws/assurance/model/ListEnvironmentsPaginationTraits.h>
#include <aws/assurance/model/ListEvidenceAnnotationsPaginationTraits.h>
#include <aws/assurance/model/ListEvidencePaginationTraits.h>
#include <aws/assurance/model/ListFrameworksPaginationTraits.h>
#include <aws/assurance/model/ListInboundInvitationsPaginationTraits.h>
#include <aws/assurance/model/ListOutboundInvitationsPaginationTraits.h>
#include <aws/assurance/model/ListPermissionSetAssignmentsPaginationTraits.h>
#include <aws/assurance/model/ListPermissionSetsPaginationTraits.h>
#include <aws/assurance/model/ListProjectsPaginationTraits.h>
#include <aws/assurance/model/ListTaskHistoryPaginationTraits.h>
#include <aws/assurance/model/ListTasksPaginationTraits.h>
#include <aws/core/utils/pagination/Paginator.h>

namespace Aws {
namespace Assurance {

using GetChatMessagesPaginator = Aws::Utils::Pagination::Paginator<AssuranceClient, Model::GetChatMessagesRequest,
                                                                   Pagination::GetChatMessagesPaginationTraits<AssuranceClient>>;
using GetResourceActivitiesQueryResultsPaginator =
    Aws::Utils::Pagination::Paginator<AssuranceClient, Model::GetResourceActivitiesQueryResultsRequest,
                                      Pagination::GetResourceActivitiesQueryResultsPaginationTraits<AssuranceClient>>;
using ListAssessmentAnnotationsPaginator =
    Aws::Utils::Pagination::Paginator<AssuranceClient, Model::ListAssessmentAnnotationsRequest,
                                      Pagination::ListAssessmentAnnotationsPaginationTraits<AssuranceClient>>;
using ListAssessmentJournalRecordsPaginator =
    Aws::Utils::Pagination::Paginator<AssuranceClient, Model::ListAssessmentJournalRecordsRequest,
                                      Pagination::ListAssessmentJournalRecordsPaginationTraits<AssuranceClient>>;
using ListAssessmentOutcomesPaginator =
    Aws::Utils::Pagination::Paginator<AssuranceClient, Model::ListAssessmentOutcomesRequest,
                                      Pagination::ListAssessmentOutcomesPaginationTraits<AssuranceClient>>;
using ListAssessmentsPaginator = Aws::Utils::Pagination::Paginator<AssuranceClient, Model::ListAssessmentsRequest,
                                                                   Pagination::ListAssessmentsPaginationTraits<AssuranceClient>>;
using ListChatSessionsPaginator = Aws::Utils::Pagination::Paginator<AssuranceClient, Model::ListChatSessionsRequest,
                                                                    Pagination::ListChatSessionsPaginationTraits<AssuranceClient>>;
using ListCommentsPaginator = Aws::Utils::Pagination::Paginator<AssuranceClient, Model::ListCommentsRequest,
                                                                Pagination::ListCommentsPaginationTraits<AssuranceClient>>;
using ListConnectionItemsPaginator = Aws::Utils::Pagination::Paginator<AssuranceClient, Model::ListConnectionItemsRequest,
                                                                       Pagination::ListConnectionItemsPaginationTraits<AssuranceClient>>;
using ListControlGroupsPaginator = Aws::Utils::Pagination::Paginator<AssuranceClient, Model::ListControlGroupsRequest,
                                                                     Pagination::ListControlGroupsPaginationTraits<AssuranceClient>>;
using ListControlResourcesPaginator = Aws::Utils::Pagination::Paginator<AssuranceClient, Model::ListControlResourcesRequest,
                                                                        Pagination::ListControlResourcesPaginationTraits<AssuranceClient>>;
using ListControlsPaginator = Aws::Utils::Pagination::Paginator<AssuranceClient, Model::ListControlsRequest,
                                                                Pagination::ListControlsPaginationTraits<AssuranceClient>>;
using ListDiscoveredResourcesPaginator =
    Aws::Utils::Pagination::Paginator<AssuranceClient, Model::ListDiscoveredResourcesRequest,
                                      Pagination::ListDiscoveredResourcesPaginationTraits<AssuranceClient>>;
using ListEnabledFrameworksPaginator =
    Aws::Utils::Pagination::Paginator<AssuranceClient, Model::ListEnabledFrameworksRequest,
                                      Pagination::ListEnabledFrameworksPaginationTraits<AssuranceClient>>;
using ListEnvironmentConnectionsPaginator =
    Aws::Utils::Pagination::Paginator<AssuranceClient, Model::ListEnvironmentConnectionsRequest,
                                      Pagination::ListEnvironmentConnectionsPaginationTraits<AssuranceClient>>;
using ListEnvironmentsPaginator = Aws::Utils::Pagination::Paginator<AssuranceClient, Model::ListEnvironmentsRequest,
                                                                    Pagination::ListEnvironmentsPaginationTraits<AssuranceClient>>;
using ListEvidencePaginator = Aws::Utils::Pagination::Paginator<AssuranceClient, Model::ListEvidenceRequest,
                                                                Pagination::ListEvidencePaginationTraits<AssuranceClient>>;
using ListEvidenceAnnotationsPaginator =
    Aws::Utils::Pagination::Paginator<AssuranceClient, Model::ListEvidenceAnnotationsRequest,
                                      Pagination::ListEvidenceAnnotationsPaginationTraits<AssuranceClient>>;
using ListFrameworksPaginator = Aws::Utils::Pagination::Paginator<AssuranceClient, Model::ListFrameworksRequest,
                                                                  Pagination::ListFrameworksPaginationTraits<AssuranceClient>>;
using ListInboundInvitationsPaginator =
    Aws::Utils::Pagination::Paginator<AssuranceClient, Model::ListInboundInvitationsRequest,
                                      Pagination::ListInboundInvitationsPaginationTraits<AssuranceClient>>;
using ListOutboundInvitationsPaginator =
    Aws::Utils::Pagination::Paginator<AssuranceClient, Model::ListOutboundInvitationsRequest,
                                      Pagination::ListOutboundInvitationsPaginationTraits<AssuranceClient>>;
using ListPermissionSetAssignmentsPaginator =
    Aws::Utils::Pagination::Paginator<AssuranceClient, Model::ListPermissionSetAssignmentsRequest,
                                      Pagination::ListPermissionSetAssignmentsPaginationTraits<AssuranceClient>>;
using ListPermissionSetsPaginator = Aws::Utils::Pagination::Paginator<AssuranceClient, Model::ListPermissionSetsRequest,
                                                                      Pagination::ListPermissionSetsPaginationTraits<AssuranceClient>>;
using ListProjectsPaginator = Aws::Utils::Pagination::Paginator<AssuranceClient, Model::ListProjectsRequest,
                                                                Pagination::ListProjectsPaginationTraits<AssuranceClient>>;
using ListTaskHistoryPaginator = Aws::Utils::Pagination::Paginator<AssuranceClient, Model::ListTaskHistoryRequest,
                                                                   Pagination::ListTaskHistoryPaginationTraits<AssuranceClient>>;
using ListTasksPaginator =
    Aws::Utils::Pagination::Paginator<AssuranceClient, Model::ListTasksRequest, Pagination::ListTasksPaginationTraits<AssuranceClient>>;

}  // namespace Assurance
}  // namespace Aws
