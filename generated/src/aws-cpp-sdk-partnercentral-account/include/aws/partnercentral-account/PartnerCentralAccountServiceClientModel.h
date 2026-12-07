/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

/* Generic header includes */
#include <aws/core/client/AWSError.h>
#include <aws/core/client/AsyncCallerContext.h>
#include <aws/core/client/GenericClientConfiguration.h>
#include <aws/core/http/HttpTypes.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/partnercentral-account/PartnerCentralAccountEndpointProvider.h>
#include <aws/partnercentral-account/PartnerCentralAccountErrors.h>

#include <functional>
#include <future>
/* End of generic header includes */

/* Service model headers required in PartnerCentralAccountClient header */
#include <aws/partnercentral-account/model/AcceptConnectionInvitationResult.h>
#include <aws/partnercentral-account/model/AssociateAwsTrainingCertificationEmailDomainResult.h>
#include <aws/partnercentral-account/model/AssociateBusinessPlanResult.h>
#include <aws/partnercentral-account/model/CancelBusinessPlanResult.h>
#include <aws/partnercentral-account/model/CancelBusinessPlanSubmissionTaskResult.h>
#include <aws/partnercentral-account/model/CancelConnectionInvitationResult.h>
#include <aws/partnercentral-account/model/CancelConnectionResult.h>
#include <aws/partnercentral-account/model/CancelProfileUpdateTaskResult.h>
#include <aws/partnercentral-account/model/CreateBusinessPlanItemResult.h>
#include <aws/partnercentral-account/model/CreateBusinessPlanResult.h>
#include <aws/partnercentral-account/model/CreateConnectionInvitationResult.h>
#include <aws/partnercentral-account/model/CreatePartnerResult.h>
#include <aws/partnercentral-account/model/DeleteBusinessPlanAttachmentResult.h>
#include <aws/partnercentral-account/model/DeleteBusinessPlanItemResult.h>
#include <aws/partnercentral-account/model/DisassociateAwsTrainingCertificationEmailDomainResult.h>
#include <aws/partnercentral-account/model/DisassociateBusinessPlanResult.h>
#include <aws/partnercentral-account/model/GetAllianceLeadContactResult.h>
#include <aws/partnercentral-account/model/GetBusinessPlanAttachmentImportTaskResult.h>
#include <aws/partnercentral-account/model/GetBusinessPlanAttachmentResult.h>
#include <aws/partnercentral-account/model/GetBusinessPlanItemResult.h>
#include <aws/partnercentral-account/model/GetBusinessPlanItemSchemaResult.h>
#include <aws/partnercentral-account/model/GetBusinessPlanResult.h>
#include <aws/partnercentral-account/model/GetBusinessPlanSettingsResult.h>
#include <aws/partnercentral-account/model/GetBusinessPlanSubmissionTaskResult.h>
#include <aws/partnercentral-account/model/GetConnectionInvitationResult.h>
#include <aws/partnercentral-account/model/GetConnectionPreferencesResult.h>
#include <aws/partnercentral-account/model/GetConnectionResult.h>
#include <aws/partnercentral-account/model/GetPartnerResult.h>
#include <aws/partnercentral-account/model/GetProfileUpdateTaskResult.h>
#include <aws/partnercentral-account/model/GetProfileVisibilityResult.h>
#include <aws/partnercentral-account/model/GetQualificationsAssociationDetailsResult.h>
#include <aws/partnercentral-account/model/GetQualificationsAssociationTaskResult.h>
#include <aws/partnercentral-account/model/GetQualificationsDisassociationTaskResult.h>
#include <aws/partnercentral-account/model/GetVerificationResult.h>
#include <aws/partnercentral-account/model/ListBusinessPlanAssociationsResult.h>
#include <aws/partnercentral-account/model/ListBusinessPlanAttachmentImportTasksResult.h>
#include <aws/partnercentral-account/model/ListBusinessPlanAttachmentsResult.h>
#include <aws/partnercentral-account/model/ListBusinessPlanHistoryResult.h>
#include <aws/partnercentral-account/model/ListBusinessPlanItemsResult.h>
#include <aws/partnercentral-account/model/ListBusinessPlanSubmissionTasksResult.h>
#include <aws/partnercentral-account/model/ListBusinessPlansResult.h>
#include <aws/partnercentral-account/model/ListConnectionInvitationsResult.h>
#include <aws/partnercentral-account/model/ListConnectionsResult.h>
#include <aws/partnercentral-account/model/ListPartnersResult.h>
#include <aws/partnercentral-account/model/ListTagsForResourceResult.h>
#include <aws/partnercentral-account/model/PutAllianceLeadContactResult.h>
#include <aws/partnercentral-account/model/PutBusinessPlanSettingsResult.h>
#include <aws/partnercentral-account/model/PutProfileVisibilityResult.h>
#include <aws/partnercentral-account/model/RejectConnectionInvitationResult.h>
#include <aws/partnercentral-account/model/SendEmailVerificationCodeResult.h>
#include <aws/partnercentral-account/model/StartBusinessPlanAttachmentImportTaskResult.h>
#include <aws/partnercentral-account/model/StartBusinessPlanSubmissionTaskResult.h>
#include <aws/partnercentral-account/model/StartProfileUpdateTaskResult.h>
#include <aws/partnercentral-account/model/StartQualificationsAssociationTaskResult.h>
#include <aws/partnercentral-account/model/StartQualificationsDisassociationTaskResult.h>
#include <aws/partnercentral-account/model/StartVerificationRequest.h>
#include <aws/partnercentral-account/model/StartVerificationResult.h>
#include <aws/partnercentral-account/model/TagResourceResult.h>
#include <aws/partnercentral-account/model/UntagResourceResult.h>
#include <aws/partnercentral-account/model/UpdateBusinessPlanItemResult.h>
#include <aws/partnercentral-account/model/UpdateBusinessPlanResult.h>
#include <aws/partnercentral-account/model/UpdateConnectionPreferencesResult.h>
/* End of service model headers required in PartnerCentralAccountClient header */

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

