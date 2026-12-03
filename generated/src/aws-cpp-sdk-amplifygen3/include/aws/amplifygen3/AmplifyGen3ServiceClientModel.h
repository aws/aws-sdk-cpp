/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

/* Generic header includes */
#include <aws/amplifygen3/AmplifyGen3EndpointProvider.h>
#include <aws/amplifygen3/AmplifyGen3Errors.h>
#include <aws/core/client/AWSError.h>
#include <aws/core/client/AsyncCallerContext.h>
#include <aws/core/client/GenericClientConfiguration.h>
#include <aws/core/http/HttpTypes.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <functional>
#include <future>
/* End of generic header includes */

/* Service model headers required in AmplifyGen3Client header */
#include <aws/amplifygen3/model/AcceptForkPullRequestDeploymentResult.h>
#include <aws/amplifygen3/model/CancelGradualRolloutResult.h>
#include <aws/amplifygen3/model/CreateAppResult.h>
#include <aws/amplifygen3/model/CreateDeploymentResult.h>
#include <aws/amplifygen3/model/CreateDomainAssociationResult.h>
#include <aws/amplifygen3/model/CreateEnvironmentResult.h>
#include <aws/amplifygen3/model/CreateIntegrationConfigurationResult.h>
#include <aws/amplifygen3/model/CreateIntegrationConnectionResult.h>
#include <aws/amplifygen3/model/CreateNetworkConnectorResult.h>
#include <aws/amplifygen3/model/CreateSourceUploadResult.h>
#include <aws/amplifygen3/model/DeleteAliasResult.h>
#include <aws/amplifygen3/model/DeleteAppResult.h>
#include <aws/amplifygen3/model/DeleteBackendFromAppResult.h>
#include <aws/amplifygen3/model/DeleteBranchResult.h>
#include <aws/amplifygen3/model/DeleteDeploymentResult.h>
#include <aws/amplifygen3/model/DeleteDomainAssociationResult.h>
#include <aws/amplifygen3/model/DeleteEnvironmentResult.h>
#include <aws/amplifygen3/model/DeleteEnvironmentVariablesResult.h>
#include <aws/amplifygen3/model/DeleteIdentityProviderConfigResult.h>
#include <aws/amplifygen3/model/DeleteIntegrationConfigurationResult.h>
#include <aws/amplifygen3/model/DeleteIntegrationConnectionResult.h>
#include <aws/amplifygen3/model/DeleteNetworkConnectorResult.h>
#include <aws/amplifygen3/model/DisableAccessControlResult.h>
#include <aws/amplifygen3/model/EnableAccessControlResult.h>
#include <aws/amplifygen3/model/GetAccessControlResult.h>
#include <aws/amplifygen3/model/GetAliasResult.h>
#include <aws/amplifygen3/model/GetApiKeyResult.h>
#include <aws/amplifygen3/model/GetAppResult.h>
#include <aws/amplifygen3/model/GetBranchResult.h>
#include <aws/amplifygen3/model/GetDeploymentResult.h>
#include <aws/amplifygen3/model/GetDomainAssociationResult.h>
#include <aws/amplifygen3/model/GetDomainConnectUrlResult.h>
#include <aws/amplifygen3/model/GetEnvironmentResult.h>
#include <aws/amplifygen3/model/GetEnvironmentsForNetworkConnectorResult.h>
#include <aws/amplifygen3/model/GetFileResult.h>
#include <aws/amplifygen3/model/GetFolderResult.h>
#include <aws/amplifygen3/model/GetIdentityProviderConfigResult.h>
#include <aws/amplifygen3/model/GetIntegrationConfigurationResult.h>
#include <aws/amplifygen3/model/GetIntegrationConnectionResult.h>
#include <aws/amplifygen3/model/GetNetworkConnectorResult.h>
#include <aws/amplifygen3/model/GetRestoreWindowResult.h>
#include <aws/amplifygen3/model/GetSourceUploadResult.h>
#include <aws/amplifygen3/model/ListAccessControlsResult.h>
#include <aws/amplifygen3/model/ListAliasesResult.h>
#include <aws/amplifygen3/model/ListApiKeysResult.h>
#include <aws/amplifygen3/model/ListAppsRequest.h>
#include <aws/amplifygen3/model/ListAppsResult.h>
#include <aws/amplifygen3/model/ListBranchesResult.h>
#include <aws/amplifygen3/model/ListDeploymentsForAppResult.h>
#include <aws/amplifygen3/model/ListDeploymentsForEnvironmentResult.h>
#include <aws/amplifygen3/model/ListDomainAssociationsForAccountRequest.h>
#include <aws/amplifygen3/model/ListDomainAssociationsForAccountResult.h>
#include <aws/amplifygen3/model/ListDomainAssociationsForAppResult.h>
#include <aws/amplifygen3/model/ListEnvironmentVariablesResult.h>
#include <aws/amplifygen3/model/ListEnvironmentsResult.h>
#include <aws/amplifygen3/model/ListGitBranchesResult.h>
#include <aws/amplifygen3/model/ListGitConnectionsRequest.h>
#include <aws/amplifygen3/model/ListGitConnectionsResult.h>
#include <aws/amplifygen3/model/ListIntegrationConfigurationsRequest.h>
#include <aws/amplifygen3/model/ListIntegrationConfigurationsResult.h>
#include <aws/amplifygen3/model/ListIntegrationConnectionsRequest.h>
#include <aws/amplifygen3/model/ListIntegrationConnectionsResult.h>
#include <aws/amplifygen3/model/ListIntegrationTypesRequest.h>
#include <aws/amplifygen3/model/ListIntegrationTypesResult.h>
#include <aws/amplifygen3/model/ListNetworkConnectorsRequest.h>
#include <aws/amplifygen3/model/ListNetworkConnectorsResult.h>
#include <aws/amplifygen3/model/ListPlanViolationsResult.h>
#include <aws/amplifygen3/model/ListRepositoriesResult.h>
#include <aws/amplifygen3/model/ListSourceUploadsRequest.h>
#include <aws/amplifygen3/model/ListSourceUploadsResult.h>
#include <aws/amplifygen3/model/ListTagsForResourceResult.h>
#include <aws/amplifygen3/model/PutEnvironmentVariablesResult.h>
#include <aws/amplifygen3/model/PutIdentityProviderConfigResult.h>
#include <aws/amplifygen3/model/ResetCacheResult.h>
#include <aws/amplifygen3/model/RestoreBranchResult.h>
#include <aws/amplifygen3/model/ResumeBackendResult.h>
#include <aws/amplifygen3/model/RevokeApiKeyResult.h>
#include <aws/amplifygen3/model/RotateIdentityProviderSecretResult.h>
#include <aws/amplifygen3/model/StartAuthorizationFlowResult.h>
#include <aws/amplifygen3/model/StartCacheRevalidationResult.h>
#include <aws/amplifygen3/model/TagResourceResult.h>
#include <aws/amplifygen3/model/UntagResourceResult.h>
#include <aws/amplifygen3/model/UpdateAccessControlResult.h>
#include <aws/amplifygen3/model/UpdateAliasRoutingResult.h>
#include <aws/amplifygen3/model/UpdateAppResult.h>
#include <aws/amplifygen3/model/UpdateDomainAssociationResult.h>
#include <aws/amplifygen3/model/UpdateEnvironmentResult.h>
#include <aws/amplifygen3/model/UpdateIntegrationConfigurationResult.h>
#include <aws/amplifygen3/model/UpdateNetworkConnectorResult.h>
#include <aws/core/NoResult.h>
/* End of service model headers required in AmplifyGen3Client header */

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

