/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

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
#include <aws/core/client/UserAgent.h>
#include <aws/core/utils/pagination/Paginator.h>

#include <memory>

namespace Aws {
namespace Assurance {

template <typename DerivedClient>
class AssurancePaginationBase {
 public:
  /**
   * Create a paginator for GetChatMessages operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetChatMessagesRequest,
                                    Pagination::GetChatMessagesPaginationTraits<DerivedClient>>
  GetChatMessagesPaginator(const Model::GetChatMessagesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetChatMessagesRequest,
                                             Pagination::GetChatMessagesPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                         request};
  }

  /**
   * Create a paginator for GetResourceActivitiesQueryResults operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetResourceActivitiesQueryResultsRequest,
                                    Pagination::GetResourceActivitiesQueryResultsPaginationTraits<DerivedClient>>
  GetResourceActivitiesQueryResultsPaginator(const Model::GetResourceActivitiesQueryResultsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetResourceActivitiesQueryResultsRequest,
                                             Pagination::GetResourceActivitiesQueryResultsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListAssessmentAnnotations operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAssessmentAnnotationsRequest,
                                    Pagination::ListAssessmentAnnotationsPaginationTraits<DerivedClient>>
  ListAssessmentAnnotationsPaginator(const Model::ListAssessmentAnnotationsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAssessmentAnnotationsRequest,
                                             Pagination::ListAssessmentAnnotationsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListAssessmentJournalRecords operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAssessmentJournalRecordsRequest,
                                    Pagination::ListAssessmentJournalRecordsPaginationTraits<DerivedClient>>
  ListAssessmentJournalRecordsPaginator(const Model::ListAssessmentJournalRecordsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAssessmentJournalRecordsRequest,
                                             Pagination::ListAssessmentJournalRecordsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListAssessmentOutcomes operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAssessmentOutcomesRequest,
                                    Pagination::ListAssessmentOutcomesPaginationTraits<DerivedClient>>
  ListAssessmentOutcomesPaginator(const Model::ListAssessmentOutcomesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAssessmentOutcomesRequest,
                                             Pagination::ListAssessmentOutcomesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListAssessments operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAssessmentsRequest,
                                    Pagination::ListAssessmentsPaginationTraits<DerivedClient>>
  ListAssessmentsPaginator(const Model::ListAssessmentsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAssessmentsRequest,
                                             Pagination::ListAssessmentsPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                         request};
  }

  /**
   * Create a paginator for ListChatSessions operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListChatSessionsRequest,
                                    Pagination::ListChatSessionsPaginationTraits<DerivedClient>>
  ListChatSessionsPaginator(const Model::ListChatSessionsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListChatSessionsRequest,
                                             Pagination::ListChatSessionsPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                          request};
  }

  /**
   * Create a paginator for ListComments operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCommentsRequest, Pagination::ListCommentsPaginationTraits<DerivedClient>>
  ListCommentsPaginator(const Model::ListCommentsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCommentsRequest,
                                             Pagination::ListCommentsPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                      request};
  }

  /**
   * Create a paginator for ListConnectionItems operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListConnectionItemsRequest,
                                    Pagination::ListConnectionItemsPaginationTraits<DerivedClient>>
  ListConnectionItemsPaginator(const Model::ListConnectionItemsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListConnectionItemsRequest,
                                             Pagination::ListConnectionItemsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListControlGroups operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListControlGroupsRequest,
                                    Pagination::ListControlGroupsPaginationTraits<DerivedClient>>
  ListControlGroupsPaginator(const Model::ListControlGroupsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListControlGroupsRequest,
                                             Pagination::ListControlGroupsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListControlResources operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListControlResourcesRequest,
                                    Pagination::ListControlResourcesPaginationTraits<DerivedClient>>
  ListControlResourcesPaginator(const Model::ListControlResourcesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListControlResourcesRequest,
                                             Pagination::ListControlResourcesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListControls operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListControlsRequest, Pagination::ListControlsPaginationTraits<DerivedClient>>
  ListControlsPaginator(const Model::ListControlsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListControlsRequest,
                                             Pagination::ListControlsPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                      request};
  }

  /**
   * Create a paginator for ListDiscoveredResources operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListDiscoveredResourcesRequest,
                                    Pagination::ListDiscoveredResourcesPaginationTraits<DerivedClient>>
  ListDiscoveredResourcesPaginator(const Model::ListDiscoveredResourcesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListDiscoveredResourcesRequest,
                                             Pagination::ListDiscoveredResourcesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListEnabledFrameworks operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListEnabledFrameworksRequest,
                                    Pagination::ListEnabledFrameworksPaginationTraits<DerivedClient>>
  ListEnabledFrameworksPaginator(const Model::ListEnabledFrameworksRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListEnabledFrameworksRequest,
                                             Pagination::ListEnabledFrameworksPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListEnvironmentConnections operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListEnvironmentConnectionsRequest,
                                    Pagination::ListEnvironmentConnectionsPaginationTraits<DerivedClient>>
  ListEnvironmentConnectionsPaginator(const Model::ListEnvironmentConnectionsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListEnvironmentConnectionsRequest,
                                             Pagination::ListEnvironmentConnectionsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListEnvironments operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListEnvironmentsRequest,
                                    Pagination::ListEnvironmentsPaginationTraits<DerivedClient>>
  ListEnvironmentsPaginator(const Model::ListEnvironmentsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListEnvironmentsRequest,
                                             Pagination::ListEnvironmentsPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                          request};
  }

  /**
   * Create a paginator for ListEvidence operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListEvidenceRequest, Pagination::ListEvidencePaginationTraits<DerivedClient>>
  ListEvidencePaginator(const Model::ListEvidenceRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListEvidenceRequest,
                                             Pagination::ListEvidencePaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                      request};
  }

  /**
   * Create a paginator for ListEvidenceAnnotations operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListEvidenceAnnotationsRequest,
                                    Pagination::ListEvidenceAnnotationsPaginationTraits<DerivedClient>>
  ListEvidenceAnnotationsPaginator(const Model::ListEvidenceAnnotationsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListEvidenceAnnotationsRequest,
                                             Pagination::ListEvidenceAnnotationsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListFrameworks operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListFrameworksRequest, Pagination::ListFrameworksPaginationTraits<DerivedClient>>
  ListFrameworksPaginator(const Model::ListFrameworksRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListFrameworksRequest,
                                             Pagination::ListFrameworksPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                        request};
  }

  /**
   * Create a paginator for ListInboundInvitations operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListInboundInvitationsRequest,
                                    Pagination::ListInboundInvitationsPaginationTraits<DerivedClient>>
  ListInboundInvitationsPaginator(const Model::ListInboundInvitationsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListInboundInvitationsRequest,
                                             Pagination::ListInboundInvitationsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListOutboundInvitations operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListOutboundInvitationsRequest,
                                    Pagination::ListOutboundInvitationsPaginationTraits<DerivedClient>>
  ListOutboundInvitationsPaginator(const Model::ListOutboundInvitationsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListOutboundInvitationsRequest,
                                             Pagination::ListOutboundInvitationsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListPermissionSetAssignments operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPermissionSetAssignmentsRequest,
                                    Pagination::ListPermissionSetAssignmentsPaginationTraits<DerivedClient>>
  ListPermissionSetAssignmentsPaginator(const Model::ListPermissionSetAssignmentsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPermissionSetAssignmentsRequest,
                                             Pagination::ListPermissionSetAssignmentsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListPermissionSets operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPermissionSetsRequest,
                                    Pagination::ListPermissionSetsPaginationTraits<DerivedClient>>
  ListPermissionSetsPaginator(const Model::ListPermissionSetsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPermissionSetsRequest,
                                             Pagination::ListPermissionSetsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListProjects operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListProjectsRequest, Pagination::ListProjectsPaginationTraits<DerivedClient>>
  ListProjectsPaginator(const Model::ListProjectsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListProjectsRequest,
                                             Pagination::ListProjectsPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                      request};
  }

  /**
   * Create a paginator for ListTaskHistory operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListTaskHistoryRequest,
                                    Pagination::ListTaskHistoryPaginationTraits<DerivedClient>>
  ListTaskHistoryPaginator(const Model::ListTaskHistoryRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListTaskHistoryRequest,
                                             Pagination::ListTaskHistoryPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                         request};
  }

  /**
   * Create a paginator for ListTasks operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListTasksRequest, Pagination::ListTasksPaginationTraits<DerivedClient>>
  ListTasksPaginator(const Model::ListTasksRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListTasksRequest, Pagination::ListTasksPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }
};
}  // namespace Assurance
}  // namespace Aws
