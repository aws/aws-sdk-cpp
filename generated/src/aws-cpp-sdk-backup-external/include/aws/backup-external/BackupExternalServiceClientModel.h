/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

/* Generic header includes */
#include <aws/backup-external/BackupExternalEndpointProvider.h>
#include <aws/backup-external/BackupExternalErrors.h>
#include <aws/core/client/AWSError.h>
#include <aws/core/client/AsyncCallerContext.h>
#include <aws/core/client/GenericClientConfiguration.h>
#include <aws/core/http/HttpTypes.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <functional>
#include <future>
/* End of generic header includes */

/* Service model headers required in BackupExternalClient header */
#include <aws/backup-external/model/AssociateDiskResult.h>
#include <aws/backup-external/model/CreateApplianceResult.h>
#include <aws/backup-external/model/CreateResourceProviderResult.h>
#include <aws/backup-external/model/DeleteApplianceResult.h>
#include <aws/backup-external/model/DeleteNodeResult.h>
#include <aws/backup-external/model/DeleteResourceProviderResult.h>
#include <aws/backup-external/model/DeleteResourceTargetResult.h>
#include <aws/backup-external/model/GetActivationCredentialsResult.h>
#include <aws/backup-external/model/GetAgentDownloadResult.h>
#include <aws/backup-external/model/GetAgentUpgradeSettingsResult.h>
#include <aws/backup-external/model/GetApplianceResult.h>
#include <aws/backup-external/model/GetApplianceSizingRecommendationResult.h>
#include <aws/backup-external/model/GetNodeResult.h>
#include <aws/backup-external/model/GetResourceProviderResult.h>
#include <aws/backup-external/model/GetResourceTargetResult.h>
#include <aws/backup-external/model/ListAppliancesRequest.h>
#include <aws/backup-external/model/ListAppliancesResult.h>
#include <aws/backup-external/model/ListDisksResult.h>
#include <aws/backup-external/model/ListNodesResult.h>
#include <aws/backup-external/model/ListResourceProvidersRequest.h>
#include <aws/backup-external/model/ListResourceProvidersResult.h>
#include <aws/backup-external/model/ListResourceTargetsRequest.h>
#include <aws/backup-external/model/ListResourceTargetsResult.h>
#include <aws/backup-external/model/ListTagsResult.h>
#include <aws/backup-external/model/PutAgentUpgradeSettingsResult.h>
#include <aws/backup-external/model/StartResourceProviderAgentUpgradeResult.h>
#include <aws/backup-external/model/StartResourceProviderMigrationResult.h>
#include <aws/backup-external/model/StartResourceProviderSyncResult.h>
#include <aws/backup-external/model/TagResourceResult.h>
#include <aws/backup-external/model/UntagResourceResult.h>
#include <aws/backup-external/model/UpdateApplianceResult.h>
#include <aws/backup-external/model/UpdateResourceProviderResult.h>
#include <aws/backup-external/model/UpdateResourceTargetResult.h>
#include <aws/backup-external/model/VerifyNodesResult.h>
/* End of service model headers required in BackupExternalClient header */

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