namespace AmplifyGen3 {
using AmplifyGen3ClientConfiguration = Aws::Client::GenericClientConfiguration;
using AmplifyGen3EndpointProviderBase = Aws::AmplifyGen3::Endpoint::AmplifyGen3EndpointProviderBase;
using AmplifyGen3EndpointProvider = Aws::AmplifyGen3::Endpoint::AmplifyGen3EndpointProvider;

namespace Model {
/* Service model forward declarations required in AmplifyGen3Client header */
class AcceptForkPullRequestDeploymentRequest;
class CancelGradualRolloutRequest;
class CreateAppRequest;
class CreateDeploymentRequest;
class CreateDomainAssociationRequest;
class CreateEnvironmentRequest;
class CreateIntegrationConfigurationRequest;
class CreateIntegrationConnectionRequest;
class CreateNetworkConnectorRequest;
class CreateSourceUploadRequest;
class DeleteAliasRequest;
class DeleteAppRequest;
class DeleteBackendFromAppRequest;
class DeleteBranchRequest;
class DeleteDeploymentRequest;
class DeleteDomainAssociationRequest;
class DeleteEnvironmentRequest;
class DeleteEnvironmentVariablesRequest;
class DeleteGitConnectionRequest;
class DeleteIdentityProviderConfigRequest;
class DeleteIntegrationConfigurationRequest;
class DeleteIntegrationConnectionRequest;
class DeleteNetworkConnectorRequest;
class DeleteSourceUploadRequest;
class DisableAccessControlRequest;
class EnableAccessControlRequest;
class GetAccessControlRequest;
class GetAliasRequest;
class GetApiKeyRequest;
class GetAppRequest;
class GetBranchRequest;
class GetDeploymentRequest;
class GetDomainAssociationRequest;
class GetDomainConnectUrlRequest;
class GetEnvironmentRequest;
class GetEnvironmentsForNetworkConnectorRequest;
class GetFileRequest;
class GetFolderRequest;
class GetIdentityProviderConfigRequest;
class GetIntegrationConfigurationRequest;
class GetIntegrationConnectionRequest;
class GetNetworkConnectorRequest;
class GetRestoreWindowRequest;
class GetSourceUploadRequest;
class ListAccessControlsRequest;
class ListAliasesRequest;
class ListApiKeysRequest;
class ListAppsRequest;
class ListBranchesRequest;
class ListDeploymentsForAppRequest;
class ListDeploymentsForEnvironmentRequest;
class ListDomainAssociationsForAccountRequest;
class ListDomainAssociationsForAppRequest;
class ListEnvironmentVariablesRequest;
class ListEnvironmentsRequest;
class ListGitBranchesRequest;
class ListGitConnectionsRequest;
class ListIntegrationConfigurationsRequest;
class ListIntegrationConnectionsRequest;
class ListIntegrationTypesRequest;
class ListNetworkConnectorsRequest;
class ListPlanViolationsRequest;
class ListRepositoriesRequest;
class ListSourceUploadsRequest;
class ListTagsForResourceRequest;
class PutEnvironmentVariablesRequest;
class PutIdentityProviderConfigRequest;
class ResetCacheRequest;
class RestoreBranchRequest;
class ResumeBackendRequest;
class RevokeApiKeyRequest;
class RotateIdentityProviderSecretRequest;
class StartAuthorizationFlowRequest;
class StartCacheRevalidationRequest;
class TagResourceRequest;
class UntagResourceRequest;
class UpdateAccessControlRequest;
class UpdateAliasRoutingRequest;
class UpdateAppRequest;
class UpdateDomainAssociationRequest;
class UpdateEnvironmentRequest;
class UpdateIntegrationConfigurationRequest;
class UpdateNetworkConnectorRequest;
/* End of service model forward declarations required in AmplifyGen3Client header */

/* Service model Outcome class definitions */
typedef Aws::Utils::Outcome<AcceptForkPullRequestDeploymentResult, AmplifyGen3Error> AcceptForkPullRequestDeploymentOutcome;
typedef Aws::Utils::Outcome<CancelGradualRolloutResult, AmplifyGen3Error> CancelGradualRolloutOutcome;
typedef Aws::Utils::Outcome<CreateAppResult, AmplifyGen3Error> CreateAppOutcome;
typedef Aws::Utils::Outcome<CreateDeploymentResult, AmplifyGen3Error> CreateDeploymentOutcome;
typedef Aws::Utils::Outcome<CreateDomainAssociationResult, AmplifyGen3Error> CreateDomainAssociationOutcome;
typedef Aws::Utils::Outcome<CreateEnvironmentResult, AmplifyGen3Error> CreateEnvironmentOutcome;
typedef Aws::Utils::Outcome<CreateIntegrationConfigurationResult, AmplifyGen3Error> CreateIntegrationConfigurationOutcome;
typedef Aws::Utils::Outcome<CreateIntegrationConnectionResult, AmplifyGen3Error> CreateIntegrationConnectionOutcome;
typedef Aws::Utils::Outcome<CreateNetworkConnectorResult, AmplifyGen3Error> CreateNetworkConnectorOutcome;
typedef Aws::Utils::Outcome<CreateSourceUploadResult, AmplifyGen3Error> CreateSourceUploadOutcome;
typedef Aws::Utils::Outcome<DeleteAliasResult, AmplifyGen3Error> DeleteAliasOutcome;
typedef Aws::Utils::Outcome<DeleteAppResult, AmplifyGen3Error> DeleteAppOutcome;
typedef Aws::Utils::Outcome<DeleteBackendFromAppResult, AmplifyGen3Error> DeleteBackendFromAppOutcome;
typedef Aws::Utils::Outcome<DeleteBranchResult, AmplifyGen3Error> DeleteBranchOutcome;
typedef Aws::Utils::Outcome<DeleteDeploymentResult, AmplifyGen3Error> DeleteDeploymentOutcome;
typedef Aws::Utils::Outcome<DeleteDomainAssociationResult, AmplifyGen3Error> DeleteDomainAssociationOutcome;
typedef Aws::Utils::Outcome<DeleteEnvironmentResult, AmplifyGen3Error> DeleteEnvironmentOutcome;
typedef Aws::Utils::Outcome<DeleteEnvironmentVariablesResult, AmplifyGen3Error> DeleteEnvironmentVariablesOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, AmplifyGen3Error> DeleteGitConnectionOutcome;
typedef Aws::Utils::Outcome<DeleteIdentityProviderConfigResult, AmplifyGen3Error> DeleteIdentityProviderConfigOutcome;
typedef Aws::Utils::Outcome<DeleteIntegrationConfigurationResult, AmplifyGen3Error> DeleteIntegrationConfigurationOutcome;
typedef Aws::Utils::Outcome<DeleteIntegrationConnectionResult, AmplifyGen3Error> DeleteIntegrationConnectionOutcome;
typedef Aws::Utils::Outcome<DeleteNetworkConnectorResult, AmplifyGen3Error> DeleteNetworkConnectorOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, AmplifyGen3Error> DeleteSourceUploadOutcome;
typedef Aws::Utils::Outcome<DisableAccessControlResult, AmplifyGen3Error> DisableAccessControlOutcome;
typedef Aws::Utils::Outcome<EnableAccessControlResult, AmplifyGen3Error> EnableAccessControlOutcome;
typedef Aws::Utils::Outcome<GetAccessControlResult, AmplifyGen3Error> GetAccessControlOutcome;
typedef Aws::Utils::Outcome<GetAliasResult, AmplifyGen3Error> GetAliasOutcome;
typedef Aws::Utils::Outcome<GetApiKeyResult, AmplifyGen3Error> GetApiKeyOutcome;
typedef Aws::Utils::Outcome<GetAppResult, AmplifyGen3Error> GetAppOutcome;
typedef Aws::Utils::Outcome<GetBranchResult, AmplifyGen3Error> GetBranchOutcome;
typedef Aws::Utils::Outcome<GetDeploymentResult, AmplifyGen3Error> GetDeploymentOutcome;
typedef Aws::Utils::Outcome<GetDomainAssociationResult, AmplifyGen3Error> GetDomainAssociationOutcome;
typedef Aws::Utils::Outcome<GetDomainConnectUrlResult, AmplifyGen3Error> GetDomainConnectUrlOutcome;
typedef Aws::Utils::Outcome<GetEnvironmentResult, AmplifyGen3Error> GetEnvironmentOutcome;
typedef Aws::Utils::Outcome<GetEnvironmentsForNetworkConnectorResult, AmplifyGen3Error> GetEnvironmentsForNetworkConnectorOutcome;
typedef Aws::Utils::Outcome<GetFileResult, AmplifyGen3Error> GetFileOutcome;
typedef Aws::Utils::Outcome<GetFolderResult, AmplifyGen3Error> GetFolderOutcome;
typedef Aws::Utils::Outcome<GetIdentityProviderConfigResult, AmplifyGen3Error> GetIdentityProviderConfigOutcome;
typedef Aws::Utils::Outcome<GetIntegrationConfigurationResult, AmplifyGen3Error> GetIntegrationConfigurationOutcome;
typedef Aws::Utils::Outcome<GetIntegrationConnectionResult, AmplifyGen3Error> GetIntegrationConnectionOutcome;
typedef Aws::Utils::Outcome<GetNetworkConnectorResult, AmplifyGen3Error> GetNetworkConnectorOutcome;
typedef Aws::Utils::Outcome<GetRestoreWindowResult, AmplifyGen3Error> GetRestoreWindowOutcome;
typedef Aws::Utils::Outcome<GetSourceUploadResult, AmplifyGen3Error> GetSourceUploadOutcome;
typedef Aws::Utils::Outcome<ListAccessControlsResult, AmplifyGen3Error> ListAccessControlsOutcome;
typedef Aws::Utils::Outcome<ListAliasesResult, AmplifyGen3Error> ListAliasesOutcome;
typedef Aws::Utils::Outcome<ListApiKeysResult, AmplifyGen3Error> ListApiKeysOutcome;
typedef Aws::Utils::Outcome<ListAppsResult, AmplifyGen3Error> ListAppsOutcome;
typedef Aws::Utils::Outcome<ListBranchesResult, AmplifyGen3Error> ListBranchesOutcome;
typedef Aws::Utils::Outcome<ListDeploymentsForAppResult, AmplifyGen3Error> ListDeploymentsForAppOutcome;
typedef Aws::Utils::Outcome<ListDeploymentsForEnvironmentResult, AmplifyGen3Error> ListDeploymentsForEnvironmentOutcome;
typedef Aws::Utils::Outcome<ListDomainAssociationsForAccountResult, AmplifyGen3Error> ListDomainAssociationsForAccountOutcome;
typedef Aws::Utils::Outcome<ListDomainAssociationsForAppResult, AmplifyGen3Error> ListDomainAssociationsForAppOutcome;
typedef Aws::Utils::Outcome<ListEnvironmentVariablesResult, AmplifyGen3Error> ListEnvironmentVariablesOutcome;
typedef Aws::Utils::Outcome<ListEnvironmentsResult, AmplifyGen3Error> ListEnvironmentsOutcome;
typedef Aws::Utils::Outcome<ListGitBranchesResult, AmplifyGen3Error> ListGitBranchesOutcome;
typedef Aws::Utils::Outcome<ListGitConnectionsResult, AmplifyGen3Error> ListGitConnectionsOutcome;
typedef Aws::Utils::Outcome<ListIntegrationConfigurationsResult, AmplifyGen3Error> ListIntegrationConfigurationsOutcome;
typedef Aws::Utils::Outcome<ListIntegrationConnectionsResult, AmplifyGen3Error> ListIntegrationConnectionsOutcome;
typedef Aws::Utils::Outcome<ListIntegrationTypesResult, AmplifyGen3Error> ListIntegrationTypesOutcome;
typedef Aws::Utils::Outcome<ListNetworkConnectorsResult, AmplifyGen3Error> ListNetworkConnectorsOutcome;
typedef Aws::Utils::Outcome<ListPlanViolationsResult, AmplifyGen3Error> ListPlanViolationsOutcome;
typedef Aws::Utils::Outcome<ListRepositoriesResult, AmplifyGen3Error> ListRepositoriesOutcome;
typedef Aws::Utils::Outcome<ListSourceUploadsResult, AmplifyGen3Error> ListSourceUploadsOutcome;
typedef Aws::Utils::Outcome<ListTagsForResourceResult, AmplifyGen3Error> ListTagsForResourceOutcome;
typedef Aws::Utils::Outcome<PutEnvironmentVariablesResult, AmplifyGen3Error> PutEnvironmentVariablesOutcome;
typedef Aws::Utils::Outcome<PutIdentityProviderConfigResult, AmplifyGen3Error> PutIdentityProviderConfigOutcome;
typedef Aws::Utils::Outcome<ResetCacheResult, AmplifyGen3Error> ResetCacheOutcome;
typedef Aws::Utils::Outcome<RestoreBranchResult, AmplifyGen3Error> RestoreBranchOutcome;
typedef Aws::Utils::Outcome<ResumeBackendResult, AmplifyGen3Error> ResumeBackendOutcome;
typedef Aws::Utils::Outcome<RevokeApiKeyResult, AmplifyGen3Error> RevokeApiKeyOutcome;
typedef Aws::Utils::Outcome<RotateIdentityProviderSecretResult, AmplifyGen3Error> RotateIdentityProviderSecretOutcome;
typedef Aws::Utils::Outcome<StartAuthorizationFlowResult, AmplifyGen3Error> StartAuthorizationFlowOutcome;
typedef Aws::Utils::Outcome<StartCacheRevalidationResult, AmplifyGen3Error> StartCacheRevalidationOutcome;
typedef Aws::Utils::Outcome<TagResourceResult, AmplifyGen3Error> TagResourceOutcome;
typedef Aws::Utils::Outcome<UntagResourceResult, AmplifyGen3Error> UntagResourceOutcome;
typedef Aws::Utils::Outcome<UpdateAccessControlResult, AmplifyGen3Error> UpdateAccessControlOutcome;
typedef Aws::Utils::Outcome<UpdateAliasRoutingResult, AmplifyGen3Error> UpdateAliasRoutingOutcome;
typedef Aws::Utils::Outcome<UpdateAppResult, AmplifyGen3Error> UpdateAppOutcome;
typedef Aws::Utils::Outcome<UpdateDomainAssociationResult, AmplifyGen3Error> UpdateDomainAssociationOutcome;
typedef Aws::Utils::Outcome<UpdateEnvironmentResult, AmplifyGen3Error> UpdateEnvironmentOutcome;
typedef Aws::Utils::Outcome<UpdateIntegrationConfigurationResult, AmplifyGen3Error> UpdateIntegrationConfigurationOutcome;
typedef Aws::Utils::Outcome<UpdateNetworkConnectorResult, AmplifyGen3Error> UpdateNetworkConnectorOutcome;
/* End of service model Outcome class definitions */

/* Service model Outcome callable definitions */
typedef std::future<AcceptForkPullRequestDeploymentOutcome> AcceptForkPullRequestDeploymentOutcomeCallable;
typedef std::future<CancelGradualRolloutOutcome> CancelGradualRolloutOutcomeCallable;
typedef std::future<CreateAppOutcome> CreateAppOutcomeCallable;
typedef std::future<CreateDeploymentOutcome> CreateDeploymentOutcomeCallable;
typedef std::future<CreateDomainAssociationOutcome> CreateDomainAssociationOutcomeCallable;
typedef std::future<CreateEnvironmentOutcome> CreateEnvironmentOutcomeCallable;
typedef std::future<CreateIntegrationConfigurationOutcome> CreateIntegrationConfigurationOutcomeCallable;
typedef std::future<CreateIntegrationConnectionOutcome> CreateIntegrationConnectionOutcomeCallable;
typedef std::future<CreateNetworkConnectorOutcome> CreateNetworkConnectorOutcomeCallable;
typedef std::future<CreateSourceUploadOutcome> CreateSourceUploadOutcomeCallable;
typedef std::future<DeleteAliasOutcome> DeleteAliasOutcomeCallable;
typedef std::future<DeleteAppOutcome> DeleteAppOutcomeCallable;
typedef std::future<DeleteBackendFromAppOutcome> DeleteBackendFromAppOutcomeCallable;
typedef std::future<DeleteBranchOutcome> DeleteBranchOutcomeCallable;
typedef std::future<DeleteDeploymentOutcome> DeleteDeploymentOutcomeCallable;
typedef std::future<DeleteDomainAssociationOutcome> DeleteDomainAssociationOutcomeCallable;
typedef std::future<DeleteEnvironmentOutcome> DeleteEnvironmentOutcomeCallable;
typedef std::future<DeleteEnvironmentVariablesOutcome> DeleteEnvironmentVariablesOutcomeCallable;
typedef std::future<DeleteGitConnectionOutcome> DeleteGitConnectionOutcomeCallable;
typedef std::future<DeleteIdentityProviderConfigOutcome> DeleteIdentityProviderConfigOutcomeCallable;
typedef std::future<DeleteIntegrationConfigurationOutcome> DeleteIntegrationConfigurationOutcomeCallable;
typedef std::future<DeleteIntegrationConnectionOutcome> DeleteIntegrationConnectionOutcomeCallable;
typedef std::future<DeleteNetworkConnectorOutcome> DeleteNetworkConnectorOutcomeCallable;
typedef std::future<DeleteSourceUploadOutcome> DeleteSourceUploadOutcomeCallable;
typedef std::future<DisableAccessControlOutcome> DisableAccessControlOutcomeCallable;
typedef std::future<EnableAccessControlOutcome> EnableAccessControlOutcomeCallable;
typedef std::future<GetAccessControlOutcome> GetAccessControlOutcomeCallable;
typedef std::future<GetAliasOutcome> GetAliasOutcomeCallable;
typedef std::future<GetApiKeyOutcome> GetApiKeyOutcomeCallable;
typedef std::future<GetAppOutcome> GetAppOutcomeCallable;
typedef std::future<GetBranchOutcome> GetBranchOutcomeCallable;
typedef std::future<GetDeploymentOutcome> GetDeploymentOutcomeCallable;
typedef std::future<GetDomainAssociationOutcome> GetDomainAssociationOutcomeCallable;
typedef std::future<GetDomainConnectUrlOutcome> GetDomainConnectUrlOutcomeCallable;
typedef std::future<GetEnvironmentOutcome> GetEnvironmentOutcomeCallable;
typedef std::future<GetEnvironmentsForNetworkConnectorOutcome> GetEnvironmentsForNetworkConnectorOutcomeCallable;
typedef std::future<GetFileOutcome> GetFileOutcomeCallable;
typedef std::future<GetFolderOutcome> GetFolderOutcomeCallable;
typedef std::future<GetIdentityProviderConfigOutcome> GetIdentityProviderConfigOutcomeCallable;
typedef std::future<GetIntegrationConfigurationOutcome> GetIntegrationConfigurationOutcomeCallable;
typedef std::future<GetIntegrationConnectionOutcome> GetIntegrationConnectionOutcomeCallable;
typedef std::future<GetNetworkConnectorOutcome> GetNetworkConnectorOutcomeCallable;
typedef std::future<GetRestoreWindowOutcome> GetRestoreWindowOutcomeCallable;
typedef std::future<GetSourceUploadOutcome> GetSourceUploadOutcomeCallable;
typedef std::future<ListAccessControlsOutcome> ListAccessControlsOutcomeCallable;
typedef std::future<ListAliasesOutcome> ListAliasesOutcomeCallable;
typedef std::future<ListApiKeysOutcome> ListApiKeysOutcomeCallable;
typedef std::future<ListAppsOutcome> ListAppsOutcomeCallable;
typedef std::future<ListBranchesOutcome> ListBranchesOutcomeCallable;
typedef std::future<ListDeploymentsForAppOutcome> ListDeploymentsForAppOutcomeCallable;
typedef std::future<ListDeploymentsForEnvironmentOutcome> ListDeploymentsForEnvironmentOutcomeCallable;
typedef std::future<ListDomainAssociationsForAccountOutcome> ListDomainAssociationsForAccountOutcomeCallable;
typedef std::future<ListDomainAssociationsForAppOutcome> ListDomainAssociationsForAppOutcomeCallable;
typedef std::future<ListEnvironmentVariablesOutcome> ListEnvironmentVariablesOutcomeCallable;
typedef std::future<ListEnvironmentsOutcome> ListEnvironmentsOutcomeCallable;
typedef std::future<ListGitBranchesOutcome> ListGitBranchesOutcomeCallable;
typedef std::future<ListGitConnectionsOutcome> ListGitConnectionsOutcomeCallable;
typedef std::future<ListIntegrationConfigurationsOutcome> ListIntegrationConfigurationsOutcomeCallable;
typedef std::future<ListIntegrationConnectionsOutcome> ListIntegrationConnectionsOutcomeCallable;
typedef std::future<ListIntegrationTypesOutcome> ListIntegrationTypesOutcomeCallable;
typedef std::future<ListNetworkConnectorsOutcome> ListNetworkConnectorsOutcomeCallable;
typedef std::future<ListPlanViolationsOutcome> ListPlanViolationsOutcomeCallable;
typedef std::future<ListRepositoriesOutcome> ListRepositoriesOutcomeCallable;
typedef std::future<ListSourceUploadsOutcome> ListSourceUploadsOutcomeCallable;
typedef std::future<ListTagsForResourceOutcome> ListTagsForResourceOutcomeCallable;
typedef std::future<PutEnvironmentVariablesOutcome> PutEnvironmentVariablesOutcomeCallable;
typedef std::future<PutIdentityProviderConfigOutcome> PutIdentityProviderConfigOutcomeCallable;
typedef std::future<ResetCacheOutcome> ResetCacheOutcomeCallable;
typedef std::future<RestoreBranchOutcome> RestoreBranchOutcomeCallable;
typedef std::future<ResumeBackendOutcome> ResumeBackendOutcomeCallable;
typedef std::future<RevokeApiKeyOutcome> RevokeApiKeyOutcomeCallable;
typedef std::future<RotateIdentityProviderSecretOutcome> RotateIdentityProviderSecretOutcomeCallable;
typedef std::future<StartAuthorizationFlowOutcome> StartAuthorizationFlowOutcomeCallable;
typedef std::future<StartCacheRevalidationOutcome> StartCacheRevalidationOutcomeCallable;
typedef std::future<TagResourceOutcome> TagResourceOutcomeCallable;
typedef std::future<UntagResourceOutcome> UntagResourceOutcomeCallable;
typedef std::future<UpdateAccessControlOutcome> UpdateAccessControlOutcomeCallable;
typedef std::future<UpdateAliasRoutingOutcome> UpdateAliasRoutingOutcomeCallable;
typedef std::future<UpdateAppOutcome> UpdateAppOutcomeCallable;
typedef std::future<UpdateDomainAssociationOutcome> UpdateDomainAssociationOutcomeCallable;
typedef std::future<UpdateEnvironmentOutcome> UpdateEnvironmentOutcomeCallable;
typedef std::future<UpdateIntegrationConfigurationOutcome> UpdateIntegrationConfigurationOutcomeCallable;
typedef std::future<UpdateNetworkConnectorOutcome> UpdateNetworkConnectorOutcomeCallable;
/* End of service model Outcome callable definitions */
}  // namespace Model

class AmplifyGen3Client;

/* Service model async handlers definitions */
typedef std::function<void(const AmplifyGen3Client*, const Model::AcceptForkPullRequestDeploymentRequest&,
                           const Model::AcceptForkPullRequestDeploymentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AcceptForkPullRequestDeploymentResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::CancelGradualRolloutRequest&, const Model::CancelGradualRolloutOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CancelGradualRolloutResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::CreateAppRequest&, const Model::CreateAppOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateAppResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::CreateDeploymentRequest&, const Model::CreateDeploymentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateDeploymentResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::CreateDomainAssociationRequest&,
                           const Model::CreateDomainAssociationOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateDomainAssociationResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::CreateEnvironmentRequest&, const Model::CreateEnvironmentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateEnvironmentResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::CreateIntegrationConfigurationRequest&,
                           const Model::CreateIntegrationConfigurationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateIntegrationConfigurationResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::CreateIntegrationConnectionRequest&,
                           const Model::CreateIntegrationConnectionOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateIntegrationConnectionResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::CreateNetworkConnectorRequest&,
                           const Model::CreateNetworkConnectorOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateNetworkConnectorResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::CreateSourceUploadRequest&, const Model::CreateSourceUploadOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateSourceUploadResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::DeleteAliasRequest&, const Model::DeleteAliasOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteAliasResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::DeleteAppRequest&, const Model::DeleteAppOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteAppResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::DeleteBackendFromAppRequest&, const Model::DeleteBackendFromAppOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteBackendFromAppResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::DeleteBranchRequest&, const Model::DeleteBranchOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteBranchResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::DeleteDeploymentRequest&, const Model::DeleteDeploymentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteDeploymentResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::DeleteDomainAssociationRequest&,
                           const Model::DeleteDomainAssociationOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteDomainAssociationResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::DeleteEnvironmentRequest&, const Model::DeleteEnvironmentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteEnvironmentResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::DeleteEnvironmentVariablesRequest&,
                           const Model::DeleteEnvironmentVariablesOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteEnvironmentVariablesResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::DeleteGitConnectionRequest&, const Model::DeleteGitConnectionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteGitConnectionResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::DeleteIdentityProviderConfigRequest&,
                           const Model::DeleteIdentityProviderConfigOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteIdentityProviderConfigResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::DeleteIntegrationConfigurationRequest&,
                           const Model::DeleteIntegrationConfigurationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteIntegrationConfigurationResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::DeleteIntegrationConnectionRequest&,
                           const Model::DeleteIntegrationConnectionOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteIntegrationConnectionResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::DeleteNetworkConnectorRequest&,
                           const Model::DeleteNetworkConnectorOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteNetworkConnectorResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::DeleteSourceUploadRequest&, const Model::DeleteSourceUploadOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteSourceUploadResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::DisableAccessControlRequest&, const Model::DisableAccessControlOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisableAccessControlResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::EnableAccessControlRequest&, const Model::EnableAccessControlOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    EnableAccessControlResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::GetAccessControlRequest&, const Model::GetAccessControlOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetAccessControlResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::GetAliasRequest&, const Model::GetAliasOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetAliasResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::GetApiKeyRequest&, const Model::GetApiKeyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetApiKeyResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::GetAppRequest&, const Model::GetAppOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetAppResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::GetBranchRequest&, const Model::GetBranchOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetBranchResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::GetDeploymentRequest&, const Model::GetDeploymentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetDeploymentResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::GetDomainAssociationRequest&, const Model::GetDomainAssociationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetDomainAssociationResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::GetDomainConnectUrlRequest&, const Model::GetDomainConnectUrlOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetDomainConnectUrlResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::GetEnvironmentRequest&, const Model::GetEnvironmentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetEnvironmentResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::GetEnvironmentsForNetworkConnectorRequest&,
                           const Model::GetEnvironmentsForNetworkConnectorOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetEnvironmentsForNetworkConnectorResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::GetFileRequest&, const Model::GetFileOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetFileResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::GetFolderRequest&, const Model::GetFolderOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetFolderResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::GetIdentityProviderConfigRequest&,
                           const Model::GetIdentityProviderConfigOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetIdentityProviderConfigResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::GetIntegrationConfigurationRequest&,
                           const Model::GetIntegrationConfigurationOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetIntegrationConfigurationResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::GetIntegrationConnectionRequest&,
                           const Model::GetIntegrationConnectionOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetIntegrationConnectionResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::GetNetworkConnectorRequest&, const Model::GetNetworkConnectorOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetNetworkConnectorResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::GetRestoreWindowRequest&, const Model::GetRestoreWindowOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetRestoreWindowResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::GetSourceUploadRequest&, const Model::GetSourceUploadOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetSourceUploadResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::ListAccessControlsRequest&, const Model::ListAccessControlsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListAccessControlsResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::ListAliasesRequest&, const Model::ListAliasesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListAliasesResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::ListApiKeysRequest&, const Model::ListApiKeysOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListApiKeysResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::ListAppsRequest&, const Model::ListAppsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListAppsResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::ListBranchesRequest&, const Model::ListBranchesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListBranchesResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::ListDeploymentsForAppRequest&, const Model::ListDeploymentsForAppOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListDeploymentsForAppResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::ListDeploymentsForEnvironmentRequest&,
                           const Model::ListDeploymentsForEnvironmentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListDeploymentsForEnvironmentResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::ListDomainAssociationsForAccountRequest&,
                           const Model::ListDomainAssociationsForAccountOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListDomainAssociationsForAccountResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::ListDomainAssociationsForAppRequest&,
                           const Model::ListDomainAssociationsForAppOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListDomainAssociationsForAppResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::ListEnvironmentVariablesRequest&,
                           const Model::ListEnvironmentVariablesOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListEnvironmentVariablesResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::ListEnvironmentsRequest&, const Model::ListEnvironmentsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListEnvironmentsResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::ListGitBranchesRequest&, const Model::ListGitBranchesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListGitBranchesResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::ListGitConnectionsRequest&, const Model::ListGitConnectionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListGitConnectionsResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::ListIntegrationConfigurationsRequest&,
                           const Model::ListIntegrationConfigurationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListIntegrationConfigurationsResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::ListIntegrationConnectionsRequest&,
                           const Model::ListIntegrationConnectionsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListIntegrationConnectionsResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::ListIntegrationTypesRequest&, const Model::ListIntegrationTypesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListIntegrationTypesResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::ListNetworkConnectorsRequest&, const Model::ListNetworkConnectorsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListNetworkConnectorsResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::ListPlanViolationsRequest&, const Model::ListPlanViolationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListPlanViolationsResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::ListRepositoriesRequest&, const Model::ListRepositoriesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListRepositoriesResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::ListSourceUploadsRequest&, const Model::ListSourceUploadsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListSourceUploadsResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::ListTagsForResourceRequest&, const Model::ListTagsForResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListTagsForResourceResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::PutEnvironmentVariablesRequest&,
                           const Model::PutEnvironmentVariablesOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PutEnvironmentVariablesResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::PutIdentityProviderConfigRequest&,
                           const Model::PutIdentityProviderConfigOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PutIdentityProviderConfigResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::ResetCacheRequest&, const Model::ResetCacheOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ResetCacheResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::RestoreBranchRequest&, const Model::RestoreBranchOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RestoreBranchResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::ResumeBackendRequest&, const Model::ResumeBackendOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ResumeBackendResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::RevokeApiKeyRequest&, const Model::RevokeApiKeyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RevokeApiKeyResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::RotateIdentityProviderSecretRequest&,
                           const Model::RotateIdentityProviderSecretOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RotateIdentityProviderSecretResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::StartAuthorizationFlowRequest&,
                           const Model::StartAuthorizationFlowOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StartAuthorizationFlowResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::StartCacheRevalidationRequest&,
                           const Model::StartCacheRevalidationOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StartCacheRevalidationResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::TagResourceRequest&, const Model::TagResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    TagResourceResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::UntagResourceRequest&, const Model::UntagResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UntagResourceResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::UpdateAccessControlRequest&, const Model::UpdateAccessControlOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateAccessControlResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::UpdateAliasRoutingRequest&, const Model::UpdateAliasRoutingOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateAliasRoutingResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::UpdateAppRequest&, const Model::UpdateAppOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateAppResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::UpdateDomainAssociationRequest&,
                           const Model::UpdateDomainAssociationOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateDomainAssociationResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::UpdateEnvironmentRequest&, const Model::UpdateEnvironmentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateEnvironmentResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::UpdateIntegrationConfigurationRequest&,
                           const Model::UpdateIntegrationConfigurationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateIntegrationConfigurationResponseReceivedHandler;
typedef std::function<void(const AmplifyGen3Client*, const Model::UpdateNetworkConnectorRequest&,
                           const Model::UpdateNetworkConnectorOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateNetworkConnectorResponseReceivedHandler;
/* End of service model async handlers definitions */
}  // namespace AmplifyGen3
}  // namespace Aws