namespace PartnerCentralAccount {
using PartnerCentralAccountClientConfiguration = Aws::Client::GenericClientConfiguration;
using PartnerCentralAccountEndpointProviderBase = Aws::PartnerCentralAccount::Endpoint::PartnerCentralAccountEndpointProviderBase;
using PartnerCentralAccountEndpointProvider = Aws::PartnerCentralAccount::Endpoint::PartnerCentralAccountEndpointProvider;

namespace Model {
/* Service model forward declarations required in PartnerCentralAccountClient header */
class AcceptConnectionInvitationRequest;
class AssociateAwsTrainingCertificationEmailDomainRequest;
class AssociateBusinessPlanRequest;
class CancelBusinessPlanRequest;
class CancelBusinessPlanSubmissionTaskRequest;
class CancelConnectionRequest;
class CancelConnectionInvitationRequest;
class CancelProfileUpdateTaskRequest;
class CreateBusinessPlanRequest;
class CreateBusinessPlanItemRequest;
class CreateConnectionInvitationRequest;
class CreatePartnerRequest;
class DeleteBusinessPlanAttachmentRequest;
class DeleteBusinessPlanItemRequest;
class DisassociateAwsTrainingCertificationEmailDomainRequest;
class DisassociateBusinessPlanRequest;
class GetAllianceLeadContactRequest;
class GetBusinessPlanRequest;
class GetBusinessPlanAttachmentRequest;
class GetBusinessPlanAttachmentImportTaskRequest;
class GetBusinessPlanItemRequest;
class GetBusinessPlanItemSchemaRequest;
class GetBusinessPlanSettingsRequest;
class GetBusinessPlanSubmissionTaskRequest;
class GetConnectionRequest;
class GetConnectionInvitationRequest;
class GetConnectionPreferencesRequest;
class GetPartnerRequest;
class GetProfileUpdateTaskRequest;
class GetProfileVisibilityRequest;
class GetQualificationsAssociationDetailsRequest;
class GetQualificationsAssociationTaskRequest;
class GetQualificationsDisassociationTaskRequest;
class GetVerificationRequest;
class ListBusinessPlanAssociationsRequest;
class ListBusinessPlanAttachmentImportTasksRequest;
class ListBusinessPlanAttachmentsRequest;
class ListBusinessPlanHistoryRequest;
class ListBusinessPlanItemsRequest;
class ListBusinessPlanSubmissionTasksRequest;
class ListBusinessPlansRequest;
class ListConnectionInvitationsRequest;
class ListConnectionsRequest;
class ListPartnersRequest;
class ListTagsForResourceRequest;
class PutAllianceLeadContactRequest;
class PutBusinessPlanSettingsRequest;
class PutProfileVisibilityRequest;
class RejectConnectionInvitationRequest;
class SendEmailVerificationCodeRequest;
class StartBusinessPlanAttachmentImportTaskRequest;
class StartBusinessPlanSubmissionTaskRequest;
class StartProfileUpdateTaskRequest;
class StartQualificationsAssociationTaskRequest;
class StartQualificationsDisassociationTaskRequest;
class StartVerificationRequest;
class TagResourceRequest;
class UntagResourceRequest;
class UpdateBusinessPlanRequest;
class UpdateBusinessPlanItemRequest;
class UpdateConnectionPreferencesRequest;
/* End of service model forward declarations required in PartnerCentralAccountClient header */

/* Service model Outcome class definitions */
typedef Aws::Utils::Outcome<AcceptConnectionInvitationResult, PartnerCentralAccountError> AcceptConnectionInvitationOutcome;
typedef Aws::Utils::Outcome<AssociateAwsTrainingCertificationEmailDomainResult, PartnerCentralAccountError>
    AssociateAwsTrainingCertificationEmailDomainOutcome;
typedef Aws::Utils::Outcome<AssociateBusinessPlanResult, PartnerCentralAccountError> AssociateBusinessPlanOutcome;
typedef Aws::Utils::Outcome<CancelBusinessPlanResult, PartnerCentralAccountError> CancelBusinessPlanOutcome;
typedef Aws::Utils::Outcome<CancelBusinessPlanSubmissionTaskResult, PartnerCentralAccountError> CancelBusinessPlanSubmissionTaskOutcome;
typedef Aws::Utils::Outcome<CancelConnectionResult, PartnerCentralAccountError> CancelConnectionOutcome;
typedef Aws::Utils::Outcome<CancelConnectionInvitationResult, PartnerCentralAccountError> CancelConnectionInvitationOutcome;
typedef Aws::Utils::Outcome<CancelProfileUpdateTaskResult, PartnerCentralAccountError> CancelProfileUpdateTaskOutcome;
typedef Aws::Utils::Outcome<CreateBusinessPlanResult, PartnerCentralAccountError> CreateBusinessPlanOutcome;
typedef Aws::Utils::Outcome<CreateBusinessPlanItemResult, PartnerCentralAccountError> CreateBusinessPlanItemOutcome;
typedef Aws::Utils::Outcome<CreateConnectionInvitationResult, PartnerCentralAccountError> CreateConnectionInvitationOutcome;
typedef Aws::Utils::Outcome<CreatePartnerResult, PartnerCentralAccountError> CreatePartnerOutcome;
typedef Aws::Utils::Outcome<DeleteBusinessPlanAttachmentResult, PartnerCentralAccountError> DeleteBusinessPlanAttachmentOutcome;
typedef Aws::Utils::Outcome<DeleteBusinessPlanItemResult, PartnerCentralAccountError> DeleteBusinessPlanItemOutcome;
typedef Aws::Utils::Outcome<DisassociateAwsTrainingCertificationEmailDomainResult, PartnerCentralAccountError>
    DisassociateAwsTrainingCertificationEmailDomainOutcome;
typedef Aws::Utils::Outcome<DisassociateBusinessPlanResult, PartnerCentralAccountError> DisassociateBusinessPlanOutcome;
typedef Aws::Utils::Outcome<GetAllianceLeadContactResult, PartnerCentralAccountError> GetAllianceLeadContactOutcome;
typedef Aws::Utils::Outcome<GetBusinessPlanResult, PartnerCentralAccountError> GetBusinessPlanOutcome;
typedef Aws::Utils::Outcome<GetBusinessPlanAttachmentResult, PartnerCentralAccountError> GetBusinessPlanAttachmentOutcome;
typedef Aws::Utils::Outcome<GetBusinessPlanAttachmentImportTaskResult, PartnerCentralAccountError>
    GetBusinessPlanAttachmentImportTaskOutcome;
typedef Aws::Utils::Outcome<GetBusinessPlanItemResult, PartnerCentralAccountError> GetBusinessPlanItemOutcome;
typedef Aws::Utils::Outcome<GetBusinessPlanItemSchemaResult, PartnerCentralAccountError> GetBusinessPlanItemSchemaOutcome;
typedef Aws::Utils::Outcome<GetBusinessPlanSettingsResult, PartnerCentralAccountError> GetBusinessPlanSettingsOutcome;
typedef Aws::Utils::Outcome<GetBusinessPlanSubmissionTaskResult, PartnerCentralAccountError> GetBusinessPlanSubmissionTaskOutcome;
typedef Aws::Utils::Outcome<GetConnectionResult, PartnerCentralAccountError> GetConnectionOutcome;
typedef Aws::Utils::Outcome<GetConnectionInvitationResult, PartnerCentralAccountError> GetConnectionInvitationOutcome;
typedef Aws::Utils::Outcome<GetConnectionPreferencesResult, PartnerCentralAccountError> GetConnectionPreferencesOutcome;
typedef Aws::Utils::Outcome<GetPartnerResult, PartnerCentralAccountError> GetPartnerOutcome;
typedef Aws::Utils::Outcome<GetProfileUpdateTaskResult, PartnerCentralAccountError> GetProfileUpdateTaskOutcome;
typedef Aws::Utils::Outcome<GetProfileVisibilityResult, PartnerCentralAccountError> GetProfileVisibilityOutcome;
typedef Aws::Utils::Outcome<GetQualificationsAssociationDetailsResult, PartnerCentralAccountError>
    GetQualificationsAssociationDetailsOutcome;
typedef Aws::Utils::Outcome<GetQualificationsAssociationTaskResult, PartnerCentralAccountError> GetQualificationsAssociationTaskOutcome;
typedef Aws::Utils::Outcome<GetQualificationsDisassociationTaskResult, PartnerCentralAccountError>
    GetQualificationsDisassociationTaskOutcome;
typedef Aws::Utils::Outcome<GetVerificationResult, PartnerCentralAccountError> GetVerificationOutcome;
typedef Aws::Utils::Outcome<ListBusinessPlanAssociationsResult, PartnerCentralAccountError> ListBusinessPlanAssociationsOutcome;
typedef Aws::Utils::Outcome<ListBusinessPlanAttachmentImportTasksResult, PartnerCentralAccountError>
    ListBusinessPlanAttachmentImportTasksOutcome;
typedef Aws::Utils::Outcome<ListBusinessPlanAttachmentsResult, PartnerCentralAccountError> ListBusinessPlanAttachmentsOutcome;
typedef Aws::Utils::Outcome<ListBusinessPlanHistoryResult, PartnerCentralAccountError> ListBusinessPlanHistoryOutcome;
typedef Aws::Utils::Outcome<ListBusinessPlanItemsResult, PartnerCentralAccountError> ListBusinessPlanItemsOutcome;
typedef Aws::Utils::Outcome<ListBusinessPlanSubmissionTasksResult, PartnerCentralAccountError> ListBusinessPlanSubmissionTasksOutcome;
typedef Aws::Utils::Outcome<ListBusinessPlansResult, PartnerCentralAccountError> ListBusinessPlansOutcome;
typedef Aws::Utils::Outcome<ListConnectionInvitationsResult, PartnerCentralAccountError> ListConnectionInvitationsOutcome;
typedef Aws::Utils::Outcome<ListConnectionsResult, PartnerCentralAccountError> ListConnectionsOutcome;
typedef Aws::Utils::Outcome<ListPartnersResult, PartnerCentralAccountError> ListPartnersOutcome;
typedef Aws::Utils::Outcome<ListTagsForResourceResult, PartnerCentralAccountError> ListTagsForResourceOutcome;
typedef Aws::Utils::Outcome<PutAllianceLeadContactResult, PartnerCentralAccountError> PutAllianceLeadContactOutcome;
typedef Aws::Utils::Outcome<PutBusinessPlanSettingsResult, PartnerCentralAccountError> PutBusinessPlanSettingsOutcome;
typedef Aws::Utils::Outcome<PutProfileVisibilityResult, PartnerCentralAccountError> PutProfileVisibilityOutcome;
typedef Aws::Utils::Outcome<RejectConnectionInvitationResult, PartnerCentralAccountError> RejectConnectionInvitationOutcome;
typedef Aws::Utils::Outcome<SendEmailVerificationCodeResult, PartnerCentralAccountError> SendEmailVerificationCodeOutcome;
typedef Aws::Utils::Outcome<StartBusinessPlanAttachmentImportTaskResult, PartnerCentralAccountError>
    StartBusinessPlanAttachmentImportTaskOutcome;
typedef Aws::Utils::Outcome<StartBusinessPlanSubmissionTaskResult, PartnerCentralAccountError> StartBusinessPlanSubmissionTaskOutcome;
typedef Aws::Utils::Outcome<StartProfileUpdateTaskResult, PartnerCentralAccountError> StartProfileUpdateTaskOutcome;
typedef Aws::Utils::Outcome<StartQualificationsAssociationTaskResult, PartnerCentralAccountError> StartQualificationsAssociationTaskOutcome;
typedef Aws::Utils::Outcome<StartQualificationsDisassociationTaskResult, PartnerCentralAccountError>
    StartQualificationsDisassociationTaskOutcome;
typedef Aws::Utils::Outcome<StartVerificationResult, PartnerCentralAccountError> StartVerificationOutcome;
typedef Aws::Utils::Outcome<TagResourceResult, PartnerCentralAccountError> TagResourceOutcome;
typedef Aws::Utils::Outcome<UntagResourceResult, PartnerCentralAccountError> UntagResourceOutcome;
typedef Aws::Utils::Outcome<UpdateBusinessPlanResult, PartnerCentralAccountError> UpdateBusinessPlanOutcome;
typedef Aws::Utils::Outcome<UpdateBusinessPlanItemResult, PartnerCentralAccountError> UpdateBusinessPlanItemOutcome;
typedef Aws::Utils::Outcome<UpdateConnectionPreferencesResult, PartnerCentralAccountError> UpdateConnectionPreferencesOutcome;
/* End of service model Outcome class definitions */

/* Service model Outcome callable definitions */
typedef std::future<AcceptConnectionInvitationOutcome> AcceptConnectionInvitationOutcomeCallable;
typedef std::future<AssociateAwsTrainingCertificationEmailDomainOutcome> AssociateAwsTrainingCertificationEmailDomainOutcomeCallable;
typedef std::future<AssociateBusinessPlanOutcome> AssociateBusinessPlanOutcomeCallable;
typedef std::future<CancelBusinessPlanOutcome> CancelBusinessPlanOutcomeCallable;
typedef std::future<CancelBusinessPlanSubmissionTaskOutcome> CancelBusinessPlanSubmissionTaskOutcomeCallable;
typedef std::future<CancelConnectionOutcome> CancelConnectionOutcomeCallable;
typedef std::future<CancelConnectionInvitationOutcome> CancelConnectionInvitationOutcomeCallable;
typedef std::future<CancelProfileUpdateTaskOutcome> CancelProfileUpdateTaskOutcomeCallable;
typedef std::future<CreateBusinessPlanOutcome> CreateBusinessPlanOutcomeCallable;
typedef std::future<CreateBusinessPlanItemOutcome> CreateBusinessPlanItemOutcomeCallable;
typedef std::future<CreateConnectionInvitationOutcome> CreateConnectionInvitationOutcomeCallable;
typedef std::future<CreatePartnerOutcome> CreatePartnerOutcomeCallable;
typedef std::future<DeleteBusinessPlanAttachmentOutcome> DeleteBusinessPlanAttachmentOutcomeCallable;
typedef std::future<DeleteBusinessPlanItemOutcome> DeleteBusinessPlanItemOutcomeCallable;
typedef std::future<DisassociateAwsTrainingCertificationEmailDomainOutcome> DisassociateAwsTrainingCertificationEmailDomainOutcomeCallable;
typedef std::future<DisassociateBusinessPlanOutcome> DisassociateBusinessPlanOutcomeCallable;
typedef std::future<GetAllianceLeadContactOutcome> GetAllianceLeadContactOutcomeCallable;
typedef std::future<GetBusinessPlanOutcome> GetBusinessPlanOutcomeCallable;
typedef std::future<GetBusinessPlanAttachmentOutcome> GetBusinessPlanAttachmentOutcomeCallable;
typedef std::future<GetBusinessPlanAttachmentImportTaskOutcome> GetBusinessPlanAttachmentImportTaskOutcomeCallable;
typedef std::future<GetBusinessPlanItemOutcome> GetBusinessPlanItemOutcomeCallable;
typedef std::future<GetBusinessPlanItemSchemaOutcome> GetBusinessPlanItemSchemaOutcomeCallable;
typedef std::future<GetBusinessPlanSettingsOutcome> GetBusinessPlanSettingsOutcomeCallable;
typedef std::future<GetBusinessPlanSubmissionTaskOutcome> GetBusinessPlanSubmissionTaskOutcomeCallable;
typedef std::future<GetConnectionOutcome> GetConnectionOutcomeCallable;
typedef std::future<GetConnectionInvitationOutcome> GetConnectionInvitationOutcomeCallable;
typedef std::future<GetConnectionPreferencesOutcome> GetConnectionPreferencesOutcomeCallable;
typedef std::future<GetPartnerOutcome> GetPartnerOutcomeCallable;
typedef std::future<GetProfileUpdateTaskOutcome> GetProfileUpdateTaskOutcomeCallable;
typedef std::future<GetProfileVisibilityOutcome> GetProfileVisibilityOutcomeCallable;
typedef std::future<GetQualificationsAssociationDetailsOutcome> GetQualificationsAssociationDetailsOutcomeCallable;
typedef std::future<GetQualificationsAssociationTaskOutcome> GetQualificationsAssociationTaskOutcomeCallable;
typedef std::future<GetQualificationsDisassociationTaskOutcome> GetQualificationsDisassociationTaskOutcomeCallable;
typedef std::future<GetVerificationOutcome> GetVerificationOutcomeCallable;
typedef std::future<ListBusinessPlanAssociationsOutcome> ListBusinessPlanAssociationsOutcomeCallable;
typedef std::future<ListBusinessPlanAttachmentImportTasksOutcome> ListBusinessPlanAttachmentImportTasksOutcomeCallable;
typedef std::future<ListBusinessPlanAttachmentsOutcome> ListBusinessPlanAttachmentsOutcomeCallable;
typedef std::future<ListBusinessPlanHistoryOutcome> ListBusinessPlanHistoryOutcomeCallable;
typedef std::future<ListBusinessPlanItemsOutcome> ListBusinessPlanItemsOutcomeCallable;
typedef std::future<ListBusinessPlanSubmissionTasksOutcome> ListBusinessPlanSubmissionTasksOutcomeCallable;
typedef std::future<ListBusinessPlansOutcome> ListBusinessPlansOutcomeCallable;
typedef std::future<ListConnectionInvitationsOutcome> ListConnectionInvitationsOutcomeCallable;
typedef std::future<ListConnectionsOutcome> ListConnectionsOutcomeCallable;
typedef std::future<ListPartnersOutcome> ListPartnersOutcomeCallable;
typedef std::future<ListTagsForResourceOutcome> ListTagsForResourceOutcomeCallable;
typedef std::future<PutAllianceLeadContactOutcome> PutAllianceLeadContactOutcomeCallable;
typedef std::future<PutBusinessPlanSettingsOutcome> PutBusinessPlanSettingsOutcomeCallable;
typedef std::future<PutProfileVisibilityOutcome> PutProfileVisibilityOutcomeCallable;
typedef std::future<RejectConnectionInvitationOutcome> RejectConnectionInvitationOutcomeCallable;
typedef std::future<SendEmailVerificationCodeOutcome> SendEmailVerificationCodeOutcomeCallable;
typedef std::future<StartBusinessPlanAttachmentImportTaskOutcome> StartBusinessPlanAttachmentImportTaskOutcomeCallable;
typedef std::future<StartBusinessPlanSubmissionTaskOutcome> StartBusinessPlanSubmissionTaskOutcomeCallable;
typedef std::future<StartProfileUpdateTaskOutcome> StartProfileUpdateTaskOutcomeCallable;
typedef std::future<StartQualificationsAssociationTaskOutcome> StartQualificationsAssociationTaskOutcomeCallable;
typedef std::future<StartQualificationsDisassociationTaskOutcome> StartQualificationsDisassociationTaskOutcomeCallable;
typedef std::future<StartVerificationOutcome> StartVerificationOutcomeCallable;
typedef std::future<TagResourceOutcome> TagResourceOutcomeCallable;
typedef std::future<UntagResourceOutcome> UntagResourceOutcomeCallable;
typedef std::future<UpdateBusinessPlanOutcome> UpdateBusinessPlanOutcomeCallable;
typedef std::future<UpdateBusinessPlanItemOutcome> UpdateBusinessPlanItemOutcomeCallable;
typedef std::future<UpdateConnectionPreferencesOutcome> UpdateConnectionPreferencesOutcomeCallable;
/* End of service model Outcome callable definitions */
}  // namespace Model

class PartnerCentralAccountClient;

/* Service model async handlers definitions */
typedef std::function<void(const PartnerCentralAccountClient*, const Model::AcceptConnectionInvitationRequest&,
                           const Model::AcceptConnectionInvitationOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AcceptConnectionInvitationResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::AssociateAwsTrainingCertificationEmailDomainRequest&,
                           const Model::AssociateAwsTrainingCertificationEmailDomainOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociateAwsTrainingCertificationEmailDomainResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::AssociateBusinessPlanRequest&,
                           const Model::AssociateBusinessPlanOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociateBusinessPlanResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::CancelBusinessPlanRequest&,
                           const Model::CancelBusinessPlanOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CancelBusinessPlanResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::CancelBusinessPlanSubmissionTaskRequest&,
                           const Model::CancelBusinessPlanSubmissionTaskOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CancelBusinessPlanSubmissionTaskResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::CancelConnectionRequest&, const Model::CancelConnectionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CancelConnectionResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::CancelConnectionInvitationRequest&,
                           const Model::CancelConnectionInvitationOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CancelConnectionInvitationResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::CancelProfileUpdateTaskRequest&,
                           const Model::CancelProfileUpdateTaskOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CancelProfileUpdateTaskResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::CreateBusinessPlanRequest&,
                           const Model::CreateBusinessPlanOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateBusinessPlanResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::CreateBusinessPlanItemRequest&,
                           const Model::CreateBusinessPlanItemOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateBusinessPlanItemResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::CreateConnectionInvitationRequest&,
                           const Model::CreateConnectionInvitationOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateConnectionInvitationResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::CreatePartnerRequest&, const Model::CreatePartnerOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreatePartnerResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::DeleteBusinessPlanAttachmentRequest&,
                           const Model::DeleteBusinessPlanAttachmentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteBusinessPlanAttachmentResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::DeleteBusinessPlanItemRequest&,
                           const Model::DeleteBusinessPlanItemOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteBusinessPlanItemResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::DisassociateAwsTrainingCertificationEmailDomainRequest&,
                           const Model::DisassociateAwsTrainingCertificationEmailDomainOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisassociateAwsTrainingCertificationEmailDomainResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::DisassociateBusinessPlanRequest&,
                           const Model::DisassociateBusinessPlanOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisassociateBusinessPlanResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::GetAllianceLeadContactRequest&,
                           const Model::GetAllianceLeadContactOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetAllianceLeadContactResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::GetBusinessPlanRequest&, const Model::GetBusinessPlanOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetBusinessPlanResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::GetBusinessPlanAttachmentRequest&,
                           const Model::GetBusinessPlanAttachmentOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetBusinessPlanAttachmentResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::GetBusinessPlanAttachmentImportTaskRequest&,
                           const Model::GetBusinessPlanAttachmentImportTaskOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetBusinessPlanAttachmentImportTaskResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::GetBusinessPlanItemRequest&,
                           const Model::GetBusinessPlanItemOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetBusinessPlanItemResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::GetBusinessPlanItemSchemaRequest&,
                           const Model::GetBusinessPlanItemSchemaOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetBusinessPlanItemSchemaResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::GetBusinessPlanSettingsRequest&,
                           const Model::GetBusinessPlanSettingsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetBusinessPlanSettingsResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::GetBusinessPlanSubmissionTaskRequest&,
                           const Model::GetBusinessPlanSubmissionTaskOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetBusinessPlanSubmissionTaskResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::GetConnectionRequest&, const Model::GetConnectionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetConnectionResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::GetConnectionInvitationRequest&,
                           const Model::GetConnectionInvitationOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetConnectionInvitationResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::GetConnectionPreferencesRequest&,
                           const Model::GetConnectionPreferencesOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetConnectionPreferencesResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::GetPartnerRequest&, const Model::GetPartnerOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetPartnerResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::GetProfileUpdateTaskRequest&,
                           const Model::GetProfileUpdateTaskOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetProfileUpdateTaskResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::GetProfileVisibilityRequest&,
                           const Model::GetProfileVisibilityOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetProfileVisibilityResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::GetQualificationsAssociationDetailsRequest&,
                           const Model::GetQualificationsAssociationDetailsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetQualificationsAssociationDetailsResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::GetQualificationsAssociationTaskRequest&,
                           const Model::GetQualificationsAssociationTaskOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetQualificationsAssociationTaskResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::GetQualificationsDisassociationTaskRequest&,
                           const Model::GetQualificationsDisassociationTaskOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetQualificationsDisassociationTaskResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::GetVerificationRequest&, const Model::GetVerificationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetVerificationResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::ListBusinessPlanAssociationsRequest&,
                           const Model::ListBusinessPlanAssociationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListBusinessPlanAssociationsResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::ListBusinessPlanAttachmentImportTasksRequest&,
                           const Model::ListBusinessPlanAttachmentImportTasksOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListBusinessPlanAttachmentImportTasksResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::ListBusinessPlanAttachmentsRequest&,
                           const Model::ListBusinessPlanAttachmentsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListBusinessPlanAttachmentsResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::ListBusinessPlanHistoryRequest&,
                           const Model::ListBusinessPlanHistoryOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListBusinessPlanHistoryResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::ListBusinessPlanItemsRequest&,
                           const Model::ListBusinessPlanItemsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListBusinessPlanItemsResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::ListBusinessPlanSubmissionTasksRequest&,
                           const Model::ListBusinessPlanSubmissionTasksOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListBusinessPlanSubmissionTasksResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::ListBusinessPlansRequest&,
                           const Model::ListBusinessPlansOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListBusinessPlansResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::ListConnectionInvitationsRequest&,
                           const Model::ListConnectionInvitationsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListConnectionInvitationsResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::ListConnectionsRequest&, const Model::ListConnectionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListConnectionsResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::ListPartnersRequest&, const Model::ListPartnersOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListPartnersResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::ListTagsForResourceRequest&,
                           const Model::ListTagsForResourceOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListTagsForResourceResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::PutAllianceLeadContactRequest&,
                           const Model::PutAllianceLeadContactOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PutAllianceLeadContactResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::PutBusinessPlanSettingsRequest&,
                           const Model::PutBusinessPlanSettingsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PutBusinessPlanSettingsResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::PutProfileVisibilityRequest&,
                           const Model::PutProfileVisibilityOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PutProfileVisibilityResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::RejectConnectionInvitationRequest&,
                           const Model::RejectConnectionInvitationOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RejectConnectionInvitationResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::SendEmailVerificationCodeRequest&,
                           const Model::SendEmailVerificationCodeOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    SendEmailVerificationCodeResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::StartBusinessPlanAttachmentImportTaskRequest&,
                           const Model::StartBusinessPlanAttachmentImportTaskOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StartBusinessPlanAttachmentImportTaskResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::StartBusinessPlanSubmissionTaskRequest&,
                           const Model::StartBusinessPlanSubmissionTaskOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StartBusinessPlanSubmissionTaskResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::StartProfileUpdateTaskRequest&,
                           const Model::StartProfileUpdateTaskOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StartProfileUpdateTaskResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::StartQualificationsAssociationTaskRequest&,
                           const Model::StartQualificationsAssociationTaskOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StartQualificationsAssociationTaskResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::StartQualificationsDisassociationTaskRequest&,
                           const Model::StartQualificationsDisassociationTaskOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StartQualificationsDisassociationTaskResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::StartVerificationRequest&,
                           const Model::StartVerificationOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StartVerificationResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::TagResourceRequest&, const Model::TagResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    TagResourceResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::UntagResourceRequest&, const Model::UntagResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UntagResourceResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::UpdateBusinessPlanRequest&,
                           const Model::UpdateBusinessPlanOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateBusinessPlanResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::UpdateBusinessPlanItemRequest&,
                           const Model::UpdateBusinessPlanItemOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateBusinessPlanItemResponseReceivedHandler;
typedef std::function<void(const PartnerCentralAccountClient*, const Model::UpdateConnectionPreferencesRequest&,
                           const Model::UpdateConnectionPreferencesOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateConnectionPreferencesResponseReceivedHandler;
/* End of service model async handlers definitions */
}  // namespace PartnerCentralAccount
}  // namespace Aws
