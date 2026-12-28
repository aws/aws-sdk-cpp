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
#include <aws/workspaces/WorkSpacesEndpointProvider.h>
#include <aws/workspaces/WorkSpacesErrors.h>

#include <functional>
#include <future>
/* End of generic header includes */

/* Service model headers required in WorkSpacesClient header */
#include <aws/workspaces/model/AcceptAccountLinkInvitationResult.h>
#include <aws/workspaces/model/AssociateAccountModelsResult.h>
#include <aws/workspaces/model/AssociateAgentEnforcedPolicyResult.h>
#include <aws/workspaces/model/AssociateConnectionAliasResult.h>
#include <aws/workspaces/model/AssociateIpGroupsResult.h>
#include <aws/workspaces/model/AssociateWorkspaceAgenticConnectorsResult.h>
#include <aws/workspaces/model/AssociateWorkspaceAgenticContextsResult.h>
#include <aws/workspaces/model/AssociateWorkspaceApplicationResult.h>
#include <aws/workspaces/model/AssociateWorkspaceEnforcedPolicyResult.h>
#include <aws/workspaces/model/AssociateWorkspaceModelsResult.h>
#include <aws/workspaces/model/AuthorizeIpRulesResult.h>
#include <aws/workspaces/model/BatchGetAgentEnforcedPolicyResult.h>
#include <aws/workspaces/model/BatchGetAgentRuntimeResult.h>
#include <aws/workspaces/model/BatchGetAgenticConnectorResult.h>
#include <aws/workspaces/model/BatchGetAgenticContextMetadataResult.h>
#include <aws/workspaces/model/BatchGetAgenticPersonaConfigurationResult.h>
#include <aws/workspaces/model/BatchGetModelResult.h>
#include <aws/workspaces/model/BatchGetWorkspaceEnforcedPolicyResult.h>
#include <aws/workspaces/model/CopyWorkspaceImageResult.h>
#include <aws/workspaces/model/CreateAccountLinkInvitationResult.h>
#include <aws/workspaces/model/CreateAgentEnforcedPolicyResult.h>
#include <aws/workspaces/model/CreateAgenticContextResult.h>
#include <aws/workspaces/model/CreateAgenticPersonaConfigurationResult.h>
#include <aws/workspaces/model/CreateConnectClientAddInResult.h>
#include <aws/workspaces/model/CreateConnectionAliasResult.h>
#include <aws/workspaces/model/CreateIpGroupResult.h>
#include <aws/workspaces/model/CreateStandbyWorkspacesResult.h>
#include <aws/workspaces/model/CreateTagsResult.h>
#include <aws/workspaces/model/CreateUpdatedWorkspaceImageResult.h>
#include <aws/workspaces/model/CreateWorkspaceBundleResult.h>
#include <aws/workspaces/model/CreateWorkspaceEnforcedPolicyResult.h>
#include <aws/workspaces/model/CreateWorkspaceImageResult.h>
#include <aws/workspaces/model/CreateWorkspacesPoolResult.h>
#include <aws/workspaces/model/CreateWorkspacesResult.h>
#include <aws/workspaces/model/DeleteAccountLinkInvitationResult.h>
#include <aws/workspaces/model/DeleteAgentEnforcedPolicyResult.h>
#include <aws/workspaces/model/DeleteAgenticContextResult.h>
#include <aws/workspaces/model/DeleteAgenticPersonaConfigurationResult.h>
#include <aws/workspaces/model/DeleteClientBrandingResult.h>
#include <aws/workspaces/model/DeleteConnectClientAddInResult.h>
#include <aws/workspaces/model/DeleteConnectionAliasResult.h>
#include <aws/workspaces/model/DeleteIpGroupResult.h>
#include <aws/workspaces/model/DeleteTagsResult.h>
#include <aws/workspaces/model/DeleteWorkspaceBundleRequest.h>
#include <aws/workspaces/model/DeleteWorkspaceBundleResult.h>
#include <aws/workspaces/model/DeleteWorkspaceEnforcedPolicyResult.h>
#include <aws/workspaces/model/DeleteWorkspaceImageResult.h>
#include <aws/workspaces/model/DeployWorkspaceApplicationsResult.h>
#include <aws/workspaces/model/DeregisterWorkspaceDirectoryResult.h>
#include <aws/workspaces/model/DescribeAccountModificationsRequest.h>
#include <aws/workspaces/model/DescribeAccountModificationsResult.h>
#include <aws/workspaces/model/DescribeAccountRequest.h>
#include <aws/workspaces/model/DescribeAccountResult.h>
#include <aws/workspaces/model/DescribeApplicationAssociationsResult.h>
#include <aws/workspaces/model/DescribeApplicationsRequest.h>
#include <aws/workspaces/model/DescribeApplicationsResult.h>
#include <aws/workspaces/model/DescribeBundleAssociationsResult.h>
#include <aws/workspaces/model/DescribeClientBrandingResult.h>
#include <aws/workspaces/model/DescribeClientPropertiesResult.h>
#include <aws/workspaces/model/DescribeConnectClientAddInsResult.h>
#include <aws/workspaces/model/DescribeConnectionAliasPermissionsResult.h>
#include <aws/workspaces/model/DescribeConnectionAliasesRequest.h>
#include <aws/workspaces/model/DescribeConnectionAliasesResult.h>
#include <aws/workspaces/model/DescribeCustomWorkspaceImageImportResult.h>
#include <aws/workspaces/model/DescribeImageAssociationsResult.h>
#include <aws/workspaces/model/DescribeIpGroupsRequest.h>
#include <aws/workspaces/model/DescribeIpGroupsResult.h>
#include <aws/workspaces/model/DescribeTagsResult.h>
#include <aws/workspaces/model/DescribeWorkspaceAssociationsResult.h>
#include <aws/workspaces/model/DescribeWorkspaceBundlesRequest.h>
#include <aws/workspaces/model/DescribeWorkspaceBundlesResult.h>
#include <aws/workspaces/model/DescribeWorkspaceDirectoriesRequest.h>
#include <aws/workspaces/model/DescribeWorkspaceDirectoriesResult.h>
#include <aws/workspaces/model/DescribeWorkspaceImagePermissionsResult.h>
#include <aws/workspaces/model/DescribeWorkspaceImagesRequest.h>
#include <aws/workspaces/model/DescribeWorkspaceImagesResult.h>
#include <aws/workspaces/model/DescribeWorkspaceSnapshotsResult.h>
#include <aws/workspaces/model/DescribeWorkspacesConnectionStatusRequest.h>
#include <aws/workspaces/model/DescribeWorkspacesConnectionStatusResult.h>
#include <aws/workspaces/model/DescribeWorkspacesPoolSessionsResult.h>
#include <aws/workspaces/model/DescribeWorkspacesPoolsRequest.h>
#include <aws/workspaces/model/DescribeWorkspacesPoolsResult.h>
#include <aws/workspaces/model/DescribeWorkspacesRequest.h>
#include <aws/workspaces/model/DescribeWorkspacesResult.h>
#include <aws/workspaces/model/DisassociateAccountModelsResult.h>
#include <aws/workspaces/model/DisassociateConnectionAliasResult.h>
#include <aws/workspaces/model/DisassociateIpGroupsResult.h>
#include <aws/workspaces/model/DisassociateWorkspaceAgenticConnectorsResult.h>
#include <aws/workspaces/model/DisassociateWorkspaceAgenticContextsResult.h>
#include <aws/workspaces/model/DisassociateWorkspaceApplicationResult.h>
#include <aws/workspaces/model/DisassociateWorkspaceModelsResult.h>
#include <aws/workspaces/model/GetAccountLinkRequest.h>
#include <aws/workspaces/model/GetAccountLinkResult.h>
#include <aws/workspaces/model/GetAgenticAccountSetupRequest.h>
#include <aws/workspaces/model/GetAgenticAccountSetupResult.h>
#include <aws/workspaces/model/GetAgenticContextResult.h>
#include <aws/workspaces/model/GetAgenticWorkspaceConfigurationResult.h>
#include <aws/workspaces/model/ImportClientBrandingResult.h>
#include <aws/workspaces/model/ImportCustomWorkspaceImageResult.h>
#include <aws/workspaces/model/ImportWorkspaceImageResult.h>
#include <aws/workspaces/model/ListAccountLinksRequest.h>
#include <aws/workspaces/model/ListAccountLinksResult.h>
#include <aws/workspaces/model/ListAccountModelsRequest.h>
#include <aws/workspaces/model/ListAccountModelsResult.h>
#include <aws/workspaces/model/ListAgentEnforcedPoliciesRequest.h>
#include <aws/workspaces/model/ListAgentEnforcedPoliciesResult.h>
#include <aws/workspaces/model/ListAgenticConnectorsRequest.h>
#include <aws/workspaces/model/ListAgenticConnectorsResult.h>
#include <aws/workspaces/model/ListAgenticContextsRequest.h>
#include <aws/workspaces/model/ListAgenticContextsResult.h>
#include <aws/workspaces/model/ListAgenticPersonaConfigurationsRequest.h>
#include <aws/workspaces/model/ListAgenticPersonaConfigurationsResult.h>
#include <aws/workspaces/model/ListAvailableManagementCidrRangesResult.h>
#include <aws/workspaces/model/ListSupportedModelsRequest.h>
#include <aws/workspaces/model/ListSupportedModelsResult.h>
#include <aws/workspaces/model/ListWorkspaceEnforcedPoliciesRequest.h>
#include <aws/workspaces/model/ListWorkspaceEnforcedPoliciesResult.h>
#include <aws/workspaces/model/MigrateWorkspaceResult.h>
#include <aws/workspaces/model/ModifyAccountRequest.h>
#include <aws/workspaces/model/ModifyAccountResult.h>
#include <aws/workspaces/model/ModifyCertificateBasedAuthPropertiesResult.h>
#include <aws/workspaces/model/ModifyClientPropertiesResult.h>
#include <aws/workspaces/model/ModifyEndpointEncryptionModeResult.h>
#include <aws/workspaces/model/ModifySamlPropertiesResult.h>
#include <aws/workspaces/model/ModifySelfservicePermissionsResult.h>
#include <aws/workspaces/model/ModifyStreamingPropertiesResult.h>
#include <aws/workspaces/model/ModifyWorkspaceAccessPropertiesResult.h>
#include <aws/workspaces/model/ModifyWorkspaceCreationPropertiesResult.h>
#include <aws/workspaces/model/ModifyWorkspaceIamPropertiesResult.h>
#include <aws/workspaces/model/ModifyWorkspacePropertiesResult.h>
#include <aws/workspaces/model/ModifyWorkspaceStateResult.h>
#include <aws/workspaces/model/RebootWorkspacesResult.h>
#include <aws/workspaces/model/RebuildWorkspacesResult.h>
#include <aws/workspaces/model/RegisterWorkspaceDirectoryRequest.h>
#include <aws/workspaces/model/RegisterWorkspaceDirectoryResult.h>
#include <aws/workspaces/model/RejectAccountLinkInvitationResult.h>
#include <aws/workspaces/model/RestoreWorkspaceResult.h>
#include <aws/workspaces/model/RevokeIpRulesResult.h>
#include <aws/workspaces/model/StartAgenticAccountSetupRequest.h>
#include <aws/workspaces/model/StartAgenticAccountSetupResult.h>
#include <aws/workspaces/model/StartWorkspacesPoolResult.h>
#include <aws/workspaces/model/StartWorkspacesResult.h>
#include <aws/workspaces/model/StopWorkspacesPoolResult.h>
#include <aws/workspaces/model/StopWorkspacesResult.h>
#include <aws/workspaces/model/TerminateWorkspacesPoolResult.h>
#include <aws/workspaces/model/TerminateWorkspacesPoolSessionResult.h>
#include <aws/workspaces/model/TerminateWorkspacesResult.h>
#include <aws/workspaces/model/UpdateAgenticConnectorActivationStatusResult.h>
#include <aws/workspaces/model/UpdateConnectClientAddInResult.h>
#include <aws/workspaces/model/UpdateConnectionAliasPermissionResult.h>
#include <aws/workspaces/model/UpdateRulesOfIpGroupResult.h>
#include <aws/workspaces/model/UpdateWorkspaceBundleRequest.h>
#include <aws/workspaces/model/UpdateWorkspaceBundleResult.h>
#include <aws/workspaces/model/UpdateWorkspaceImagePermissionResult.h>
#include <aws/workspaces/model/UpdateWorkspacesPoolResult.h>
/* End of service model headers required in WorkSpacesClient header */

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

