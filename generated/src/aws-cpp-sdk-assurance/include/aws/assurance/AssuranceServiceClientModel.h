/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

/* Generic header includes */
#include <aws/assurance/AssuranceEndpointProvider.h>
#include <aws/assurance/AssuranceErrors.h>
#include <aws/core/client/AWSError.h>
#include <aws/core/client/AsyncCallerContext.h>
#include <aws/core/client/GenericClientConfiguration.h>
#include <aws/core/http/HttpTypes.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <functional>
#include <future>
/* End of generic header includes */

/* Service model headers required in AssuranceClient header */
#include <aws/assurance/model/AcceptInvitationResult.h>
#include <aws/assurance/model/AssignPermissionSetResult.h>
#include <aws/assurance/model/BatchGetCommentResult.h>
#include <aws/assurance/model/BatchGetControlResult.h>
#include <aws/assurance/model/BatchGetTaskResult.h>
#include <aws/assurance/model/CreateCommentResult.h>
#include <aws/assurance/model/CreateControlGroupResult.h>
#include <aws/assurance/model/CreateControlResult.h>
#include <aws/assurance/model/CreateEnvironmentConnectionResult.h>
#include <aws/assurance/model/CreateEnvironmentResult.h>
#include <aws/assurance/model/CreateFrameworkResult.h>
#include <aws/assurance/model/CreateInvitationResult.h>
#include <aws/assurance/model/CreatePermissionSetResult.h>
#include <aws/assurance/model/CreateProjectResult.h>
#include <aws/assurance/model/DeleteCommentResult.h>
#include <aws/assurance/model/DeleteControlGroupResult.h>
#include <aws/assurance/model/DeleteControlResult.h>
#include <aws/assurance/model/DeleteEnvironmentConnectionResult.h>
#include <aws/assurance/model/DeleteEnvironmentResult.h>
#include <aws/assurance/model/DeleteEvidenceResult.h>
#include <aws/assurance/model/DeleteFrameworkResult.h>
#include <aws/assurance/model/DeleteInvitationResult.h>
#include <aws/assurance/model/DeletePermissionSetResult.h>
#include <aws/assurance/model/DeleteProjectResult.h>
#include <aws/assurance/model/DeregisterOrganizationDelegatedAdminResult.h>
#include <aws/assurance/model/DisableFrameworkResult.h>
#include <aws/assurance/model/EnableFrameworkResult.h>
#include <aws/assurance/model/GetAnnotationResult.h>
#include <aws/assurance/model/GetAssessmentReportContentResult.h>
#include <aws/assurance/model/GetAssessmentReportExportResult.h>
#include <aws/assurance/model/GetAssessmentResult.h>
#include <aws/assurance/model/GetChatMessagesResult.h>
#include <aws/assurance/model/GetCommentResult.h>
#include <aws/assurance/model/GetControlGroupResult.h>
#include <aws/assurance/model/GetControlResult.h>
#include <aws/assurance/model/GetControlStatusResult.h>
#include <aws/assurance/model/GetEnvironmentResult.h>
#include <aws/assurance/model/GetEvidenceContentResult.h>
#include <aws/assurance/model/GetEvidenceResult.h>
#include <aws/assurance/model/GetFrameworkResult.h>
#include <aws/assurance/model/GetInvitationResult.h>
#include <aws/assurance/model/GetPermissionSetResult.h>
#include <aws/assurance/model/GetProjectResult.h>
#include <aws/assurance/model/GetResourceActivitiesQueryResultsResult.h>
#include <aws/assurance/model/GetTaskResult.h>
#include <aws/assurance/model/ListAssessmentAnnotationsResult.h>
#include <aws/assurance/model/ListAssessmentJournalRecordsResult.h>
#include <aws/assurance/model/ListAssessmentOutcomesResult.h>
#include <aws/assurance/model/ListAssessmentsResult.h>
#include <aws/assurance/model/ListChatSessionsResult.h>
#include <aws/assurance/model/ListCommentsResult.h>
#include <aws/assurance/model/ListConnectionItemsResult.h>
#include <aws/assurance/model/ListControlGroupsResult.h>
#include <aws/assurance/model/ListControlResourcesResult.h>
#include <aws/assurance/model/ListControlsResult.h>
#include <aws/assurance/model/ListDiscoveredResourcesResult.h>
#include <aws/assurance/model/ListEnabledFrameworksResult.h>
#include <aws/assurance/model/ListEnvironmentConnectionsResult.h>
#include <aws/assurance/model/ListEnvironmentsRequest.h>
#include <aws/assurance/model/ListEnvironmentsResult.h>
#include <aws/assurance/model/ListEvidenceAnnotationsResult.h>
#include <aws/assurance/model/ListEvidenceResult.h>
#include <aws/assurance/model/ListFrameworksResult.h>
#include <aws/assurance/model/ListInboundInvitationsRequest.h>
#include <aws/assurance/model/ListInboundInvitationsResult.h>
#include <aws/assurance/model/ListOutboundInvitationsResult.h>
#include <aws/assurance/model/ListPermissionSetAssignmentsResult.h>
#include <aws/assurance/model/ListPermissionSetsResult.h>
#include <aws/assurance/model/ListProjectsResult.h>
#include <aws/assurance/model/ListTagsForResourceResult.h>
#include <aws/assurance/model/ListTaskHistoryResult.h>
#include <aws/assurance/model/ListTasksResult.h>
#include <aws/assurance/model/PublishFrameworkResult.h>
#include <aws/assurance/model/PutControlStatusOverrideResult.h>
#include <aws/assurance/model/PutEvidenceResult.h>
#include <aws/assurance/model/RegisterOrganizationDelegatedAdminResult.h>
#include <aws/assurance/model/RejectInvitationResult.h>
#include <aws/assurance/model/RevokePermissionSetResult.h>
#include <aws/assurance/model/StartAssessmentReportExportResult.h>
#include <aws/assurance/model/StartAssessmentResult.h>
#include <aws/assurance/model/StartResourceActivitiesQueryResult.h>
#include <aws/assurance/model/TagResourceResult.h>
#include <aws/assurance/model/UntagResourceResult.h>
#include <aws/assurance/model/UpdateCommentResult.h>
#include <aws/assurance/model/UpdateControlGroupResult.h>
#include <aws/assurance/model/UpdateControlResult.h>
#include <aws/assurance/model/UpdateEnvironmentResult.h>
#include <aws/assurance/model/UpdateEvidenceResult.h>
#include <aws/assurance/model/UpdateFrameworkResult.h>
#include <aws/assurance/model/UpdatePermissionSetResult.h>
#include <aws/assurance/model/UpdateProjectResult.h>
#include <aws/assurance/model/UpdateTaskResult.h>
#include <aws/core/NoResult.h>
/* End of service model headers required in AssuranceClient header */