namespace BackupExternal {
using BackupExternalClientConfiguration = Aws::Client::GenericClientConfiguration;
using BackupExternalEndpointProviderBase = Aws::BackupExternal::Endpoint::BackupExternalEndpointProviderBase;
using BackupExternalEndpointProvider = Aws::BackupExternal::Endpoint::BackupExternalEndpointProvider;

namespace Model {
/* Service model forward declarations required in BackupExternalClient header */
class AssociateDiskRequest;
class CreateApplianceRequest;
class CreateResourceProviderRequest;
class DeleteApplianceRequest;
class DeleteNodeRequest;
class DeleteResourceProviderRequest;
class DeleteResourceTargetRequest;
class GetActivationCredentialsRequest;
class GetAgentDownloadRequest;
class GetAgentUpgradeSettingsRequest;
class GetApplianceRequest;
class GetApplianceSizingRecommendationRequest;
class GetNodeRequest;
class GetResourceProviderRequest;
class GetResourceTargetRequest;
class ListAppliancesRequest;
class ListDisksRequest;
class ListNodesRequest;
class ListResourceProvidersRequest;
class ListResourceTargetsRequest;
class ListTagsRequest;
class PutAgentUpgradeSettingsRequest;
class StartResourceProviderAgentUpgradeRequest;
class StartResourceProviderMigrationRequest;
class StartResourceProviderSyncRequest;
class TagResourceRequest;
class UntagResourceRequest;
class UpdateApplianceRequest;
class UpdateResourceProviderRequest;
class UpdateResourceTargetRequest;
class VerifyNodesRequest;
/* End of service model forward declarations required in BackupExternalClient header */

/* Service model Outcome class definitions */
typedef Aws::Utils::Outcome<AssociateDiskResult, BackupExternalError> AssociateDiskOutcome;
typedef Aws::Utils::Outcome<CreateApplianceResult, BackupExternalError> CreateApplianceOutcome;
typedef Aws::Utils::Outcome<CreateResourceProviderResult, BackupExternalError> CreateResourceProviderOutcome;
typedef Aws::Utils::Outcome<DeleteApplianceResult, BackupExternalError> DeleteApplianceOutcome;
typedef Aws::Utils::Outcome<DeleteNodeResult, BackupExternalError> DeleteNodeOutcome;
typedef Aws::Utils::Outcome<DeleteResourceProviderResult, BackupExternalError> DeleteResourceProviderOutcome;
typedef Aws::Utils::Outcome<DeleteResourceTargetResult, BackupExternalError> DeleteResourceTargetOutcome;
typedef Aws::Utils::Outcome<GetActivationCredentialsResult, BackupExternalError> GetActivationCredentialsOutcome;
typedef Aws::Utils::Outcome<GetAgentDownloadResult, BackupExternalError> GetAgentDownloadOutcome;
typedef Aws::Utils::Outcome<GetAgentUpgradeSettingsResult, BackupExternalError> GetAgentUpgradeSettingsOutcome;
typedef Aws::Utils::Outcome<GetApplianceResult, BackupExternalError> GetApplianceOutcome;
typedef Aws::Utils::Outcome<GetApplianceSizingRecommendationResult, BackupExternalError> GetApplianceSizingRecommendationOutcome;
typedef Aws::Utils::Outcome<GetNodeResult, BackupExternalError> GetNodeOutcome;
typedef Aws::Utils::Outcome<GetResourceProviderResult, BackupExternalError> GetResourceProviderOutcome;
typedef Aws::Utils::Outcome<GetResourceTargetResult, BackupExternalError> GetResourceTargetOutcome;
typedef Aws::Utils::Outcome<ListAppliancesResult, BackupExternalError> ListAppliancesOutcome;
typedef Aws::Utils::Outcome<ListDisksResult, BackupExternalError> ListDisksOutcome;
typedef Aws::Utils::Outcome<ListNodesResult, BackupExternalError> ListNodesOutcome;
typedef Aws::Utils::Outcome<ListResourceProvidersResult, BackupExternalError> ListResourceProvidersOutcome;
typedef Aws::Utils::Outcome<ListResourceTargetsResult, BackupExternalError> ListResourceTargetsOutcome;
typedef Aws::Utils::Outcome<ListTagsResult, BackupExternalError> ListTagsOutcome;
typedef Aws::Utils::Outcome<PutAgentUpgradeSettingsResult, BackupExternalError> PutAgentUpgradeSettingsOutcome;
typedef Aws::Utils::Outcome<StartResourceProviderAgentUpgradeResult, BackupExternalError> StartResourceProviderAgentUpgradeOutcome;
typedef Aws::Utils::Outcome<StartResourceProviderMigrationResult, BackupExternalError> StartResourceProviderMigrationOutcome;
typedef Aws::Utils::Outcome<StartResourceProviderSyncResult, BackupExternalError> StartResourceProviderSyncOutcome;
typedef Aws::Utils::Outcome<TagResourceResult, BackupExternalError> TagResourceOutcome;
typedef Aws::Utils::Outcome<UntagResourceResult, BackupExternalError> UntagResourceOutcome;
typedef Aws::Utils::Outcome<UpdateApplianceResult, BackupExternalError> UpdateApplianceOutcome;
typedef Aws::Utils::Outcome<UpdateResourceProviderResult, BackupExternalError> UpdateResourceProviderOutcome;
typedef Aws::Utils::Outcome<UpdateResourceTargetResult, BackupExternalError> UpdateResourceTargetOutcome;
typedef Aws::Utils::Outcome<VerifyNodesResult, BackupExternalError> VerifyNodesOutcome;
/* End of service model Outcome class definitions */

/* Service model Outcome callable definitions */
typedef std::future<AssociateDiskOutcome> AssociateDiskOutcomeCallable;
typedef std::future<CreateApplianceOutcome> CreateApplianceOutcomeCallable;
typedef std::future<CreateResourceProviderOutcome> CreateResourceProviderOutcomeCallable;
typedef std::future<DeleteApplianceOutcome> DeleteApplianceOutcomeCallable;
typedef std::future<DeleteNodeOutcome> DeleteNodeOutcomeCallable;
typedef std::future<DeleteResourceProviderOutcome> DeleteResourceProviderOutcomeCallable;
typedef std::future<DeleteResourceTargetOutcome> DeleteResourceTargetOutcomeCallable;
typedef std::future<GetActivationCredentialsOutcome> GetActivationCredentialsOutcomeCallable;
typedef std::future<GetAgentDownloadOutcome> GetAgentDownloadOutcomeCallable;
typedef std::future<GetAgentUpgradeSettingsOutcome> GetAgentUpgradeSettingsOutcomeCallable;
typedef std::future<GetApplianceOutcome> GetApplianceOutcomeCallable;
typedef std::future<GetApplianceSizingRecommendationOutcome> GetApplianceSizingRecommendationOutcomeCallable;
typedef std::future<GetNodeOutcome> GetNodeOutcomeCallable;
typedef std::future<GetResourceProviderOutcome> GetResourceProviderOutcomeCallable;
typedef std::future<GetResourceTargetOutcome> GetResourceTargetOutcomeCallable;
typedef std::future<ListAppliancesOutcome> ListAppliancesOutcomeCallable;
typedef std::future<ListDisksOutcome> ListDisksOutcomeCallable;
typedef std::future<ListNodesOutcome> ListNodesOutcomeCallable;
typedef std::future<ListResourceProvidersOutcome> ListResourceProvidersOutcomeCallable;
typedef std::future<ListResourceTargetsOutcome> ListResourceTargetsOutcomeCallable;
typedef std::future<ListTagsOutcome> ListTagsOutcomeCallable;
typedef std::future<PutAgentUpgradeSettingsOutcome> PutAgentUpgradeSettingsOutcomeCallable;
typedef std::future<StartResourceProviderAgentUpgradeOutcome> StartResourceProviderAgentUpgradeOutcomeCallable;
typedef std::future<StartResourceProviderMigrationOutcome> StartResourceProviderMigrationOutcomeCallable;
typedef std::future<StartResourceProviderSyncOutcome> StartResourceProviderSyncOutcomeCallable;
typedef std::future<TagResourceOutcome> TagResourceOutcomeCallable;
typedef std::future<UntagResourceOutcome> UntagResourceOutcomeCallable;
typedef std::future<UpdateApplianceOutcome> UpdateApplianceOutcomeCallable;
typedef std::future<UpdateResourceProviderOutcome> UpdateResourceProviderOutcomeCallable;
typedef std::future<UpdateResourceTargetOutcome> UpdateResourceTargetOutcomeCallable;
typedef std::future<VerifyNodesOutcome> VerifyNodesOutcomeCallable;
/* End of service model Outcome callable definitions */
}  // namespace Model

class BackupExternalClient;

/* Service model async handlers definitions */
typedef std::function<void(const BackupExternalClient*, const Model::AssociateDiskRequest&, const Model::AssociateDiskOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociateDiskResponseReceivedHandler;
typedef std::function<void(const BackupExternalClient*, const Model::CreateApplianceRequest&, const Model::CreateApplianceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateApplianceResponseReceivedHandler;
typedef std::function<void(const BackupExternalClient*, const Model::CreateResourceProviderRequest&,
                           const Model::CreateResourceProviderOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateResourceProviderResponseReceivedHandler;
typedef std::function<void(const BackupExternalClient*, const Model::DeleteApplianceRequest&, const Model::DeleteApplianceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteApplianceResponseReceivedHandler;
typedef std::function<void(const BackupExternalClient*, const Model::DeleteNodeRequest&, const Model::DeleteNodeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteNodeResponseReceivedHandler;
typedef std::function<void(const BackupExternalClient*, const Model::DeleteResourceProviderRequest&,
                           const Model::DeleteResourceProviderOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteResourceProviderResponseReceivedHandler;
typedef std::function<void(const BackupExternalClient*, const Model::DeleteResourceTargetRequest&,
                           const Model::DeleteResourceTargetOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteResourceTargetResponseReceivedHandler;
typedef std::function<void(const BackupExternalClient*, const Model::GetActivationCredentialsRequest&,
                           const Model::GetActivationCredentialsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetActivationCredentialsResponseReceivedHandler;
typedef std::function<void(const BackupExternalClient*, const Model::GetAgentDownloadRequest&, const Model::GetAgentDownloadOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetAgentDownloadResponseReceivedHandler;
typedef std::function<void(const BackupExternalClient*, const Model::GetAgentUpgradeSettingsRequest&,
                           const Model::GetAgentUpgradeSettingsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetAgentUpgradeSettingsResponseReceivedHandler;
typedef std::function<void(const BackupExternalClient*, const Model::GetApplianceRequest&, const Model::GetApplianceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetApplianceResponseReceivedHandler;
typedef std::function<void(const BackupExternalClient*, const Model::GetApplianceSizingRecommendationRequest&,
                           const Model::GetApplianceSizingRecommendationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetApplianceSizingRecommendationResponseReceivedHandler;
typedef std::function<void(const BackupExternalClient*, const Model::GetNodeRequest&, const Model::GetNodeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetNodeResponseReceivedHandler;
typedef std::function<void(const BackupExternalClient*, const Model::GetResourceProviderRequest&, const Model::GetResourceProviderOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetResourceProviderResponseReceivedHandler;
typedef std::function<void(const BackupExternalClient*, const Model::GetResourceTargetRequest&, const Model::GetResourceTargetOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetResourceTargetResponseReceivedHandler;
typedef std::function<void(const BackupExternalClient*, const Model::ListAppliancesRequest&, const Model::ListAppliancesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListAppliancesResponseReceivedHandler;
typedef std::function<void(const BackupExternalClient*, const Model::ListDisksRequest&, const Model::ListDisksOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListDisksResponseReceivedHandler;
typedef std::function<void(const BackupExternalClient*, const Model::ListNodesRequest&, const Model::ListNodesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListNodesResponseReceivedHandler;
typedef std::function<void(const BackupExternalClient*, const Model::ListResourceProvidersRequest&,
                           const Model::ListResourceProvidersOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListResourceProvidersResponseReceivedHandler;
typedef std::function<void(const BackupExternalClient*, const Model::ListResourceTargetsRequest&, const Model::ListResourceTargetsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListResourceTargetsResponseReceivedHandler;
typedef std::function<void(const BackupExternalClient*, const Model::ListTagsRequest&, const Model::ListTagsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListTagsResponseReceivedHandler;
typedef std::function<void(const BackupExternalClient*, const Model::PutAgentUpgradeSettingsRequest&,
                           const Model::PutAgentUpgradeSettingsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PutAgentUpgradeSettingsResponseReceivedHandler;
typedef std::function<void(const BackupExternalClient*, const Model::StartResourceProviderAgentUpgradeRequest&,
                           const Model::StartResourceProviderAgentUpgradeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StartResourceProviderAgentUpgradeResponseReceivedHandler;
typedef std::function<void(const BackupExternalClient*, const Model::StartResourceProviderMigrationRequest&,
                           const Model::StartResourceProviderMigrationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StartResourceProviderMigrationResponseReceivedHandler;
typedef std::function<void(const BackupExternalClient*, const Model::StartResourceProviderSyncRequest&,
                           const Model::StartResourceProviderSyncOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StartResourceProviderSyncResponseReceivedHandler;
typedef std::function<void(const BackupExternalClient*, const Model::TagResourceRequest&, const Model::TagResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    TagResourceResponseReceivedHandler;
typedef std::function<void(const BackupExternalClient*, const Model::UntagResourceRequest&, const Model::UntagResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UntagResourceResponseReceivedHandler;
typedef std::function<void(const BackupExternalClient*, const Model::UpdateApplianceRequest&, const Model::UpdateApplianceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateApplianceResponseReceivedHandler;
typedef std::function<void(const BackupExternalClient*, const Model::UpdateResourceProviderRequest&,
                           const Model::UpdateResourceProviderOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateResourceProviderResponseReceivedHandler;
typedef std::function<void(const BackupExternalClient*, const Model::UpdateResourceTargetRequest&,
                           const Model::UpdateResourceTargetOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateResourceTargetResponseReceivedHandler;
typedef std::function<void(const BackupExternalClient*, const Model::VerifyNodesRequest&, const Model::VerifyNodesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    VerifyNodesResponseReceivedHandler;
/* End of service model async handlers definitions */
}  // namespace BackupExternal
}  // namespace Aws