namespace WorkSpaces {
using WorkSpacesClientConfiguration = Aws::Client::GenericClientConfiguration;
using WorkSpacesEndpointProviderBase = Aws::WorkSpaces::Endpoint::WorkSpacesEndpointProviderBase;
using WorkSpacesEndpointProvider = Aws::WorkSpaces::Endpoint::WorkSpacesEndpointProvider;

namespace Model {
/* Service model forward declarations required in WorkSpacesClient header */
class AcceptAccountLinkInvitationRequest;
class AssociateAccountModelsRequest;
class AssociateAgentEnforcedPolicyRequest;
class AssociateConnectionAliasRequest;
class AssociateIpGroupsRequest;
class AssociateWorkspaceAgenticConnectorsRequest;
class AssociateWorkspaceAgenticContextsRequest;
class AssociateWorkspaceApplicationRequest;
class AssociateWorkspaceEnforcedPolicyRequest;
class AssociateWorkspaceModelsRequest;
class AuthorizeIpRulesRequest;
class BatchGetAgentEnforcedPolicyRequest;
class BatchGetAgentRuntimeRequest;
class BatchGetAgenticConnectorRequest;
class BatchGetAgenticContextMetadataRequest;
class BatchGetAgenticPersonaConfigurationRequest;
class BatchGetModelRequest;
class BatchGetWorkspaceEnforcedPolicyRequest;
class CopyWorkspaceImageRequest;
class CreateAccountLinkInvitationRequest;
class CreateAgentEnforcedPolicyRequest;
class CreateAgenticContextRequest;
class CreateAgenticPersonaConfigurationRequest;
class CreateConnectClientAddInRequest;
class CreateConnectionAliasRequest;
class CreateIpGroupRequest;
class CreateStandbyWorkspacesRequest;
class CreateTagsRequest;
class CreateUpdatedWorkspaceImageRequest;
class CreateWorkspaceBundleRequest;
class CreateWorkspaceEnforcedPolicyRequest;
class CreateWorkspaceImageRequest;
class CreateWorkspacesRequest;
class CreateWorkspacesPoolRequest;
class DeleteAccountLinkInvitationRequest;
class DeleteAgentEnforcedPolicyRequest;
class DeleteAgenticContextRequest;
class DeleteAgenticPersonaConfigurationRequest;
class DeleteClientBrandingRequest;
class DeleteConnectClientAddInRequest;
class DeleteConnectionAliasRequest;
class DeleteIpGroupRequest;
class DeleteTagsRequest;
class DeleteWorkspaceBundleRequest;
class DeleteWorkspaceEnforcedPolicyRequest;
class DeleteWorkspaceImageRequest;
class DeployWorkspaceApplicationsRequest;
class DeregisterWorkspaceDirectoryRequest;
class DescribeAccountRequest;
class DescribeAccountModificationsRequest;
class DescribeApplicationAssociationsRequest;
class DescribeApplicationsRequest;
class DescribeBundleAssociationsRequest;
class DescribeClientBrandingRequest;
class DescribeClientPropertiesRequest;
class DescribeConnectClientAddInsRequest;
class DescribeConnectionAliasPermissionsRequest;
class DescribeConnectionAliasesRequest;
class DescribeCustomWorkspaceImageImportRequest;
class DescribeImageAssociationsRequest;
class DescribeIpGroupsRequest;
class DescribeTagsRequest;
class DescribeWorkspaceAssociationsRequest;
class DescribeWorkspaceBundlesRequest;
class DescribeWorkspaceDirectoriesRequest;
class DescribeWorkspaceImagePermissionsRequest;
class DescribeWorkspaceImagesRequest;
class DescribeWorkspaceSnapshotsRequest;
class DescribeWorkspacesRequest;
class DescribeWorkspacesConnectionStatusRequest;
class DescribeWorkspacesPoolSessionsRequest;
class DescribeWorkspacesPoolsRequest;
class DisassociateAccountModelsRequest;
class DisassociateConnectionAliasRequest;
class DisassociateIpGroupsRequest;
class DisassociateWorkspaceAgenticConnectorsRequest;
class DisassociateWorkspaceAgenticContextsRequest;
class DisassociateWorkspaceApplicationRequest;
class DisassociateWorkspaceModelsRequest;
class GetAccountLinkRequest;
class GetAgenticAccountSetupRequest;
class GetAgenticContextRequest;
class GetAgenticWorkspaceConfigurationRequest;
class ImportClientBrandingRequest;
class ImportCustomWorkspaceImageRequest;
class ImportWorkspaceImageRequest;
class ListAccountLinksRequest;
class ListAccountModelsRequest;
class ListAgentEnforcedPoliciesRequest;
class ListAgenticConnectorsRequest;
class ListAgenticContextsRequest;
class ListAgenticPersonaConfigurationsRequest;
class ListAvailableManagementCidrRangesRequest;
class ListSupportedModelsRequest;
class ListWorkspaceEnforcedPoliciesRequest;
class MigrateWorkspaceRequest;
class ModifyAccountRequest;
class ModifyCertificateBasedAuthPropertiesRequest;
class ModifyClientPropertiesRequest;
class ModifyEndpointEncryptionModeRequest;
class ModifySamlPropertiesRequest;
class ModifySelfservicePermissionsRequest;
class ModifyStreamingPropertiesRequest;
class ModifyWorkspaceAccessPropertiesRequest;
class ModifyWorkspaceCreationPropertiesRequest;
class ModifyWorkspaceIamPropertiesRequest;
class ModifyWorkspacePropertiesRequest;
class ModifyWorkspaceStateRequest;
class RebootWorkspacesRequest;
class RebuildWorkspacesRequest;
class RegisterWorkspaceDirectoryRequest;
class RejectAccountLinkInvitationRequest;
class RestoreWorkspaceRequest;
class RevokeIpRulesRequest;
class StartAgenticAccountSetupRequest;
class StartWorkspacesRequest;
class StartWorkspacesPoolRequest;
class StopWorkspacesRequest;
class StopWorkspacesPoolRequest;
class TerminateWorkspacesRequest;
class TerminateWorkspacesPoolRequest;
class TerminateWorkspacesPoolSessionRequest;
class UpdateAgenticConnectorActivationStatusRequest;
class UpdateConnectClientAddInRequest;
class UpdateConnectionAliasPermissionRequest;
class UpdateRulesOfIpGroupRequest;
class UpdateWorkspaceBundleRequest;
class UpdateWorkspaceImagePermissionRequest;
class UpdateWorkspacesPoolRequest;
/* End of service model forward declarations required in WorkSpacesClient header */

/* Service model Outcome class definitions */
typedef Aws::Utils::Outcome<AcceptAccountLinkInvitationResult, WorkSpacesError> AcceptAccountLinkInvitationOutcome;
typedef Aws::Utils::Outcome<AssociateAccountModelsResult, WorkSpacesError> AssociateAccountModelsOutcome;
typedef Aws::Utils::Outcome<AssociateAgentEnforcedPolicyResult, WorkSpacesError> AssociateAgentEnforcedPolicyOutcome;
typedef Aws::Utils::Outcome<AssociateConnectionAliasResult, WorkSpacesError> AssociateConnectionAliasOutcome;
typedef Aws::Utils::Outcome<AssociateIpGroupsResult, WorkSpacesError> AssociateIpGroupsOutcome;
typedef Aws::Utils::Outcome<AssociateWorkspaceAgenticConnectorsResult, WorkSpacesError> AssociateWorkspaceAgenticConnectorsOutcome;
typedef Aws::Utils::Outcome<AssociateWorkspaceAgenticContextsResult, WorkSpacesError> AssociateWorkspaceAgenticContextsOutcome;
typedef Aws::Utils::Outcome<AssociateWorkspaceApplicationResult, WorkSpacesError> AssociateWorkspaceApplicationOutcome;
typedef Aws::Utils::Outcome<AssociateWorkspaceEnforcedPolicyResult, WorkSpacesError> AssociateWorkspaceEnforcedPolicyOutcome;
typedef Aws::Utils::Outcome<AssociateWorkspaceModelsResult, WorkSpacesError> AssociateWorkspaceModelsOutcome;
typedef Aws::Utils::Outcome<AuthorizeIpRulesResult, WorkSpacesError> AuthorizeIpRulesOutcome;
typedef Aws::Utils::Outcome<BatchGetAgentEnforcedPolicyResult, WorkSpacesError> BatchGetAgentEnforcedPolicyOutcome;
typedef Aws::Utils::Outcome<BatchGetAgentRuntimeResult, WorkSpacesError> BatchGetAgentRuntimeOutcome;
typedef Aws::Utils::Outcome<BatchGetAgenticConnectorResult, WorkSpacesError> BatchGetAgenticConnectorOutcome;
typedef Aws::Utils::Outcome<BatchGetAgenticContextMetadataResult, WorkSpacesError> BatchGetAgenticContextMetadataOutcome;
typedef Aws::Utils::Outcome<BatchGetAgenticPersonaConfigurationResult, WorkSpacesError> BatchGetAgenticPersonaConfigurationOutcome;
typedef Aws::Utils::Outcome<BatchGetModelResult, WorkSpacesError> BatchGetModelOutcome;
typedef Aws::Utils::Outcome<BatchGetWorkspaceEnforcedPolicyResult, WorkSpacesError> BatchGetWorkspaceEnforcedPolicyOutcome;
typedef Aws::Utils::Outcome<CopyWorkspaceImageResult, WorkSpacesError> CopyWorkspaceImageOutcome;
typedef Aws::Utils::Outcome<CreateAccountLinkInvitationResult, WorkSpacesError> CreateAccountLinkInvitationOutcome;
typedef Aws::Utils::Outcome<CreateAgentEnforcedPolicyResult, WorkSpacesError> CreateAgentEnforcedPolicyOutcome;
typedef Aws::Utils::Outcome<CreateAgenticContextResult, WorkSpacesError> CreateAgenticContextOutcome;
typedef Aws::Utils::Outcome<CreateAgenticPersonaConfigurationResult, WorkSpacesError> CreateAgenticPersonaConfigurationOutcome;
typedef Aws::Utils::Outcome<CreateConnectClientAddInResult, WorkSpacesError> CreateConnectClientAddInOutcome;
typedef Aws::Utils::Outcome<CreateConnectionAliasResult, WorkSpacesError> CreateConnectionAliasOutcome;
typedef Aws::Utils::Outcome<CreateIpGroupResult, WorkSpacesError> CreateIpGroupOutcome;
typedef Aws::Utils::Outcome<CreateStandbyWorkspacesResult, WorkSpacesError> CreateStandbyWorkspacesOutcome;
typedef Aws::Utils::Outcome<CreateTagsResult, WorkSpacesError> CreateTagsOutcome;
typedef Aws::Utils::Outcome<CreateUpdatedWorkspaceImageResult, WorkSpacesError> CreateUpdatedWorkspaceImageOutcome;
typedef Aws::Utils::Outcome<CreateWorkspaceBundleResult, WorkSpacesError> CreateWorkspaceBundleOutcome;
typedef Aws::Utils::Outcome<CreateWorkspaceEnforcedPolicyResult, WorkSpacesError> CreateWorkspaceEnforcedPolicyOutcome;
typedef Aws::Utils::Outcome<CreateWorkspaceImageResult, WorkSpacesError> CreateWorkspaceImageOutcome;
typedef Aws::Utils::Outcome<CreateWorkspacesResult, WorkSpacesError> CreateWorkspacesOutcome;
typedef Aws::Utils::Outcome<CreateWorkspacesPoolResult, WorkSpacesError> CreateWorkspacesPoolOutcome;
typedef Aws::Utils::Outcome<DeleteAccountLinkInvitationResult, WorkSpacesError> DeleteAccountLinkInvitationOutcome;
typedef Aws::Utils::Outcome<DeleteAgentEnforcedPolicyResult, WorkSpacesError> DeleteAgentEnforcedPolicyOutcome;
typedef Aws::Utils::Outcome<DeleteAgenticContextResult, WorkSpacesError> DeleteAgenticContextOutcome;
typedef Aws::Utils::Outcome<DeleteAgenticPersonaConfigurationResult, WorkSpacesError> DeleteAgenticPersonaConfigurationOutcome;
typedef Aws::Utils::Outcome<DeleteClientBrandingResult, WorkSpacesError> DeleteClientBrandingOutcome;
typedef Aws::Utils::Outcome<DeleteConnectClientAddInResult, WorkSpacesError> DeleteConnectClientAddInOutcome;
typedef Aws::Utils::Outcome<DeleteConnectionAliasResult, WorkSpacesError> DeleteConnectionAliasOutcome;
typedef Aws::Utils::Outcome<DeleteIpGroupResult, WorkSpacesError> DeleteIpGroupOutcome;
typedef Aws::Utils::Outcome<DeleteTagsResult, WorkSpacesError> DeleteTagsOutcome;
typedef Aws::Utils::Outcome<DeleteWorkspaceBundleResult, WorkSpacesError> DeleteWorkspaceBundleOutcome;
typedef Aws::Utils::Outcome<DeleteWorkspaceEnforcedPolicyResult, WorkSpacesError> DeleteWorkspaceEnforcedPolicyOutcome;
typedef Aws::Utils::Outcome<DeleteWorkspaceImageResult, WorkSpacesError> DeleteWorkspaceImageOutcome;
typedef Aws::Utils::Outcome<DeployWorkspaceApplicationsResult, WorkSpacesError> DeployWorkspaceApplicationsOutcome;
typedef Aws::Utils::Outcome<DeregisterWorkspaceDirectoryResult, WorkSpacesError> DeregisterWorkspaceDirectoryOutcome;
typedef Aws::Utils::Outcome<DescribeAccountResult, WorkSpacesError> DescribeAccountOutcome;
typedef Aws::Utils::Outcome<DescribeAccountModificationsResult, WorkSpacesError> DescribeAccountModificationsOutcome;
typedef Aws::Utils::Outcome<DescribeApplicationAssociationsResult, WorkSpacesError> DescribeApplicationAssociationsOutcome;
typedef Aws::Utils::Outcome<DescribeApplicationsResult, WorkSpacesError> DescribeApplicationsOutcome;
typedef Aws::Utils::Outcome<DescribeBundleAssociationsResult, WorkSpacesError> DescribeBundleAssociationsOutcome;
typedef Aws::Utils::Outcome<DescribeClientBrandingResult, WorkSpacesError> DescribeClientBrandingOutcome;
typedef Aws::Utils::Outcome<DescribeClientPropertiesResult, WorkSpacesError> DescribeClientPropertiesOutcome;
typedef Aws::Utils::Outcome<DescribeConnectClientAddInsResult, WorkSpacesError> DescribeConnectClientAddInsOutcome;
typedef Aws::Utils::Outcome<DescribeConnectionAliasPermissionsResult, WorkSpacesError> DescribeConnectionAliasPermissionsOutcome;
typedef Aws::Utils::Outcome<DescribeConnectionAliasesResult, WorkSpacesError> DescribeConnectionAliasesOutcome;
typedef Aws::Utils::Outcome<DescribeCustomWorkspaceImageImportResult, WorkSpacesError> DescribeCustomWorkspaceImageImportOutcome;
typedef Aws::Utils::Outcome<DescribeImageAssociationsResult, WorkSpacesError> DescribeImageAssociationsOutcome;
typedef Aws::Utils::Outcome<DescribeIpGroupsResult, WorkSpacesError> DescribeIpGroupsOutcome;
typedef Aws::Utils::Outcome<DescribeTagsResult, WorkSpacesError> DescribeTagsOutcome;
typedef Aws::Utils::Outcome<DescribeWorkspaceAssociationsResult, WorkSpacesError> DescribeWorkspaceAssociationsOutcome;
typedef Aws::Utils::Outcome<DescribeWorkspaceBundlesResult, WorkSpacesError> DescribeWorkspaceBundlesOutcome;
typedef Aws::Utils::Outcome<DescribeWorkspaceDirectoriesResult, WorkSpacesError> DescribeWorkspaceDirectoriesOutcome;
typedef Aws::Utils::Outcome<DescribeWorkspaceImagePermissionsResult, WorkSpacesError> DescribeWorkspaceImagePermissionsOutcome;
typedef Aws::Utils::Outcome<DescribeWorkspaceImagesResult, WorkSpacesError> DescribeWorkspaceImagesOutcome;
typedef Aws::Utils::Outcome<DescribeWorkspaceSnapshotsResult, WorkSpacesError> DescribeWorkspaceSnapshotsOutcome;
typedef Aws::Utils::Outcome<DescribeWorkspacesResult, WorkSpacesError> DescribeWorkspacesOutcome;
typedef Aws::Utils::Outcome<DescribeWorkspacesConnectionStatusResult, WorkSpacesError> DescribeWorkspacesConnectionStatusOutcome;
typedef Aws::Utils::Outcome<DescribeWorkspacesPoolSessionsResult, WorkSpacesError> DescribeWorkspacesPoolSessionsOutcome;
typedef Aws::Utils::Outcome<DescribeWorkspacesPoolsResult, WorkSpacesError> DescribeWorkspacesPoolsOutcome;
typedef Aws::Utils::Outcome<DisassociateAccountModelsResult, WorkSpacesError> DisassociateAccountModelsOutcome;
typedef Aws::Utils::Outcome<DisassociateConnectionAliasResult, WorkSpacesError> DisassociateConnectionAliasOutcome;
typedef Aws::Utils::Outcome<DisassociateIpGroupsResult, WorkSpacesError> DisassociateIpGroupsOutcome;
typedef Aws::Utils::Outcome<DisassociateWorkspaceAgenticConnectorsResult, WorkSpacesError> DisassociateWorkspaceAgenticConnectorsOutcome;
typedef Aws::Utils::Outcome<DisassociateWorkspaceAgenticContextsResult, WorkSpacesError> DisassociateWorkspaceAgenticContextsOutcome;
typedef Aws::Utils::Outcome<DisassociateWorkspaceApplicationResult, WorkSpacesError> DisassociateWorkspaceApplicationOutcome;
typedef Aws::Utils::Outcome<DisassociateWorkspaceModelsResult, WorkSpacesError> DisassociateWorkspaceModelsOutcome;
typedef Aws::Utils::Outcome<GetAccountLinkResult, WorkSpacesError> GetAccountLinkOutcome;
typedef Aws::Utils::Outcome<GetAgenticAccountSetupResult, WorkSpacesError> GetAgenticAccountSetupOutcome;
typedef Aws::Utils::Outcome<GetAgenticContextResult, WorkSpacesError> GetAgenticContextOutcome;
typedef Aws::Utils::Outcome<GetAgenticWorkspaceConfigurationResult, WorkSpacesError> GetAgenticWorkspaceConfigurationOutcome;
typedef Aws::Utils::Outcome<ImportClientBrandingResult, WorkSpacesError> ImportClientBrandingOutcome;
typedef Aws::Utils::Outcome<ImportCustomWorkspaceImageResult, WorkSpacesError> ImportCustomWorkspaceImageOutcome;
typedef Aws::Utils::Outcome<ImportWorkspaceImageResult, WorkSpacesError> ImportWorkspaceImageOutcome;
typedef Aws::Utils::Outcome<ListAccountLinksResult, WorkSpacesError> ListAccountLinksOutcome;
typedef Aws::Utils::Outcome<ListAccountModelsResult, WorkSpacesError> ListAccountModelsOutcome;
typedef Aws::Utils::Outcome<ListAgentEnforcedPoliciesResult, WorkSpacesError> ListAgentEnforcedPoliciesOutcome;
typedef Aws::Utils::Outcome<ListAgenticConnectorsResult, WorkSpacesError> ListAgenticConnectorsOutcome;
typedef Aws::Utils::Outcome<ListAgenticContextsResult, WorkSpacesError> ListAgenticContextsOutcome;
typedef Aws::Utils::Outcome<ListAgenticPersonaConfigurationsResult, WorkSpacesError> ListAgenticPersonaConfigurationsOutcome;
typedef Aws::Utils::Outcome<ListAvailableManagementCidrRangesResult, WorkSpacesError> ListAvailableManagementCidrRangesOutcome;
typedef Aws::Utils::Outcome<ListSupportedModelsResult, WorkSpacesError> ListSupportedModelsOutcome;
typedef Aws::Utils::Outcome<ListWorkspaceEnforcedPoliciesResult, WorkSpacesError> ListWorkspaceEnforcedPoliciesOutcome;
typedef Aws::Utils::Outcome<MigrateWorkspaceResult, WorkSpacesError> MigrateWorkspaceOutcome;
typedef Aws::Utils::Outcome<ModifyAccountResult, WorkSpacesError> ModifyAccountOutcome;
typedef Aws::Utils::Outcome<ModifyCertificateBasedAuthPropertiesResult, WorkSpacesError> ModifyCertificateBasedAuthPropertiesOutcome;
typedef Aws::Utils::Outcome<ModifyClientPropertiesResult, WorkSpacesError> ModifyClientPropertiesOutcome;
typedef Aws::Utils::Outcome<ModifyEndpointEncryptionModeResult, WorkSpacesError> ModifyEndpointEncryptionModeOutcome;
typedef Aws::Utils::Outcome<ModifySamlPropertiesResult, WorkSpacesError> ModifySamlPropertiesOutcome;
typedef Aws::Utils::Outcome<ModifySelfservicePermissionsResult, WorkSpacesError> ModifySelfservicePermissionsOutcome;
typedef Aws::Utils::Outcome<ModifyStreamingPropertiesResult, WorkSpacesError> ModifyStreamingPropertiesOutcome;
typedef Aws::Utils::Outcome<ModifyWorkspaceAccessPropertiesResult, WorkSpacesError> ModifyWorkspaceAccessPropertiesOutcome;
typedef Aws::Utils::Outcome<ModifyWorkspaceCreationPropertiesResult, WorkSpacesError> ModifyWorkspaceCreationPropertiesOutcome;
typedef Aws::Utils::Outcome<ModifyWorkspaceIamPropertiesResult, WorkSpacesError> ModifyWorkspaceIamPropertiesOutcome;
typedef Aws::Utils::Outcome<ModifyWorkspacePropertiesResult, WorkSpacesError> ModifyWorkspacePropertiesOutcome;
typedef Aws::Utils::Outcome<ModifyWorkspaceStateResult, WorkSpacesError> ModifyWorkspaceStateOutcome;
typedef Aws::Utils::Outcome<RebootWorkspacesResult, WorkSpacesError> RebootWorkspacesOutcome;
typedef Aws::Utils::Outcome<RebuildWorkspacesResult, WorkSpacesError> RebuildWorkspacesOutcome;
typedef Aws::Utils::Outcome<RegisterWorkspaceDirectoryResult, WorkSpacesError> RegisterWorkspaceDirectoryOutcome;
typedef Aws::Utils::Outcome<RejectAccountLinkInvitationResult, WorkSpacesError> RejectAccountLinkInvitationOutcome;
typedef Aws::Utils::Outcome<RestoreWorkspaceResult, WorkSpacesError> RestoreWorkspaceOutcome;
typedef Aws::Utils::Outcome<RevokeIpRulesResult, WorkSpacesError> RevokeIpRulesOutcome;
typedef Aws::Utils::Outcome<StartAgenticAccountSetupResult, WorkSpacesError> StartAgenticAccountSetupOutcome;
typedef Aws::Utils::Outcome<StartWorkspacesResult, WorkSpacesError> StartWorkspacesOutcome;
typedef Aws::Utils::Outcome<StartWorkspacesPoolResult, WorkSpacesError> StartWorkspacesPoolOutcome;
typedef Aws::Utils::Outcome<StopWorkspacesResult, WorkSpacesError> StopWorkspacesOutcome;
typedef Aws::Utils::Outcome<StopWorkspacesPoolResult, WorkSpacesError> StopWorkspacesPoolOutcome;
typedef Aws::Utils::Outcome<TerminateWorkspacesResult, WorkSpacesError> TerminateWorkspacesOutcome;
typedef Aws::Utils::Outcome<TerminateWorkspacesPoolResult, WorkSpacesError> TerminateWorkspacesPoolOutcome;
typedef Aws::Utils::Outcome<TerminateWorkspacesPoolSessionResult, WorkSpacesError> TerminateWorkspacesPoolSessionOutcome;
typedef Aws::Utils::Outcome<UpdateAgenticConnectorActivationStatusResult, WorkSpacesError> UpdateAgenticConnectorActivationStatusOutcome;
typedef Aws::Utils::Outcome<UpdateConnectClientAddInResult, WorkSpacesError> UpdateConnectClientAddInOutcome;
typedef Aws::Utils::Outcome<UpdateConnectionAliasPermissionResult, WorkSpacesError> UpdateConnectionAliasPermissionOutcome;
typedef Aws::Utils::Outcome<UpdateRulesOfIpGroupResult, WorkSpacesError> UpdateRulesOfIpGroupOutcome;
typedef Aws::Utils::Outcome<UpdateWorkspaceBundleResult, WorkSpacesError> UpdateWorkspaceBundleOutcome;
typedef Aws::Utils::Outcome<UpdateWorkspaceImagePermissionResult, WorkSpacesError> UpdateWorkspaceImagePermissionOutcome;
typedef Aws::Utils::Outcome<UpdateWorkspacesPoolResult, WorkSpacesError> UpdateWorkspacesPoolOutcome;
/* End of service model Outcome class definitions */

/* Service model Outcome callable definitions */
typedef std::future<AcceptAccountLinkInvitationOutcome> AcceptAccountLinkInvitationOutcomeCallable;
typedef std::future<AssociateAccountModelsOutcome> AssociateAccountModelsOutcomeCallable;
typedef std::future<AssociateAgentEnforcedPolicyOutcome> AssociateAgentEnforcedPolicyOutcomeCallable;
typedef std::future<AssociateConnectionAliasOutcome> AssociateConnectionAliasOutcomeCallable;
typedef std::future<AssociateIpGroupsOutcome> AssociateIpGroupsOutcomeCallable;
typedef std::future<AssociateWorkspaceAgenticConnectorsOutcome> AssociateWorkspaceAgenticConnectorsOutcomeCallable;
typedef std::future<AssociateWorkspaceAgenticContextsOutcome> AssociateWorkspaceAgenticContextsOutcomeCallable;
typedef std::future<AssociateWorkspaceApplicationOutcome> AssociateWorkspaceApplicationOutcomeCallable;
typedef std::future<AssociateWorkspaceEnforcedPolicyOutcome> AssociateWorkspaceEnforcedPolicyOutcomeCallable;
typedef std::future<AssociateWorkspaceModelsOutcome> AssociateWorkspaceModelsOutcomeCallable;
typedef std::future<AuthorizeIpRulesOutcome> AuthorizeIpRulesOutcomeCallable;
typedef std::future<BatchGetAgentEnforcedPolicyOutcome> BatchGetAgentEnforcedPolicyOutcomeCallable;
typedef std::future<BatchGetAgentRuntimeOutcome> BatchGetAgentRuntimeOutcomeCallable;
typedef std::future<BatchGetAgenticConnectorOutcome> BatchGetAgenticConnectorOutcomeCallable;
typedef std::future<BatchGetAgenticContextMetadataOutcome> BatchGetAgenticContextMetadataOutcomeCallable;
typedef std::future<BatchGetAgenticPersonaConfigurationOutcome> BatchGetAgenticPersonaConfigurationOutcomeCallable;
typedef std::future<BatchGetModelOutcome> BatchGetModelOutcomeCallable;
typedef std::future<BatchGetWorkspaceEnforcedPolicyOutcome> BatchGetWorkspaceEnforcedPolicyOutcomeCallable;
typedef std::future<CopyWorkspaceImageOutcome> CopyWorkspaceImageOutcomeCallable;
typedef std::future<CreateAccountLinkInvitationOutcome> CreateAccountLinkInvitationOutcomeCallable;
typedef std::future<CreateAgentEnforcedPolicyOutcome> CreateAgentEnforcedPolicyOutcomeCallable;
typedef std::future<CreateAgenticContextOutcome> CreateAgenticContextOutcomeCallable;
typedef std::future<CreateAgenticPersonaConfigurationOutcome> CreateAgenticPersonaConfigurationOutcomeCallable;
typedef std::future<CreateConnectClientAddInOutcome> CreateConnectClientAddInOutcomeCallable;
typedef std::future<CreateConnectionAliasOutcome> CreateConnectionAliasOutcomeCallable;
typedef std::future<CreateIpGroupOutcome> CreateIpGroupOutcomeCallable;
typedef std::future<CreateStandbyWorkspacesOutcome> CreateStandbyWorkspacesOutcomeCallable;
typedef std::future<CreateTagsOutcome> CreateTagsOutcomeCallable;
typedef std::future<CreateUpdatedWorkspaceImageOutcome> CreateUpdatedWorkspaceImageOutcomeCallable;
typedef std::future<CreateWorkspaceBundleOutcome> CreateWorkspaceBundleOutcomeCallable;
typedef std::future<CreateWorkspaceEnforcedPolicyOutcome> CreateWorkspaceEnforcedPolicyOutcomeCallable;
typedef std::future<CreateWorkspaceImageOutcome> CreateWorkspaceImageOutcomeCallable;
typedef std::future<CreateWorkspacesOutcome> CreateWorkspacesOutcomeCallable;
typedef std::future<CreateWorkspacesPoolOutcome> CreateWorkspacesPoolOutcomeCallable;
typedef std::future<DeleteAccountLinkInvitationOutcome> DeleteAccountLinkInvitationOutcomeCallable;
typedef std::future<DeleteAgentEnforcedPolicyOutcome> DeleteAgentEnforcedPolicyOutcomeCallable;
typedef std::future<DeleteAgenticContextOutcome> DeleteAgenticContextOutcomeCallable;
typedef std::future<DeleteAgenticPersonaConfigurationOutcome> DeleteAgenticPersonaConfigurationOutcomeCallable;
typedef std::future<DeleteClientBrandingOutcome> DeleteClientBrandingOutcomeCallable;
typedef std::future<DeleteConnectClientAddInOutcome> DeleteConnectClientAddInOutcomeCallable;
typedef std::future<DeleteConnectionAliasOutcome> DeleteConnectionAliasOutcomeCallable;
typedef std::future<DeleteIpGroupOutcome> DeleteIpGroupOutcomeCallable;
typedef std::future<DeleteTagsOutcome> DeleteTagsOutcomeCallable;
typedef std::future<DeleteWorkspaceBundleOutcome> DeleteWorkspaceBundleOutcomeCallable;
typedef std::future<DeleteWorkspaceEnforcedPolicyOutcome> DeleteWorkspaceEnforcedPolicyOutcomeCallable;
typedef std::future<DeleteWorkspaceImageOutcome> DeleteWorkspaceImageOutcomeCallable;
typedef std::future<DeployWorkspaceApplicationsOutcome> DeployWorkspaceApplicationsOutcomeCallable;
typedef std::future<DeregisterWorkspaceDirectoryOutcome> DeregisterWorkspaceDirectoryOutcomeCallable;
typedef std::future<DescribeAccountOutcome> DescribeAccountOutcomeCallable;
typedef std::future<DescribeAccountModificationsOutcome> DescribeAccountModificationsOutcomeCallable;
typedef std::future<DescribeApplicationAssociationsOutcome> DescribeApplicationAssociationsOutcomeCallable;
typedef std::future<DescribeApplicationsOutcome> DescribeApplicationsOutcomeCallable;
typedef std::future<DescribeBundleAssociationsOutcome> DescribeBundleAssociationsOutcomeCallable;
typedef std::future<DescribeClientBrandingOutcome> DescribeClientBrandingOutcomeCallable;
typedef std::future<DescribeClientPropertiesOutcome> DescribeClientPropertiesOutcomeCallable;
typedef std::future<DescribeConnectClientAddInsOutcome> DescribeConnectClientAddInsOutcomeCallable;
typedef std::future<DescribeConnectionAliasPermissionsOutcome> DescribeConnectionAliasPermissionsOutcomeCallable;
typedef std::future<DescribeConnectionAliasesOutcome> DescribeConnectionAliasesOutcomeCallable;
typedef std::future<DescribeCustomWorkspaceImageImportOutcome> DescribeCustomWorkspaceImageImportOutcomeCallable;
typedef std::future<DescribeImageAssociationsOutcome> DescribeImageAssociationsOutcomeCallable;
typedef std::future<DescribeIpGroupsOutcome> DescribeIpGroupsOutcomeCallable;
typedef std::future<DescribeTagsOutcome> DescribeTagsOutcomeCallable;
typedef std::future<DescribeWorkspaceAssociationsOutcome> DescribeWorkspaceAssociationsOutcomeCallable;
typedef std::future<DescribeWorkspaceBundlesOutcome> DescribeWorkspaceBundlesOutcomeCallable;
typedef std::future<DescribeWorkspaceDirectoriesOutcome> DescribeWorkspaceDirectoriesOutcomeCallable;
typedef std::future<DescribeWorkspaceImagePermissionsOutcome> DescribeWorkspaceImagePermissionsOutcomeCallable;
typedef std::future<DescribeWorkspaceImagesOutcome> DescribeWorkspaceImagesOutcomeCallable;
typedef std::future<DescribeWorkspaceSnapshotsOutcome> DescribeWorkspaceSnapshotsOutcomeCallable;
typedef std::future<DescribeWorkspacesOutcome> DescribeWorkspacesOutcomeCallable;
typedef std::future<DescribeWorkspacesConnectionStatusOutcome> DescribeWorkspacesConnectionStatusOutcomeCallable;
typedef std::future<DescribeWorkspacesPoolSessionsOutcome> DescribeWorkspacesPoolSessionsOutcomeCallable;
typedef std::future<DescribeWorkspacesPoolsOutcome> DescribeWorkspacesPoolsOutcomeCallable;
typedef std::future<DisassociateAccountModelsOutcome> DisassociateAccountModelsOutcomeCallable;
typedef std::future<DisassociateConnectionAliasOutcome> DisassociateConnectionAliasOutcomeCallable;
typedef std::future<DisassociateIpGroupsOutcome> DisassociateIpGroupsOutcomeCallable;
typedef std::future<DisassociateWorkspaceAgenticConnectorsOutcome> DisassociateWorkspaceAgenticConnectorsOutcomeCallable;
typedef std::future<DisassociateWorkspaceAgenticContextsOutcome> DisassociateWorkspaceAgenticContextsOutcomeCallable;
typedef std::future<DisassociateWorkspaceApplicationOutcome> DisassociateWorkspaceApplicationOutcomeCallable;
typedef std::future<DisassociateWorkspaceModelsOutcome> DisassociateWorkspaceModelsOutcomeCallable;
typedef std::future<GetAccountLinkOutcome> GetAccountLinkOutcomeCallable;
typedef std::future<GetAgenticAccountSetupOutcome> GetAgenticAccountSetupOutcomeCallable;
typedef std::future<GetAgenticContextOutcome> GetAgenticContextOutcomeCallable;
typedef std::future<GetAgenticWorkspaceConfigurationOutcome> GetAgenticWorkspaceConfigurationOutcomeCallable;
typedef std::future<ImportClientBrandingOutcome> ImportClientBrandingOutcomeCallable;
typedef std::future<ImportCustomWorkspaceImageOutcome> ImportCustomWorkspaceImageOutcomeCallable;
typedef std::future<ImportWorkspaceImageOutcome> ImportWorkspaceImageOutcomeCallable;
typedef std::future<ListAccountLinksOutcome> ListAccountLinksOutcomeCallable;
typedef std::future<ListAccountModelsOutcome> ListAccountModelsOutcomeCallable;
typedef std::future<ListAgentEnforcedPoliciesOutcome> ListAgentEnforcedPoliciesOutcomeCallable;
typedef std::future<ListAgenticConnectorsOutcome> ListAgenticConnectorsOutcomeCallable;
typedef std::future<ListAgenticContextsOutcome> ListAgenticContextsOutcomeCallable;
typedef std::future<ListAgenticPersonaConfigurationsOutcome> ListAgenticPersonaConfigurationsOutcomeCallable;
typedef std::future<ListAvailableManagementCidrRangesOutcome> ListAvailableManagementCidrRangesOutcomeCallable;
typedef std::future<ListSupportedModelsOutcome> ListSupportedModelsOutcomeCallable;
typedef std::future<ListWorkspaceEnforcedPoliciesOutcome> ListWorkspaceEnforcedPoliciesOutcomeCallable;
typedef std::future<MigrateWorkspaceOutcome> MigrateWorkspaceOutcomeCallable;
typedef std::future<ModifyAccountOutcome> ModifyAccountOutcomeCallable;
typedef std::future<ModifyCertificateBasedAuthPropertiesOutcome> ModifyCertificateBasedAuthPropertiesOutcomeCallable;
typedef std::future<ModifyClientPropertiesOutcome> ModifyClientPropertiesOutcomeCallable;
typedef std::future<ModifyEndpointEncryptionModeOutcome> ModifyEndpointEncryptionModeOutcomeCallable;
typedef std::future<ModifySamlPropertiesOutcome> ModifySamlPropertiesOutcomeCallable;
typedef std::future<ModifySelfservicePermissionsOutcome> ModifySelfservicePermissionsOutcomeCallable;
typedef std::future<ModifyStreamingPropertiesOutcome> ModifyStreamingPropertiesOutcomeCallable;
typedef std::future<ModifyWorkspaceAccessPropertiesOutcome> ModifyWorkspaceAccessPropertiesOutcomeCallable;
typedef std::future<ModifyWorkspaceCreationPropertiesOutcome> ModifyWorkspaceCreationPropertiesOutcomeCallable;
typedef std::future<ModifyWorkspaceIamPropertiesOutcome> ModifyWorkspaceIamPropertiesOutcomeCallable;
typedef std::future<ModifyWorkspacePropertiesOutcome> ModifyWorkspacePropertiesOutcomeCallable;
typedef std::future<ModifyWorkspaceStateOutcome> ModifyWorkspaceStateOutcomeCallable;
typedef std::future<RebootWorkspacesOutcome> RebootWorkspacesOutcomeCallable;
typedef std::future<RebuildWorkspacesOutcome> RebuildWorkspacesOutcomeCallable;
typedef std::future<RegisterWorkspaceDirectoryOutcome> RegisterWorkspaceDirectoryOutcomeCallable;
typedef std::future<RejectAccountLinkInvitationOutcome> RejectAccountLinkInvitationOutcomeCallable;
typedef std::future<RestoreWorkspaceOutcome> RestoreWorkspaceOutcomeCallable;
typedef std::future<RevokeIpRulesOutcome> RevokeIpRulesOutcomeCallable;
typedef std::future<StartAgenticAccountSetupOutcome> StartAgenticAccountSetupOutcomeCallable;
typedef std::future<StartWorkspacesOutcome> StartWorkspacesOutcomeCallable;
typedef std::future<StartWorkspacesPoolOutcome> StartWorkspacesPoolOutcomeCallable;
typedef std::future<StopWorkspacesOutcome> StopWorkspacesOutcomeCallable;
typedef std::future<StopWorkspacesPoolOutcome> StopWorkspacesPoolOutcomeCallable;
typedef std::future<TerminateWorkspacesOutcome> TerminateWorkspacesOutcomeCallable;
typedef std::future<TerminateWorkspacesPoolOutcome> TerminateWorkspacesPoolOutcomeCallable;
typedef std::future<TerminateWorkspacesPoolSessionOutcome> TerminateWorkspacesPoolSessionOutcomeCallable;
typedef std::future<UpdateAgenticConnectorActivationStatusOutcome> UpdateAgenticConnectorActivationStatusOutcomeCallable;
typedef std::future<UpdateConnectClientAddInOutcome> UpdateConnectClientAddInOutcomeCallable;
typedef std::future<UpdateConnectionAliasPermissionOutcome> UpdateConnectionAliasPermissionOutcomeCallable;
typedef std::future<UpdateRulesOfIpGroupOutcome> UpdateRulesOfIpGroupOutcomeCallable;
typedef std::future<UpdateWorkspaceBundleOutcome> UpdateWorkspaceBundleOutcomeCallable;
typedef std::future<UpdateWorkspaceImagePermissionOutcome> UpdateWorkspaceImagePermissionOutcomeCallable;
typedef std::future<UpdateWorkspacesPoolOutcome> UpdateWorkspacesPoolOutcomeCallable;
/* End of service model Outcome callable definitions */
}  // namespace Model

class WorkSpacesClient;

/* Service model async handlers definitions */
typedef std::function<void(const WorkSpacesClient*, const Model::AcceptAccountLinkInvitationRequest&,
                           const Model::AcceptAccountLinkInvitationOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AcceptAccountLinkInvitationResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::AssociateAccountModelsRequest&,
                           const Model::AssociateAccountModelsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociateAccountModelsResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::AssociateAgentEnforcedPolicyRequest&,
                           const Model::AssociateAgentEnforcedPolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociateAgentEnforcedPolicyResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::AssociateConnectionAliasRequest&,
                           const Model::AssociateConnectionAliasOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociateConnectionAliasResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::AssociateIpGroupsRequest&, const Model::AssociateIpGroupsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociateIpGroupsResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::AssociateWorkspaceAgenticConnectorsRequest&,
                           const Model::AssociateWorkspaceAgenticConnectorsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociateWorkspaceAgenticConnectorsResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::AssociateWorkspaceAgenticContextsRequest&,
                           const Model::AssociateWorkspaceAgenticContextsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociateWorkspaceAgenticContextsResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::AssociateWorkspaceApplicationRequest&,
                           const Model::AssociateWorkspaceApplicationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociateWorkspaceApplicationResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::AssociateWorkspaceEnforcedPolicyRequest&,
                           const Model::AssociateWorkspaceEnforcedPolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociateWorkspaceEnforcedPolicyResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::AssociateWorkspaceModelsRequest&,
                           const Model::AssociateWorkspaceModelsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociateWorkspaceModelsResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::AuthorizeIpRulesRequest&, const Model::AuthorizeIpRulesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AuthorizeIpRulesResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::BatchGetAgentEnforcedPolicyRequest&,
                           const Model::BatchGetAgentEnforcedPolicyOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    BatchGetAgentEnforcedPolicyResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::BatchGetAgentRuntimeRequest&, const Model::BatchGetAgentRuntimeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    BatchGetAgentRuntimeResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::BatchGetAgenticConnectorRequest&,
                           const Model::BatchGetAgenticConnectorOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    BatchGetAgenticConnectorResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::BatchGetAgenticContextMetadataRequest&,
                           const Model::BatchGetAgenticContextMetadataOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    BatchGetAgenticContextMetadataResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::BatchGetAgenticPersonaConfigurationRequest&,
                           const Model::BatchGetAgenticPersonaConfigurationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    BatchGetAgenticPersonaConfigurationResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::BatchGetModelRequest&, const Model::BatchGetModelOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    BatchGetModelResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::BatchGetWorkspaceEnforcedPolicyRequest&,
                           const Model::BatchGetWorkspaceEnforcedPolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    BatchGetWorkspaceEnforcedPolicyResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::CopyWorkspaceImageRequest&, const Model::CopyWorkspaceImageOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CopyWorkspaceImageResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::CreateAccountLinkInvitationRequest&,
                           const Model::CreateAccountLinkInvitationOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateAccountLinkInvitationResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::CreateAgentEnforcedPolicyRequest&,
                           const Model::CreateAgentEnforcedPolicyOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateAgentEnforcedPolicyResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::CreateAgenticContextRequest&, const Model::CreateAgenticContextOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateAgenticContextResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::CreateAgenticPersonaConfigurationRequest&,
                           const Model::CreateAgenticPersonaConfigurationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateAgenticPersonaConfigurationResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::CreateConnectClientAddInRequest&,
                           const Model::CreateConnectClientAddInOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateConnectClientAddInResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::CreateConnectionAliasRequest&, const Model::CreateConnectionAliasOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateConnectionAliasResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::CreateIpGroupRequest&, const Model::CreateIpGroupOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateIpGroupResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::CreateStandbyWorkspacesRequest&,
                           const Model::CreateStandbyWorkspacesOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateStandbyWorkspacesResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::CreateTagsRequest&, const Model::CreateTagsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateTagsResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::CreateUpdatedWorkspaceImageRequest&,
                           const Model::CreateUpdatedWorkspaceImageOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateUpdatedWorkspaceImageResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::CreateWorkspaceBundleRequest&, const Model::CreateWorkspaceBundleOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateWorkspaceBundleResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::CreateWorkspaceEnforcedPolicyRequest&,
                           const Model::CreateWorkspaceEnforcedPolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateWorkspaceEnforcedPolicyResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::CreateWorkspaceImageRequest&, const Model::CreateWorkspaceImageOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateWorkspaceImageResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::CreateWorkspacesRequest&, const Model::CreateWorkspacesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateWorkspacesResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::CreateWorkspacesPoolRequest&, const Model::CreateWorkspacesPoolOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateWorkspacesPoolResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DeleteAccountLinkInvitationRequest&,
                           const Model::DeleteAccountLinkInvitationOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteAccountLinkInvitationResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DeleteAgentEnforcedPolicyRequest&,
                           const Model::DeleteAgentEnforcedPolicyOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteAgentEnforcedPolicyResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DeleteAgenticContextRequest&, const Model::DeleteAgenticContextOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteAgenticContextResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DeleteAgenticPersonaConfigurationRequest&,
                           const Model::DeleteAgenticPersonaConfigurationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteAgenticPersonaConfigurationResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DeleteClientBrandingRequest&, const Model::DeleteClientBrandingOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteClientBrandingResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DeleteConnectClientAddInRequest&,
                           const Model::DeleteConnectClientAddInOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteConnectClientAddInResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DeleteConnectionAliasRequest&, const Model::DeleteConnectionAliasOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteConnectionAliasResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DeleteIpGroupRequest&, const Model::DeleteIpGroupOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteIpGroupResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DeleteTagsRequest&, const Model::DeleteTagsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteTagsResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DeleteWorkspaceBundleRequest&, const Model::DeleteWorkspaceBundleOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteWorkspaceBundleResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DeleteWorkspaceEnforcedPolicyRequest&,
                           const Model::DeleteWorkspaceEnforcedPolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteWorkspaceEnforcedPolicyResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DeleteWorkspaceImageRequest&, const Model::DeleteWorkspaceImageOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteWorkspaceImageResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DeployWorkspaceApplicationsRequest&,
                           const Model::DeployWorkspaceApplicationsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeployWorkspaceApplicationsResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DeregisterWorkspaceDirectoryRequest&,
                           const Model::DeregisterWorkspaceDirectoryOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeregisterWorkspaceDirectoryResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DescribeAccountRequest&, const Model::DescribeAccountOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeAccountResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DescribeAccountModificationsRequest&,
                           const Model::DescribeAccountModificationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeAccountModificationsResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DescribeApplicationAssociationsRequest&,
                           const Model::DescribeApplicationAssociationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeApplicationAssociationsResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DescribeApplicationsRequest&, const Model::DescribeApplicationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeApplicationsResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DescribeBundleAssociationsRequest&,
                           const Model::DescribeBundleAssociationsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeBundleAssociationsResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DescribeClientBrandingRequest&,
                           const Model::DescribeClientBrandingOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeClientBrandingResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DescribeClientPropertiesRequest&,
                           const Model::DescribeClientPropertiesOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeClientPropertiesResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DescribeConnectClientAddInsRequest&,
                           const Model::DescribeConnectClientAddInsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeConnectClientAddInsResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DescribeConnectionAliasPermissionsRequest&,
                           const Model::DescribeConnectionAliasPermissionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeConnectionAliasPermissionsResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DescribeConnectionAliasesRequest&,
                           const Model::DescribeConnectionAliasesOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeConnectionAliasesResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DescribeCustomWorkspaceImageImportRequest&,
                           const Model::DescribeCustomWorkspaceImageImportOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeCustomWorkspaceImageImportResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DescribeImageAssociationsRequest&,
                           const Model::DescribeImageAssociationsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeImageAssociationsResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DescribeIpGroupsRequest&, const Model::DescribeIpGroupsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeIpGroupsResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DescribeTagsRequest&, const Model::DescribeTagsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeTagsResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DescribeWorkspaceAssociationsRequest&,
                           const Model::DescribeWorkspaceAssociationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeWorkspaceAssociationsResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DescribeWorkspaceBundlesRequest&,
                           const Model::DescribeWorkspaceBundlesOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeWorkspaceBundlesResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DescribeWorkspaceDirectoriesRequest&,
                           const Model::DescribeWorkspaceDirectoriesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeWorkspaceDirectoriesResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DescribeWorkspaceImagePermissionsRequest&,
                           const Model::DescribeWorkspaceImagePermissionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeWorkspaceImagePermissionsResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DescribeWorkspaceImagesRequest&,
                           const Model::DescribeWorkspaceImagesOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeWorkspaceImagesResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DescribeWorkspaceSnapshotsRequest&,
                           const Model::DescribeWorkspaceSnapshotsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeWorkspaceSnapshotsResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DescribeWorkspacesRequest&, const Model::DescribeWorkspacesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeWorkspacesResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DescribeWorkspacesConnectionStatusRequest&,
                           const Model::DescribeWorkspacesConnectionStatusOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeWorkspacesConnectionStatusResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DescribeWorkspacesPoolSessionsRequest&,
                           const Model::DescribeWorkspacesPoolSessionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeWorkspacesPoolSessionsResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DescribeWorkspacesPoolsRequest&,
                           const Model::DescribeWorkspacesPoolsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeWorkspacesPoolsResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DisassociateAccountModelsRequest&,
                           const Model::DisassociateAccountModelsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisassociateAccountModelsResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DisassociateConnectionAliasRequest&,
                           const Model::DisassociateConnectionAliasOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisassociateConnectionAliasResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DisassociateIpGroupsRequest&, const Model::DisassociateIpGroupsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisassociateIpGroupsResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DisassociateWorkspaceAgenticConnectorsRequest&,
                           const Model::DisassociateWorkspaceAgenticConnectorsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisassociateWorkspaceAgenticConnectorsResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DisassociateWorkspaceAgenticContextsRequest&,
                           const Model::DisassociateWorkspaceAgenticContextsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisassociateWorkspaceAgenticContextsResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DisassociateWorkspaceApplicationRequest&,
                           const Model::DisassociateWorkspaceApplicationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisassociateWorkspaceApplicationResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::DisassociateWorkspaceModelsRequest&,
                           const Model::DisassociateWorkspaceModelsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisassociateWorkspaceModelsResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::GetAccountLinkRequest&, const Model::GetAccountLinkOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetAccountLinkResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::GetAgenticAccountSetupRequest&,
                           const Model::GetAgenticAccountSetupOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetAgenticAccountSetupResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::GetAgenticContextRequest&, const Model::GetAgenticContextOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetAgenticContextResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::GetAgenticWorkspaceConfigurationRequest&,
                           const Model::GetAgenticWorkspaceConfigurationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetAgenticWorkspaceConfigurationResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::ImportClientBrandingRequest&, const Model::ImportClientBrandingOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ImportClientBrandingResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::ImportCustomWorkspaceImageRequest&,
                           const Model::ImportCustomWorkspaceImageOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ImportCustomWorkspaceImageResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::ImportWorkspaceImageRequest&, const Model::ImportWorkspaceImageOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ImportWorkspaceImageResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::ListAccountLinksRequest&, const Model::ListAccountLinksOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListAccountLinksResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::ListAccountModelsRequest&, const Model::ListAccountModelsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListAccountModelsResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::ListAgentEnforcedPoliciesRequest&,
                           const Model::ListAgentEnforcedPoliciesOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListAgentEnforcedPoliciesResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::ListAgenticConnectorsRequest&, const Model::ListAgenticConnectorsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListAgenticConnectorsResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::ListAgenticContextsRequest&, const Model::ListAgenticContextsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListAgenticContextsResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::ListAgenticPersonaConfigurationsRequest&,
                           const Model::ListAgenticPersonaConfigurationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListAgenticPersonaConfigurationsResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::ListAvailableManagementCidrRangesRequest&,
                           const Model::ListAvailableManagementCidrRangesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListAvailableManagementCidrRangesResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::ListSupportedModelsRequest&, const Model::ListSupportedModelsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListSupportedModelsResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::ListWorkspaceEnforcedPoliciesRequest&,
                           const Model::ListWorkspaceEnforcedPoliciesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListWorkspaceEnforcedPoliciesResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::MigrateWorkspaceRequest&, const Model::MigrateWorkspaceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    MigrateWorkspaceResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::ModifyAccountRequest&, const Model::ModifyAccountOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyAccountResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::ModifyCertificateBasedAuthPropertiesRequest&,
                           const Model::ModifyCertificateBasedAuthPropertiesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyCertificateBasedAuthPropertiesResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::ModifyClientPropertiesRequest&,
                           const Model::ModifyClientPropertiesOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyClientPropertiesResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::ModifyEndpointEncryptionModeRequest&,
                           const Model::ModifyEndpointEncryptionModeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyEndpointEncryptionModeResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::ModifySamlPropertiesRequest&, const Model::ModifySamlPropertiesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifySamlPropertiesResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::ModifySelfservicePermissionsRequest&,
                           const Model::ModifySelfservicePermissionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifySelfservicePermissionsResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::ModifyStreamingPropertiesRequest&,
                           const Model::ModifyStreamingPropertiesOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyStreamingPropertiesResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::ModifyWorkspaceAccessPropertiesRequest&,
                           const Model::ModifyWorkspaceAccessPropertiesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyWorkspaceAccessPropertiesResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::ModifyWorkspaceCreationPropertiesRequest&,
                           const Model::ModifyWorkspaceCreationPropertiesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyWorkspaceCreationPropertiesResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::ModifyWorkspaceIamPropertiesRequest&,
                           const Model::ModifyWorkspaceIamPropertiesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyWorkspaceIamPropertiesResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::ModifyWorkspacePropertiesRequest&,
                           const Model::ModifyWorkspacePropertiesOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyWorkspacePropertiesResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::ModifyWorkspaceStateRequest&, const Model::ModifyWorkspaceStateOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ModifyWorkspaceStateResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::RebootWorkspacesRequest&, const Model::RebootWorkspacesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RebootWorkspacesResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::RebuildWorkspacesRequest&, const Model::RebuildWorkspacesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RebuildWorkspacesResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::RegisterWorkspaceDirectoryRequest&,
                           const Model::RegisterWorkspaceDirectoryOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RegisterWorkspaceDirectoryResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::RejectAccountLinkInvitationRequest&,
                           const Model::RejectAccountLinkInvitationOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RejectAccountLinkInvitationResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::RestoreWorkspaceRequest&, const Model::RestoreWorkspaceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RestoreWorkspaceResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::RevokeIpRulesRequest&, const Model::RevokeIpRulesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RevokeIpRulesResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::StartAgenticAccountSetupRequest&,
                           const Model::StartAgenticAccountSetupOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StartAgenticAccountSetupResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::StartWorkspacesRequest&, const Model::StartWorkspacesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StartWorkspacesResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::StartWorkspacesPoolRequest&, const Model::StartWorkspacesPoolOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StartWorkspacesPoolResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::StopWorkspacesRequest&, const Model::StopWorkspacesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StopWorkspacesResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::StopWorkspacesPoolRequest&, const Model::StopWorkspacesPoolOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StopWorkspacesPoolResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::TerminateWorkspacesRequest&, const Model::TerminateWorkspacesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    TerminateWorkspacesResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::TerminateWorkspacesPoolRequest&,
                           const Model::TerminateWorkspacesPoolOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    TerminateWorkspacesPoolResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::TerminateWorkspacesPoolSessionRequest&,
                           const Model::TerminateWorkspacesPoolSessionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    TerminateWorkspacesPoolSessionResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::UpdateAgenticConnectorActivationStatusRequest&,
                           const Model::UpdateAgenticConnectorActivationStatusOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateAgenticConnectorActivationStatusResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::UpdateConnectClientAddInRequest&,
                           const Model::UpdateConnectClientAddInOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateConnectClientAddInResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::UpdateConnectionAliasPermissionRequest&,
                           const Model::UpdateConnectionAliasPermissionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateConnectionAliasPermissionResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::UpdateRulesOfIpGroupRequest&, const Model::UpdateRulesOfIpGroupOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateRulesOfIpGroupResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::UpdateWorkspaceBundleRequest&, const Model::UpdateWorkspaceBundleOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateWorkspaceBundleResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::UpdateWorkspaceImagePermissionRequest&,
                           const Model::UpdateWorkspaceImagePermissionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateWorkspaceImagePermissionResponseReceivedHandler;
typedef std::function<void(const WorkSpacesClient*, const Model::UpdateWorkspacesPoolRequest&, const Model::UpdateWorkspacesPoolOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateWorkspacesPoolResponseReceivedHandler;
/* End of service model async handlers definitions */
}  // namespace WorkSpaces
}  // namespace Aws