namespace Aws {
namespace Http {
class HttpClient;
class HttpClientFactory;
}  // namespace Http

namespace Utils {
template <typename R, typename E>
class Outcome;

namespace Threading {
class Executor;
}  // namespace Threading
}  // namespace Utils

namespace Auth {
class AWSCredentials;
class AWSCredentialsProvider;
}  // namespace Auth

namespace Client {
class RetryStrategy;
}  // namespace Client

namespace Assurance {
using AssuranceClientConfiguration = Aws::Client::GenericClientConfiguration;
using AssuranceEndpointProviderBase = Aws::Assurance::Endpoint::AssuranceEndpointProviderBase;
using AssuranceEndpointProvider = Aws::Assurance::Endpoint::AssuranceEndpointProvider;

namespace Model {
/* Service model forward declarations required in AssuranceClient header */
class AcceptInvitationRequest;
class AssignPermissionSetRequest;
class BatchGetCommentRequest;
class BatchGetControlRequest;
class BatchGetTaskRequest;
class ChatRequest;
class CreateCommentRequest;
class CreateControlRequest;
class CreateControlGroupRequest;
class CreateEnvironmentRequest;
class CreateEnvironmentConnectionRequest;
class CreateFrameworkRequest;
class CreateInvitationRequest;
class CreatePermissionSetRequest;
class CreateProjectRequest;
class DeleteCommentRequest;
class DeleteControlRequest;
class DeleteControlGroupRequest;
class DeleteEnvironmentRequest;
class DeleteEnvironmentConnectionRequest;
class DeleteEvidenceRequest;
class DeleteFrameworkRequest;
class DeleteInvitationRequest;
class DeletePermissionSetRequest;
class DeleteProjectRequest;
class DeregisterOrganizationDelegatedAdminRequest;
class DisableFrameworkRequest;
class EnableFrameworkRequest;
class GetAnnotationRequest;
class GetAssessmentRequest;
class GetAssessmentReportContentRequest;
class GetAssessmentReportExportRequest;
class GetChatMessagesRequest;
class GetCommentRequest;
class GetControlRequest;
class GetControlGroupRequest;
class GetControlStatusRequest;
class GetEnvironmentRequest;
class GetEvidenceRequest;
class GetEvidenceContentRequest;
class GetFrameworkRequest;
class GetInvitationRequest;
class GetPermissionSetRequest;
class GetProjectRequest;
class GetResourceActivitiesQueryResultsRequest;
class GetTaskRequest;
class ListAssessmentAnnotationsRequest;
class ListAssessmentJournalRecordsRequest;
class ListAssessmentOutcomesRequest;
class ListAssessmentsRequest;
class ListChatSessionsRequest;
class ListCommentsRequest;
class ListConnectionItemsRequest;
class ListControlGroupsRequest;
class ListControlResourcesRequest;
class ListControlsRequest;
class ListDiscoveredResourcesRequest;
class ListEnabledFrameworksRequest;
class ListEnvironmentConnectionsRequest;
class ListEnvironmentsRequest;
class ListEvidenceRequest;
class ListEvidenceAnnotationsRequest;
class ListFrameworksRequest;
class ListInboundInvitationsRequest;
class ListOutboundInvitationsRequest;
class ListPermissionSetAssignmentsRequest;
class ListPermissionSetsRequest;
class ListProjectsRequest;
class ListTagsForResourceRequest;
class ListTaskHistoryRequest;
class ListTasksRequest;
class PublishFrameworkRequest;
class PutControlStatusOverrideRequest;
class PutEvidenceRequest;
class RegisterOrganizationDelegatedAdminRequest;
class RejectInvitationRequest;
class RevokePermissionSetRequest;
class StartAssessmentRequest;
class StartAssessmentReportExportRequest;
class StartResourceActivitiesQueryRequest;
class TagResourceRequest;
class UntagResourceRequest;
class UpdateCommentRequest;
class UpdateControlRequest;
class UpdateControlGroupRequest;
class UpdateEnvironmentRequest;
class UpdateEvidenceRequest;
class UpdateFrameworkRequest;
class UpdatePermissionSetRequest;
class UpdateProjectRequest;
class UpdateTaskRequest;
/* End of service model forward declarations required in AssuranceClient header */

/* Service model Outcome class definitions */
typedef Aws::Utils::Outcome<AcceptInvitationResult, AssuranceError> AcceptInvitationOutcome;
typedef Aws::Utils::Outcome<AssignPermissionSetResult, AssuranceError> AssignPermissionSetOutcome;
typedef Aws::Utils::Outcome<BatchGetCommentResult, AssuranceError> BatchGetCommentOutcome;
typedef Aws::Utils::Outcome<BatchGetControlResult, AssuranceError> BatchGetControlOutcome;
typedef Aws::Utils::Outcome<BatchGetTaskResult, AssuranceError> BatchGetTaskOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, AssuranceError> ChatOutcome;
typedef Aws::Utils::Outcome<CreateCommentResult, AssuranceError> CreateCommentOutcome;
typedef Aws::Utils::Outcome<CreateControlResult, AssuranceError> CreateControlOutcome;
typedef Aws::Utils::Outcome<CreateControlGroupResult, AssuranceError> CreateControlGroupOutcome;
typedef Aws::Utils::Outcome<CreateEnvironmentResult, AssuranceError> CreateEnvironmentOutcome;
typedef Aws::Utils::Outcome<CreateEnvironmentConnectionResult, AssuranceError> CreateEnvironmentConnectionOutcome;
typedef Aws::Utils::Outcome<CreateFrameworkResult, AssuranceError> CreateFrameworkOutcome;
typedef Aws::Utils::Outcome<CreateInvitationResult, AssuranceError> CreateInvitationOutcome;
typedef Aws::Utils::Outcome<CreatePermissionSetResult, AssuranceError> CreatePermissionSetOutcome;
typedef Aws::Utils::Outcome<CreateProjectResult, AssuranceError> CreateProjectOutcome;
typedef Aws::Utils::Outcome<DeleteCommentResult, AssuranceError> DeleteCommentOutcome;
typedef Aws::Utils::Outcome<DeleteControlResult, AssuranceError> DeleteControlOutcome;
typedef Aws::Utils::Outcome<DeleteControlGroupResult, AssuranceError> DeleteControlGroupOutcome;
typedef Aws::Utils::Outcome<DeleteEnvironmentResult, AssuranceError> DeleteEnvironmentOutcome;
typedef Aws::Utils::Outcome<DeleteEnvironmentConnectionResult, AssuranceError> DeleteEnvironmentConnectionOutcome;
typedef Aws::Utils::Outcome<DeleteEvidenceResult, AssuranceError> DeleteEvidenceOutcome;
typedef Aws::Utils::Outcome<DeleteFrameworkResult, AssuranceError> DeleteFrameworkOutcome;
typedef Aws::Utils::Outcome<DeleteInvitationResult, AssuranceError> DeleteInvitationOutcome;
typedef Aws::Utils::Outcome<DeletePermissionSetResult, AssuranceError> DeletePermissionSetOutcome;
typedef Aws::Utils::Outcome<DeleteProjectResult, AssuranceError> DeleteProjectOutcome;
typedef Aws::Utils::Outcome<DeregisterOrganizationDelegatedAdminResult, AssuranceError> DeregisterOrganizationDelegatedAdminOutcome;
typedef Aws::Utils::Outcome<DisableFrameworkResult, AssuranceError> DisableFrameworkOutcome;
typedef Aws::Utils::Outcome<EnableFrameworkResult, AssuranceError> EnableFrameworkOutcome;
typedef Aws::Utils::Outcome<GetAnnotationResult, AssuranceError> GetAnnotationOutcome;
typedef Aws::Utils::Outcome<GetAssessmentResult, AssuranceError> GetAssessmentOutcome;
typedef Aws::Utils::Outcome<GetAssessmentReportContentResult, AssuranceError> GetAssessmentReportContentOutcome;
typedef Aws::Utils::Outcome<GetAssessmentReportExportResult, AssuranceError> GetAssessmentReportExportOutcome;
typedef Aws::Utils::Outcome<GetChatMessagesResult, AssuranceError> GetChatMessagesOutcome;
typedef Aws::Utils::Outcome<GetCommentResult, AssuranceError> GetCommentOutcome;
typedef Aws::Utils::Outcome<GetControlResult, AssuranceError> GetControlOutcome;
typedef Aws::Utils::Outcome<GetControlGroupResult, AssuranceError> GetControlGroupOutcome;
typedef Aws::Utils::Outcome<GetControlStatusResult, AssuranceError> GetControlStatusOutcome;
typedef Aws::Utils::Outcome<GetEnvironmentResult, AssuranceError> GetEnvironmentOutcome;
typedef Aws::Utils::Outcome<GetEvidenceResult, AssuranceError> GetEvidenceOutcome;
typedef Aws::Utils::Outcome<GetEvidenceContentResult, AssuranceError> GetEvidenceContentOutcome;
typedef Aws::Utils::Outcome<GetFrameworkResult, AssuranceError> GetFrameworkOutcome;
typedef Aws::Utils::Outcome<GetInvitationResult, AssuranceError> GetInvitationOutcome;
typedef Aws::Utils::Outcome<GetPermissionSetResult, AssuranceError> GetPermissionSetOutcome;
typedef Aws::Utils::Outcome<GetProjectResult, AssuranceError> GetProjectOutcome;
typedef Aws::Utils::Outcome<GetResourceActivitiesQueryResultsResult, AssuranceError> GetResourceActivitiesQueryResultsOutcome;
typedef Aws::Utils::Outcome<GetTaskResult, AssuranceError> GetTaskOutcome;
typedef Aws::Utils::Outcome<ListAssessmentAnnotationsResult, AssuranceError> ListAssessmentAnnotationsOutcome;
typedef Aws::Utils::Outcome<ListAssessmentJournalRecordsResult, AssuranceError> ListAssessmentJournalRecordsOutcome;
typedef Aws::Utils::Outcome<ListAssessmentOutcomesResult, AssuranceError> ListAssessmentOutcomesOutcome;
typedef Aws::Utils::Outcome<ListAssessmentsResult, AssuranceError> ListAssessmentsOutcome;
typedef Aws::Utils::Outcome<ListChatSessionsResult, AssuranceError> ListChatSessionsOutcome;
typedef Aws::Utils::Outcome<ListCommentsResult, AssuranceError> ListCommentsOutcome;
typedef Aws::Utils::Outcome<ListConnectionItemsResult, AssuranceError> ListConnectionItemsOutcome;
typedef Aws::Utils::Outcome<ListControlGroupsResult, AssuranceError> ListControlGroupsOutcome;
typedef Aws::Utils::Outcome<ListControlResourcesResult, AssuranceError> ListControlResourcesOutcome;
typedef Aws::Utils::Outcome<ListControlsResult, AssuranceError> ListControlsOutcome;
typedef Aws::Utils::Outcome<ListDiscoveredResourcesResult, AssuranceError> ListDiscoveredResourcesOutcome;
typedef Aws::Utils::Outcome<ListEnabledFrameworksResult, AssuranceError> ListEnabledFrameworksOutcome;
typedef Aws::Utils::Outcome<ListEnvironmentConnectionsResult, AssuranceError> ListEnvironmentConnectionsOutcome;
typedef Aws::Utils::Outcome<ListEnvironmentsResult, AssuranceError> ListEnvironmentsOutcome;
typedef Aws::Utils::Outcome<ListEvidenceResult, AssuranceError> ListEvidenceOutcome;
typedef Aws::Utils::Outcome<ListEvidenceAnnotationsResult, AssuranceError> ListEvidenceAnnotationsOutcome;
typedef Aws::Utils::Outcome<ListFrameworksResult, AssuranceError> ListFrameworksOutcome;
typedef Aws::Utils::Outcome<ListInboundInvitationsResult, AssuranceError> ListInboundInvitationsOutcome;
typedef Aws::Utils::Outcome<ListOutboundInvitationsResult, AssuranceError> ListOutboundInvitationsOutcome;
typedef Aws::Utils::Outcome<ListPermissionSetAssignmentsResult, AssuranceError> ListPermissionSetAssignmentsOutcome;
typedef Aws::Utils::Outcome<ListPermissionSetsResult, AssuranceError> ListPermissionSetsOutcome;
typedef Aws::Utils::Outcome<ListProjectsResult, AssuranceError> ListProjectsOutcome;
typedef Aws::Utils::Outcome<ListTagsForResourceResult, AssuranceError> ListTagsForResourceOutcome;
typedef Aws::Utils::Outcome<ListTaskHistoryResult, AssuranceError> ListTaskHistoryOutcome;
typedef Aws::Utils::Outcome<ListTasksResult, AssuranceError> ListTasksOutcome;
typedef Aws::Utils::Outcome<PublishFrameworkResult, AssuranceError> PublishFrameworkOutcome;
typedef Aws::Utils::Outcome<PutControlStatusOverrideResult, AssuranceError> PutControlStatusOverrideOutcome;
typedef Aws::Utils::Outcome<PutEvidenceResult, AssuranceError> PutEvidenceOutcome;
typedef Aws::Utils::Outcome<RegisterOrganizationDelegatedAdminResult, AssuranceError> RegisterOrganizationDelegatedAdminOutcome;
typedef Aws::Utils::Outcome<RejectInvitationResult, AssuranceError> RejectInvitationOutcome;
typedef Aws::Utils::Outcome<RevokePermissionSetResult, AssuranceError> RevokePermissionSetOutcome;
typedef Aws::Utils::Outcome<StartAssessmentResult, AssuranceError> StartAssessmentOutcome;
typedef Aws::Utils::Outcome<StartAssessmentReportExportResult, AssuranceError> StartAssessmentReportExportOutcome;
typedef Aws::Utils::Outcome<StartResourceActivitiesQueryResult, AssuranceError> StartResourceActivitiesQueryOutcome;
typedef Aws::Utils::Outcome<TagResourceResult, AssuranceError> TagResourceOutcome;
typedef Aws::Utils::Outcome<UntagResourceResult, AssuranceError> UntagResourceOutcome;
typedef Aws::Utils::Outcome<UpdateCommentResult, AssuranceError> UpdateCommentOutcome;
typedef Aws::Utils::Outcome<UpdateControlResult, AssuranceError> UpdateControlOutcome;
typedef Aws::Utils::Outcome<UpdateControlGroupResult, AssuranceError> UpdateControlGroupOutcome;
typedef Aws::Utils::Outcome<UpdateEnvironmentResult, AssuranceError> UpdateEnvironmentOutcome;
typedef Aws::Utils::Outcome<UpdateEvidenceResult, AssuranceError> UpdateEvidenceOutcome;
typedef Aws::Utils::Outcome<UpdateFrameworkResult, AssuranceError> UpdateFrameworkOutcome;
typedef Aws::Utils::Outcome<UpdatePermissionSetResult, AssuranceError> UpdatePermissionSetOutcome;
typedef Aws::Utils::Outcome<UpdateProjectResult, AssuranceError> UpdateProjectOutcome;
typedef Aws::Utils::Outcome<UpdateTaskResult, AssuranceError> UpdateTaskOutcome;
/* End of service model Outcome class definitions */

/* Service model Outcome callable definitions */
typedef std::future<AcceptInvitationOutcome> AcceptInvitationOutcomeCallable;
typedef std::future<AssignPermissionSetOutcome> AssignPermissionSetOutcomeCallable;
typedef std::future<BatchGetCommentOutcome> BatchGetCommentOutcomeCallable;
typedef std::future<BatchGetControlOutcome> BatchGetControlOutcomeCallable;
typedef std::future<BatchGetTaskOutcome> BatchGetTaskOutcomeCallable;
typedef std::future<ChatOutcome> ChatOutcomeCallable;
typedef std::future<CreateCommentOutcome> CreateCommentOutcomeCallable;
typedef std::future<CreateControlOutcome> CreateControlOutcomeCallable;
typedef std::future<CreateControlGroupOutcome> CreateControlGroupOutcomeCallable;
typedef std::future<CreateEnvironmentOutcome> CreateEnvironmentOutcomeCallable;
typedef std::future<CreateEnvironmentConnectionOutcome> CreateEnvironmentConnectionOutcomeCallable;
typedef std::future<CreateFrameworkOutcome> CreateFrameworkOutcomeCallable;
typedef std::future<CreateInvitationOutcome> CreateInvitationOutcomeCallable;
typedef std::future<CreatePermissionSetOutcome> CreatePermissionSetOutcomeCallable;
typedef std::future<CreateProjectOutcome> CreateProjectOutcomeCallable;
typedef std::future<DeleteCommentOutcome> DeleteCommentOutcomeCallable;
typedef std::future<DeleteControlOutcome> DeleteControlOutcomeCallable;
typedef std::future<DeleteControlGroupOutcome> DeleteControlGroupOutcomeCallable;
typedef std::future<DeleteEnvironmentOutcome> DeleteEnvironmentOutcomeCallable;
typedef std::future<DeleteEnvironmentConnectionOutcome> DeleteEnvironmentConnectionOutcomeCallable;
typedef std::future<DeleteEvidenceOutcome> DeleteEvidenceOutcomeCallable;
typedef std::future<DeleteFrameworkOutcome> DeleteFrameworkOutcomeCallable;
typedef std::future<DeleteInvitationOutcome> DeleteInvitationOutcomeCallable;
typedef std::future<DeletePermissionSetOutcome> DeletePermissionSetOutcomeCallable;
typedef std::future<DeleteProjectOutcome> DeleteProjectOutcomeCallable;
typedef std::future<DeregisterOrganizationDelegatedAdminOutcome> DeregisterOrganizationDelegatedAdminOutcomeCallable;
typedef std::future<DisableFrameworkOutcome> DisableFrameworkOutcomeCallable;
typedef std::future<EnableFrameworkOutcome> EnableFrameworkOutcomeCallable;
typedef std::future<GetAnnotationOutcome> GetAnnotationOutcomeCallable;
typedef std::future<GetAssessmentOutcome> GetAssessmentOutcomeCallable;
typedef std::future<GetAssessmentReportContentOutcome> GetAssessmentReportContentOutcomeCallable;
typedef std::future<GetAssessmentReportExportOutcome> GetAssessmentReportExportOutcomeCallable;
typedef std::future<GetChatMessagesOutcome> GetChatMessagesOutcomeCallable;
typedef std::future<GetCommentOutcome> GetCommentOutcomeCallable;
typedef std::future<GetControlOutcome> GetControlOutcomeCallable;
typedef std::future<GetControlGroupOutcome> GetControlGroupOutcomeCallable;
typedef std::future<GetControlStatusOutcome> GetControlStatusOutcomeCallable;
typedef std::future<GetEnvironmentOutcome> GetEnvironmentOutcomeCallable;
typedef std::future<GetEvidenceOutcome> GetEvidenceOutcomeCallable;
typedef std::future<GetEvidenceContentOutcome> GetEvidenceContentOutcomeCallable;
typedef std::future<GetFrameworkOutcome> GetFrameworkOutcomeCallable;
typedef std::future<GetInvitationOutcome> GetInvitationOutcomeCallable;
typedef std::future<GetPermissionSetOutcome> GetPermissionSetOutcomeCallable;
typedef std::future<GetProjectOutcome> GetProjectOutcomeCallable;
typedef std::future<GetResourceActivitiesQueryResultsOutcome> GetResourceActivitiesQueryResultsOutcomeCallable;
typedef std::future<GetTaskOutcome> GetTaskOutcomeCallable;
typedef std::future<ListAssessmentAnnotationsOutcome> ListAssessmentAnnotationsOutcomeCallable;
typedef std::future<ListAssessmentJournalRecordsOutcome> ListAssessmentJournalRecordsOutcomeCallable;
typedef std::future<ListAssessmentOutcomesOutcome> ListAssessmentOutcomesOutcomeCallable;
typedef std::future<ListAssessmentsOutcome> ListAssessmentsOutcomeCallable;
typedef std::future<ListChatSessionsOutcome> ListChatSessionsOutcomeCallable;
typedef std::future<ListCommentsOutcome> ListCommentsOutcomeCallable;
typedef std::future<ListConnectionItemsOutcome> ListConnectionItemsOutcomeCallable;
typedef std::future<ListControlGroupsOutcome> ListControlGroupsOutcomeCallable;
typedef std::future<ListControlResourcesOutcome> ListControlResourcesOutcomeCallable;
typedef std::future<ListControlsOutcome> ListControlsOutcomeCallable;
typedef std::future<ListDiscoveredResourcesOutcome> ListDiscoveredResourcesOutcomeCallable;
typedef std::future<ListEnabledFrameworksOutcome> ListEnabledFrameworksOutcomeCallable;
typedef std::future<ListEnvironmentConnectionsOutcome> ListEnvironmentConnectionsOutcomeCallable;
typedef std::future<ListEnvironmentsOutcome> ListEnvironmentsOutcomeCallable;
typedef std::future<ListEvidenceOutcome> ListEvidenceOutcomeCallable;
typedef std::future<ListEvidenceAnnotationsOutcome> ListEvidenceAnnotationsOutcomeCallable;
typedef std::future<ListFrameworksOutcome> ListFrameworksOutcomeCallable;
typedef std::future<ListInboundInvitationsOutcome> ListInboundInvitationsOutcomeCallable;
typedef std::future<ListOutboundInvitationsOutcome> ListOutboundInvitationsOutcomeCallable;
typedef std::future<ListPermissionSetAssignmentsOutcome> ListPermissionSetAssignmentsOutcomeCallable;
typedef std::future<ListPermissionSetsOutcome> ListPermissionSetsOutcomeCallable;
typedef std::future<ListProjectsOutcome> ListProjectsOutcomeCallable;
typedef std::future<ListTagsForResourceOutcome> ListTagsForResourceOutcomeCallable;
typedef std::future<ListTaskHistoryOutcome> ListTaskHistoryOutcomeCallable;
typedef std::future<ListTasksOutcome> ListTasksOutcomeCallable;
typedef std::future<PublishFrameworkOutcome> PublishFrameworkOutcomeCallable;
typedef std::future<PutControlStatusOverrideOutcome> PutControlStatusOverrideOutcomeCallable;
typedef std::future<PutEvidenceOutcome> PutEvidenceOutcomeCallable;
typedef std::future<RegisterOrganizationDelegatedAdminOutcome> RegisterOrganizationDelegatedAdminOutcomeCallable;
typedef std::future<RejectInvitationOutcome> RejectInvitationOutcomeCallable;
typedef std::future<RevokePermissionSetOutcome> RevokePermissionSetOutcomeCallable;
typedef std::future<StartAssessmentOutcome> StartAssessmentOutcomeCallable;
typedef std::future<StartAssessmentReportExportOutcome> StartAssessmentReportExportOutcomeCallable;
typedef std::future<StartResourceActivitiesQueryOutcome> StartResourceActivitiesQueryOutcomeCallable;
typedef std::future<TagResourceOutcome> TagResourceOutcomeCallable;
typedef std::future<UntagResourceOutcome> UntagResourceOutcomeCallable;
typedef std::future<UpdateCommentOutcome> UpdateCommentOutcomeCallable;
typedef std::future<UpdateControlOutcome> UpdateControlOutcomeCallable;
typedef std::future<UpdateControlGroupOutcome> UpdateControlGroupOutcomeCallable;
typedef std::future<UpdateEnvironmentOutcome> UpdateEnvironmentOutcomeCallable;
typedef std::future<UpdateEvidenceOutcome> UpdateEvidenceOutcomeCallable;
typedef std::future<UpdateFrameworkOutcome> UpdateFrameworkOutcomeCallable;
typedef std::future<UpdatePermissionSetOutcome> UpdatePermissionSetOutcomeCallable;
typedef std::future<UpdateProjectOutcome> UpdateProjectOutcomeCallable;
typedef std::future<UpdateTaskOutcome> UpdateTaskOutcomeCallable;
/* End of service model Outcome callable definitions */
}  // namespace Model

class AssuranceClient;

/* Service model async handlers definitions */
typedef std::function<void(const AssuranceClient*, const Model::AcceptInvitationRequest&, const Model::AcceptInvitationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AcceptInvitationResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::AssignPermissionSetRequest&, const Model::AssignPermissionSetOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssignPermissionSetResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::BatchGetCommentRequest&, const Model::BatchGetCommentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    BatchGetCommentResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::BatchGetControlRequest&, const Model::BatchGetControlOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    BatchGetControlResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::BatchGetTaskRequest&, const Model::BatchGetTaskOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    BatchGetTaskResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::ChatRequest&, const Model::ChatOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ChatResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::CreateCommentRequest&, const Model::CreateCommentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateCommentResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::CreateControlRequest&, const Model::CreateControlOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateControlResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::CreateControlGroupRequest&, const Model::CreateControlGroupOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateControlGroupResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::CreateEnvironmentRequest&, const Model::CreateEnvironmentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateEnvironmentResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::CreateEnvironmentConnectionRequest&,
                           const Model::CreateEnvironmentConnectionOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateEnvironmentConnectionResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::CreateFrameworkRequest&, const Model::CreateFrameworkOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateFrameworkResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::CreateInvitationRequest&, const Model::CreateInvitationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateInvitationResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::CreatePermissionSetRequest&, const Model::CreatePermissionSetOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreatePermissionSetResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::CreateProjectRequest&, const Model::CreateProjectOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateProjectResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::DeleteCommentRequest&, const Model::DeleteCommentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteCommentResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::DeleteControlRequest&, const Model::DeleteControlOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteControlResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::DeleteControlGroupRequest&, const Model::DeleteControlGroupOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteControlGroupResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::DeleteEnvironmentRequest&, const Model::DeleteEnvironmentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteEnvironmentResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::DeleteEnvironmentConnectionRequest&,
                           const Model::DeleteEnvironmentConnectionOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteEnvironmentConnectionResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::DeleteEvidenceRequest&, const Model::DeleteEvidenceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteEvidenceResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::DeleteFrameworkRequest&, const Model::DeleteFrameworkOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteFrameworkResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::DeleteInvitationRequest&, const Model::DeleteInvitationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteInvitationResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::DeletePermissionSetRequest&, const Model::DeletePermissionSetOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeletePermissionSetResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::DeleteProjectRequest&, const Model::DeleteProjectOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteProjectResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::DeregisterOrganizationDelegatedAdminRequest&,
                           const Model::DeregisterOrganizationDelegatedAdminOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeregisterOrganizationDelegatedAdminResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::DisableFrameworkRequest&, const Model::DisableFrameworkOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisableFrameworkResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::EnableFrameworkRequest&, const Model::EnableFrameworkOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    EnableFrameworkResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::GetAnnotationRequest&, const Model::GetAnnotationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetAnnotationResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::GetAssessmentRequest&, const Model::GetAssessmentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetAssessmentResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::GetAssessmentReportContentRequest&,
                           const Model::GetAssessmentReportContentOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetAssessmentReportContentResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::GetAssessmentReportExportRequest&,
                           const Model::GetAssessmentReportExportOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetAssessmentReportExportResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::GetChatMessagesRequest&, const Model::GetChatMessagesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetChatMessagesResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::GetCommentRequest&, const Model::GetCommentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetCommentResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::GetControlRequest&, const Model::GetControlOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetControlResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::GetControlGroupRequest&, const Model::GetControlGroupOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetControlGroupResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::GetControlStatusRequest&, const Model::GetControlStatusOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetControlStatusResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::GetEnvironmentRequest&, const Model::GetEnvironmentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetEnvironmentResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::GetEvidenceRequest&, const Model::GetEvidenceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetEvidenceResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::GetEvidenceContentRequest&, const Model::GetEvidenceContentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetEvidenceContentResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::GetFrameworkRequest&, const Model::GetFrameworkOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetFrameworkResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::GetInvitationRequest&, const Model::GetInvitationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetInvitationResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::GetPermissionSetRequest&, const Model::GetPermissionSetOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetPermissionSetResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::GetProjectRequest&, const Model::GetProjectOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetProjectResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::GetResourceActivitiesQueryResultsRequest&,
                           const Model::GetResourceActivitiesQueryResultsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetResourceActivitiesQueryResultsResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::GetTaskRequest&, const Model::GetTaskOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetTaskResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::ListAssessmentAnnotationsRequest&,
                           const Model::ListAssessmentAnnotationsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListAssessmentAnnotationsResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::ListAssessmentJournalRecordsRequest&,
                           const Model::ListAssessmentJournalRecordsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListAssessmentJournalRecordsResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::ListAssessmentOutcomesRequest&, const Model::ListAssessmentOutcomesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListAssessmentOutcomesResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::ListAssessmentsRequest&, const Model::ListAssessmentsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListAssessmentsResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::ListChatSessionsRequest&, const Model::ListChatSessionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListChatSessionsResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::ListCommentsRequest&, const Model::ListCommentsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListCommentsResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::ListConnectionItemsRequest&, const Model::ListConnectionItemsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListConnectionItemsResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::ListControlGroupsRequest&, const Model::ListControlGroupsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListControlGroupsResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::ListControlResourcesRequest&, const Model::ListControlResourcesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListControlResourcesResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::ListControlsRequest&, const Model::ListControlsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListControlsResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::ListDiscoveredResourcesRequest&,
                           const Model::ListDiscoveredResourcesOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListDiscoveredResourcesResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::ListEnabledFrameworksRequest&, const Model::ListEnabledFrameworksOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListEnabledFrameworksResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::ListEnvironmentConnectionsRequest&,
                           const Model::ListEnvironmentConnectionsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListEnvironmentConnectionsResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::ListEnvironmentsRequest&, const Model::ListEnvironmentsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListEnvironmentsResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::ListEvidenceRequest&, const Model::ListEvidenceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListEvidenceResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::ListEvidenceAnnotationsRequest&,
                           const Model::ListEvidenceAnnotationsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListEvidenceAnnotationsResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::ListFrameworksRequest&, const Model::ListFrameworksOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListFrameworksResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::ListInboundInvitationsRequest&, const Model::ListInboundInvitationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListInboundInvitationsResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::ListOutboundInvitationsRequest&,
                           const Model::ListOutboundInvitationsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListOutboundInvitationsResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::ListPermissionSetAssignmentsRequest&,
                           const Model::ListPermissionSetAssignmentsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListPermissionSetAssignmentsResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::ListPermissionSetsRequest&, const Model::ListPermissionSetsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListPermissionSetsResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::ListProjectsRequest&, const Model::ListProjectsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListProjectsResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::ListTagsForResourceRequest&, const Model::ListTagsForResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListTagsForResourceResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::ListTaskHistoryRequest&, const Model::ListTaskHistoryOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListTaskHistoryResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::ListTasksRequest&, const Model::ListTasksOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListTasksResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::PublishFrameworkRequest&, const Model::PublishFrameworkOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PublishFrameworkResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::PutControlStatusOverrideRequest&,
                           const Model::PutControlStatusOverrideOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PutControlStatusOverrideResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::PutEvidenceRequest&, const Model::PutEvidenceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PutEvidenceResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::RegisterOrganizationDelegatedAdminRequest&,
                           const Model::RegisterOrganizationDelegatedAdminOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RegisterOrganizationDelegatedAdminResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::RejectInvitationRequest&, const Model::RejectInvitationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RejectInvitationResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::RevokePermissionSetRequest&, const Model::RevokePermissionSetOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RevokePermissionSetResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::StartAssessmentRequest&, const Model::StartAssessmentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StartAssessmentResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::StartAssessmentReportExportRequest&,
                           const Model::StartAssessmentReportExportOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StartAssessmentReportExportResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::StartResourceActivitiesQueryRequest&,
                           const Model::StartResourceActivitiesQueryOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StartResourceActivitiesQueryResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::TagResourceRequest&, const Model::TagResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    TagResourceResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::UntagResourceRequest&, const Model::UntagResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UntagResourceResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::UpdateCommentRequest&, const Model::UpdateCommentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateCommentResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::UpdateControlRequest&, const Model::UpdateControlOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateControlResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::UpdateControlGroupRequest&, const Model::UpdateControlGroupOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateControlGroupResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::UpdateEnvironmentRequest&, const Model::UpdateEnvironmentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateEnvironmentResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::UpdateEvidenceRequest&, const Model::UpdateEvidenceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateEvidenceResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::UpdateFrameworkRequest&, const Model::UpdateFrameworkOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateFrameworkResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::UpdatePermissionSetRequest&, const Model::UpdatePermissionSetOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdatePermissionSetResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::UpdateProjectRequest&, const Model::UpdateProjectOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateProjectResponseReceivedHandler;
typedef std::function<void(const AssuranceClient*, const Model::UpdateTaskRequest&, const Model::UpdateTaskOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateTaskResponseReceivedHandler;
/* End of service model async handlers definitions */
}  // namespace Assurance
}  // namespace Aws
