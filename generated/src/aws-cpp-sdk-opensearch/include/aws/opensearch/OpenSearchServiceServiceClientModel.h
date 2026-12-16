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
#include <aws/opensearch/OpenSearchServiceEndpointProvider.h>
#include <aws/opensearch/OpenSearchServiceErrors.h>

#include <functional>
#include <future>
/* End of generic header includes */

/* Service model headers required in OpenSearchServiceClient header */
#include <aws/core/NoResult.h>
#include <aws/opensearch/model/AcceptInboundConnectionResult.h>
#include <aws/opensearch/model/AddDataSourceResult.h>
#include <aws/opensearch/model/AddDirectQueryDataSourceResult.h>
#include <aws/opensearch/model/AddReplicationPeerResult.h>
#include <aws/opensearch/model/AssociatePackageResult.h>
#include <aws/opensearch/model/AssociatePackagesResult.h>
#include <aws/opensearch/model/AttachDataSourceResult.h>
#include <aws/opensearch/model/AuthorizeVpcEndpointAccessResult.h>
#include <aws/opensearch/model/CancelDomainConfigChangeResult.h>
#include <aws/opensearch/model/CancelIngestionJobResult.h>
#include <aws/opensearch/model/CancelServiceSoftwareUpdateResult.h>
#include <aws/opensearch/model/CompareDomainConfigurationResult.h>
#include <aws/opensearch/model/CreateApplicationResult.h>
#include <aws/opensearch/model/CreateDomainResult.h>
#include <aws/opensearch/model/CreateIndexResult.h>
#include <aws/opensearch/model/CreateIngestionJobResult.h>
#include <aws/opensearch/model/CreateIngestionStreamResult.h>
#include <aws/opensearch/model/CreateOutboundConnectionResult.h>
#include <aws/opensearch/model/CreatePackageResult.h>
#include <aws/opensearch/model/CreateVpcEndpointResult.h>
#include <aws/opensearch/model/DeleteApplicationResult.h>
#include <aws/opensearch/model/DeleteDataSourceResult.h>
#include <aws/opensearch/model/DeleteDomainResult.h>
#include <aws/opensearch/model/DeleteInboundConnectionResult.h>
#include <aws/opensearch/model/DeleteIndexResult.h>
#include <aws/opensearch/model/DeleteIngestionStreamResult.h>
#include <aws/opensearch/model/DeleteOutboundConnectionResult.h>
#include <aws/opensearch/model/DeletePackageResult.h>
#include <aws/opensearch/model/DeleteVpcEndpointResult.h>
#include <aws/opensearch/model/DeregisterCapabilityResult.h>
#include <aws/opensearch/model/DescribeDataSourceAttachmentResult.h>
#include <aws/opensearch/model/DescribeDomainAutoTunesResult.h>
#include <aws/opensearch/model/DescribeDomainChangeProgressResult.h>
#include <aws/opensearch/model/DescribeDomainConfigResult.h>
#include <aws/opensearch/model/DescribeDomainHealthResult.h>
#include <aws/opensearch/model/DescribeDomainNodesResult.h>
#include <aws/opensearch/model/DescribeDomainReplicationResult.h>
#include <aws/opensearch/model/DescribeDomainResult.h>
#include <aws/opensearch/model/DescribeDomainsResult.h>
#include <aws/opensearch/model/DescribeDryRunProgressResult.h>
#include <aws/opensearch/model/DescribeInboundConnectionsRequest.h>
#include <aws/opensearch/model/DescribeInboundConnectionsResult.h>
#include <aws/opensearch/model/DescribeInsightDetailsResult.h>
#include <aws/opensearch/model/DescribeInstanceTypeLimitsResult.h>
#include <aws/opensearch/model/DescribeOutboundConnectionsRequest.h>
#include <aws/opensearch/model/DescribeOutboundConnectionsResult.h>
#include <aws/opensearch/model/DescribePackagesRequest.h>
#include <aws/opensearch/model/DescribePackagesResult.h>
#include <aws/opensearch/model/DescribeReservedInstanceOfferingsRequest.h>
#include <aws/opensearch/model/DescribeReservedInstanceOfferingsResult.h>
#include <aws/opensearch/model/DescribeReservedInstancesRequest.h>
#include <aws/opensearch/model/DescribeReservedInstancesResult.h>
#include <aws/opensearch/model/DescribeVpcEndpointsResult.h>
#include <aws/opensearch/model/DetachDataSourceResult.h>
#include <aws/opensearch/model/DissociatePackageResult.h>
#include <aws/opensearch/model/DissociatePackagesResult.h>
#include <aws/opensearch/model/FailoverReplicationResult.h>
#include <aws/opensearch/model/GetApplicationResult.h>
#include <aws/opensearch/model/GetCapabilityResult.h>
#include <aws/opensearch/model/GetCompatibleVersionsRequest.h>
#include <aws/opensearch/model/GetCompatibleVersionsResult.h>
#include <aws/opensearch/model/GetDataSourceResult.h>
#include <aws/opensearch/model/GetDefaultApplicationSettingRequest.h>
#include <aws/opensearch/model/GetDefaultApplicationSettingResult.h>
#include <aws/opensearch/model/GetDirectQueryDataSourceResult.h>
#include <aws/opensearch/model/GetDomainMaintenanceStatusResult.h>
#include <aws/opensearch/model/GetIndexResult.h>
#include <aws/opensearch/model/GetIngestionJobResult.h>
#include <aws/opensearch/model/GetIngestionStreamResult.h>
#include <aws/opensearch/model/GetMigrationResult.h>
#include <aws/opensearch/model/GetPackageVersionHistoryResult.h>
#include <aws/opensearch/model/GetUpgradeHistoryResult.h>
#include <aws/opensearch/model/GetUpgradeStatusResult.h>
#include <aws/opensearch/model/InsightFeedbackResult.h>
#include <aws/opensearch/model/ListApplicationsRequest.h>
#include <aws/opensearch/model/ListApplicationsResult.h>
#include <aws/opensearch/model/ListDataSourceAttachmentsResult.h>
#include <aws/opensearch/model/ListDataSourcesResult.h>
#include <aws/opensearch/model/ListDirectQueryDataSourcesRequest.h>
#include <aws/opensearch/model/ListDirectQueryDataSourcesResult.h>
#include <aws/opensearch/model/ListDomainMaintenancesResult.h>
#include <aws/opensearch/model/ListDomainNamesRequest.h>
#include <aws/opensearch/model/ListDomainNamesResult.h>
#include <aws/opensearch/model/ListDomainsForPackageResult.h>
#include <aws/opensearch/model/ListIngestionJobsResult.h>
#include <aws/opensearch/model/ListIngestionStreamsResult.h>
#include <aws/opensearch/model/ListInsightsResult.h>
#include <aws/opensearch/model/ListInstanceTypeDetailsResult.h>
#include <aws/opensearch/model/ListMigrationsResult.h>
#include <aws/opensearch/model/ListPackagesForDomainResult.h>
#include <aws/opensearch/model/ListScheduledActionsResult.h>
#include <aws/opensearch/model/ListTagsResult.h>
#include <aws/opensearch/model/ListVersionsRequest.h>
#include <aws/opensearch/model/ListVersionsResult.h>
#include <aws/opensearch/model/ListVpcEndpointAccessResult.h>
#include <aws/opensearch/model/ListVpcEndpointsForDomainResult.h>
#include <aws/opensearch/model/ListVpcEndpointsRequest.h>
#include <aws/opensearch/model/ListVpcEndpointsResult.h>
#include <aws/opensearch/model/PurchaseReservedInstanceOfferingResult.h>
#include <aws/opensearch/model/PutDefaultApplicationSettingResult.h>
#include <aws/opensearch/model/RegisterCapabilityResult.h>
#include <aws/opensearch/model/RejectInboundConnectionResult.h>
#include <aws/opensearch/model/RemoveReplicationPeerResult.h>
#include <aws/opensearch/model/RevokeVpcEndpointAccessResult.h>
#include <aws/opensearch/model/RollbackServiceSoftwareUpdateResult.h>
#include <aws/opensearch/model/StartDomainMaintenanceResult.h>
#include <aws/opensearch/model/StartMigrationResult.h>
#include <aws/opensearch/model/StartServiceSoftwareUpdateResult.h>
#include <aws/opensearch/model/SwitchoverReplicationResult.h>
#include <aws/opensearch/model/UpdateApplicationResult.h>
#include <aws/opensearch/model/UpdateCloneResult.h>
#include <aws/opensearch/model/UpdateDataSourceResult.h>
#include <aws/opensearch/model/UpdateDirectQueryDataSourceResult.h>
#include <aws/opensearch/model/UpdateDomainConfigResult.h>
#include <aws/opensearch/model/UpdateIndexResult.h>
#include <aws/opensearch/model/UpdatePackageResult.h>
#include <aws/opensearch/model/UpdatePackageScopeResult.h>
#include <aws/opensearch/model/UpdateScheduledActionResult.h>
#include <aws/opensearch/model/UpdateVpcEndpointResult.h>
#include <aws/opensearch/model/UpgradeDomainResult.h>
/* End of service model headers required in OpenSearchServiceClient header */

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

namespace OpenSearchService {
using OpenSearchServiceClientConfiguration = Aws::Client::GenericClientConfiguration;
using OpenSearchServiceEndpointProviderBase = Aws::OpenSearchService::Endpoint::OpenSearchServiceEndpointProviderBase;
using OpenSearchServiceEndpointProvider = Aws::OpenSearchService::Endpoint::OpenSearchServiceEndpointProvider;

namespace Model {
/* Service model forward declarations required in OpenSearchServiceClient header */
class AcceptInboundConnectionRequest;
class AddDataSourceRequest;
class AddDirectQueryDataSourceRequest;
class AddReplicationPeerRequest;
class AddTagsRequest;
class AssociatePackageRequest;
class AssociatePackagesRequest;
class AttachDataSourceRequest;
class AuthorizeVpcEndpointAccessRequest;
class CancelDomainConfigChangeRequest;
class CancelIngestionJobRequest;
class CancelServiceSoftwareUpdateRequest;
class CompareDomainConfigurationRequest;
class CreateApplicationRequest;
class CreateDomainRequest;
class CreateIndexRequest;
class CreateIngestionJobRequest;
class CreateIngestionStreamRequest;
class CreateOutboundConnectionRequest;
class CreatePackageRequest;
class CreateVpcEndpointRequest;
class DeleteApplicationRequest;
class DeleteDataSourceRequest;
class DeleteDirectQueryDataSourceRequest;
class DeleteDomainRequest;
class DeleteInboundConnectionRequest;
class DeleteIndexRequest;
class DeleteIngestionStreamRequest;
class DeleteOutboundConnectionRequest;
class DeletePackageRequest;
class DeleteVpcEndpointRequest;
class DeregisterCapabilityRequest;
class DescribeDataSourceAttachmentRequest;
class DescribeDomainRequest;
class DescribeDomainAutoTunesRequest;
class DescribeDomainChangeProgressRequest;
class DescribeDomainConfigRequest;
class DescribeDomainHealthRequest;
class DescribeDomainNodesRequest;
class DescribeDomainReplicationRequest;
class DescribeDomainsRequest;
class DescribeDryRunProgressRequest;
class DescribeInboundConnectionsRequest;
class DescribeInsightDetailsRequest;
class DescribeInstanceTypeLimitsRequest;
class DescribeOutboundConnectionsRequest;
class DescribePackagesRequest;
class DescribeReservedInstanceOfferingsRequest;
class DescribeReservedInstancesRequest;
class DescribeVpcEndpointsRequest;
class DetachDataSourceRequest;
class DissociatePackageRequest;
class DissociatePackagesRequest;
class FailoverReplicationRequest;
class GetApplicationRequest;
class GetCapabilityRequest;
class GetCompatibleVersionsRequest;
class GetDataSourceRequest;
class GetDefaultApplicationSettingRequest;
class GetDirectQueryDataSourceRequest;
class GetDomainMaintenanceStatusRequest;
class GetIndexRequest;
class GetIngestionJobRequest;
class GetIngestionStreamRequest;
class GetMigrationRequest;
class GetPackageVersionHistoryRequest;
class GetUpgradeHistoryRequest;
class GetUpgradeStatusRequest;
class InsightFeedbackRequest;
class ListApplicationsRequest;
class ListDataSourceAttachmentsRequest;
class ListDataSourcesRequest;
class ListDirectQueryDataSourcesRequest;
class ListDomainMaintenancesRequest;
class ListDomainNamesRequest;
class ListDomainsForPackageRequest;
class ListIngestionJobsRequest;
class ListIngestionStreamsRequest;
class ListInsightsRequest;
class ListInstanceTypeDetailsRequest;
class ListMigrationsRequest;
class ListPackagesForDomainRequest;
class ListScheduledActionsRequest;
class ListTagsRequest;
class ListVersionsRequest;
class ListVpcEndpointAccessRequest;
class ListVpcEndpointsRequest;
class ListVpcEndpointsForDomainRequest;
class PurchaseReservedInstanceOfferingRequest;
class PutDefaultApplicationSettingRequest;
class RegisterCapabilityRequest;
class RejectInboundConnectionRequest;
class RemoveReplicationPeerRequest;
class RemoveTagsRequest;
class RevokeVpcEndpointAccessRequest;
class RollbackServiceSoftwareUpdateRequest;
class StartDomainMaintenanceRequest;
class StartMigrationRequest;
class StartServiceSoftwareUpdateRequest;
class SwitchoverReplicationRequest;
class UpdateApplicationRequest;
class UpdateCloneRequest;
class UpdateDataSourceRequest;
class UpdateDirectQueryDataSourceRequest;
class UpdateDomainConfigRequest;
class UpdateIndexRequest;
class UpdatePackageRequest;
class UpdatePackageScopeRequest;
class UpdateScheduledActionRequest;
class UpdateVpcEndpointRequest;
class UpgradeDomainRequest;
/* End of service model forward declarations required in OpenSearchServiceClient header */

/* Service model Outcome class definitions */
typedef Aws::Utils::Outcome<AcceptInboundConnectionResult, OpenSearchServiceError> AcceptInboundConnectionOutcome;
typedef Aws::Utils::Outcome<AddDataSourceResult, OpenSearchServiceError> AddDataSourceOutcome;
typedef Aws::Utils::Outcome<AddDirectQueryDataSourceResult, OpenSearchServiceError> AddDirectQueryDataSourceOutcome;
typedef Aws::Utils::Outcome<AddReplicationPeerResult, OpenSearchServiceError> AddReplicationPeerOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, OpenSearchServiceError> AddTagsOutcome;
typedef Aws::Utils::Outcome<AssociatePackageResult, OpenSearchServiceError> AssociatePackageOutcome;
typedef Aws::Utils::Outcome<AssociatePackagesResult, OpenSearchServiceError> AssociatePackagesOutcome;
typedef Aws::Utils::Outcome<AttachDataSourceResult, OpenSearchServiceError> AttachDataSourceOutcome;
typedef Aws::Utils::Outcome<AuthorizeVpcEndpointAccessResult, OpenSearchServiceError> AuthorizeVpcEndpointAccessOutcome;
typedef Aws::Utils::Outcome<CancelDomainConfigChangeResult, OpenSearchServiceError> CancelDomainConfigChangeOutcome;
typedef Aws::Utils::Outcome<CancelIngestionJobResult, OpenSearchServiceError> CancelIngestionJobOutcome;
typedef Aws::Utils::Outcome<CancelServiceSoftwareUpdateResult, OpenSearchServiceError> CancelServiceSoftwareUpdateOutcome;
typedef Aws::Utils::Outcome<CompareDomainConfigurationResult, OpenSearchServiceError> CompareDomainConfigurationOutcome;
typedef Aws::Utils::Outcome<CreateApplicationResult, OpenSearchServiceError> CreateApplicationOutcome;
typedef Aws::Utils::Outcome<CreateDomainResult, OpenSearchServiceError> CreateDomainOutcome;
typedef Aws::Utils::Outcome<CreateIndexResult, OpenSearchServiceError> CreateIndexOutcome;
typedef Aws::Utils::Outcome<CreateIngestionJobResult, OpenSearchServiceError> CreateIngestionJobOutcome;
typedef Aws::Utils::Outcome<CreateIngestionStreamResult, OpenSearchServiceError> CreateIngestionStreamOutcome;
typedef Aws::Utils::Outcome<CreateOutboundConnectionResult, OpenSearchServiceError> CreateOutboundConnectionOutcome;
typedef Aws::Utils::Outcome<CreatePackageResult, OpenSearchServiceError> CreatePackageOutcome;
typedef Aws::Utils::Outcome<CreateVpcEndpointResult, OpenSearchServiceError> CreateVpcEndpointOutcome;
typedef Aws::Utils::Outcome<DeleteApplicationResult, OpenSearchServiceError> DeleteApplicationOutcome;
typedef Aws::Utils::Outcome<DeleteDataSourceResult, OpenSearchServiceError> DeleteDataSourceOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, OpenSearchServiceError> DeleteDirectQueryDataSourceOutcome;
typedef Aws::Utils::Outcome<DeleteDomainResult, OpenSearchServiceError> DeleteDomainOutcome;
typedef Aws::Utils::Outcome<DeleteInboundConnectionResult, OpenSearchServiceError> DeleteInboundConnectionOutcome;
typedef Aws::Utils::Outcome<DeleteIndexResult, OpenSearchServiceError> DeleteIndexOutcome;
typedef Aws::Utils::Outcome<DeleteIngestionStreamResult, OpenSearchServiceError> DeleteIngestionStreamOutcome;
typedef Aws::Utils::Outcome<DeleteOutboundConnectionResult, OpenSearchServiceError> DeleteOutboundConnectionOutcome;
typedef Aws::Utils::Outcome<DeletePackageResult, OpenSearchServiceError> DeletePackageOutcome;
typedef Aws::Utils::Outcome<DeleteVpcEndpointResult, OpenSearchServiceError> DeleteVpcEndpointOutcome;
typedef Aws::Utils::Outcome<DeregisterCapabilityResult, OpenSearchServiceError> DeregisterCapabilityOutcome;
typedef Aws::Utils::Outcome<DescribeDataSourceAttachmentResult, OpenSearchServiceError> DescribeDataSourceAttachmentOutcome;
typedef Aws::Utils::Outcome<DescribeDomainResult, OpenSearchServiceError> DescribeDomainOutcome;
typedef Aws::Utils::Outcome<DescribeDomainAutoTunesResult, OpenSearchServiceError> DescribeDomainAutoTunesOutcome;
typedef Aws::Utils::Outcome<DescribeDomainChangeProgressResult, OpenSearchServiceError> DescribeDomainChangeProgressOutcome;
typedef Aws::Utils::Outcome<DescribeDomainConfigResult, OpenSearchServiceError> DescribeDomainConfigOutcome;
typedef Aws::Utils::Outcome<DescribeDomainHealthResult, OpenSearchServiceError> DescribeDomainHealthOutcome;
typedef Aws::Utils::Outcome<DescribeDomainNodesResult, OpenSearchServiceError> DescribeDomainNodesOutcome;
typedef Aws::Utils::Outcome<DescribeDomainReplicationResult, OpenSearchServiceError> DescribeDomainReplicationOutcome;
typedef Aws::Utils::Outcome<DescribeDomainsResult, OpenSearchServiceError> DescribeDomainsOutcome;
typedef Aws::Utils::Outcome<DescribeDryRunProgressResult, OpenSearchServiceError> DescribeDryRunProgressOutcome;
typedef Aws::Utils::Outcome<DescribeInboundConnectionsResult, OpenSearchServiceError> DescribeInboundConnectionsOutcome;
typedef Aws::Utils::Outcome<DescribeInsightDetailsResult, OpenSearchServiceError> DescribeInsightDetailsOutcome;
typedef Aws::Utils::Outcome<DescribeInstanceTypeLimitsResult, OpenSearchServiceError> DescribeInstanceTypeLimitsOutcome;
typedef Aws::Utils::Outcome<DescribeOutboundConnectionsResult, OpenSearchServiceError> DescribeOutboundConnectionsOutcome;
typedef Aws::Utils::Outcome<DescribePackagesResult, OpenSearchServiceError> DescribePackagesOutcome;
typedef Aws::Utils::Outcome<DescribeReservedInstanceOfferingsResult, OpenSearchServiceError> DescribeReservedInstanceOfferingsOutcome;
typedef Aws::Utils::Outcome<DescribeReservedInstancesResult, OpenSearchServiceError> DescribeReservedInstancesOutcome;
typedef Aws::Utils::Outcome<DescribeVpcEndpointsResult, OpenSearchServiceError> DescribeVpcEndpointsOutcome;
typedef Aws::Utils::Outcome<DetachDataSourceResult, OpenSearchServiceError> DetachDataSourceOutcome;
typedef Aws::Utils::Outcome<DissociatePackageResult, OpenSearchServiceError> DissociatePackageOutcome;
typedef Aws::Utils::Outcome<DissociatePackagesResult, OpenSearchServiceError> DissociatePackagesOutcome;
typedef Aws::Utils::Outcome<FailoverReplicationResult, OpenSearchServiceError> FailoverReplicationOutcome;
typedef Aws::Utils::Outcome<GetApplicationResult, OpenSearchServiceError> GetApplicationOutcome;
typedef Aws::Utils::Outcome<GetCapabilityResult, OpenSearchServiceError> GetCapabilityOutcome;
typedef Aws::Utils::Outcome<GetCompatibleVersionsResult, OpenSearchServiceError> GetCompatibleVersionsOutcome;
typedef Aws::Utils::Outcome<GetDataSourceResult, OpenSearchServiceError> GetDataSourceOutcome;
typedef Aws::Utils::Outcome<GetDefaultApplicationSettingResult, OpenSearchServiceError> GetDefaultApplicationSettingOutcome;
typedef Aws::Utils::Outcome<GetDirectQueryDataSourceResult, OpenSearchServiceError> GetDirectQueryDataSourceOutcome;
typedef Aws::Utils::Outcome<GetDomainMaintenanceStatusResult, OpenSearchServiceError> GetDomainMaintenanceStatusOutcome;
typedef Aws::Utils::Outcome<GetIndexResult, OpenSearchServiceError> GetIndexOutcome;
typedef Aws::Utils::Outcome<GetIngestionJobResult, OpenSearchServiceError> GetIngestionJobOutcome;
typedef Aws::Utils::Outcome<GetIngestionStreamResult, OpenSearchServiceError> GetIngestionStreamOutcome;
typedef Aws::Utils::Outcome<GetMigrationResult, OpenSearchServiceError> GetMigrationOutcome;
typedef Aws::Utils::Outcome<GetPackageVersionHistoryResult, OpenSearchServiceError> GetPackageVersionHistoryOutcome;
typedef Aws::Utils::Outcome<GetUpgradeHistoryResult, OpenSearchServiceError> GetUpgradeHistoryOutcome;
typedef Aws::Utils::Outcome<GetUpgradeStatusResult, OpenSearchServiceError> GetUpgradeStatusOutcome;
typedef Aws::Utils::Outcome<InsightFeedbackResult, OpenSearchServiceError> InsightFeedbackOutcome;
typedef Aws::Utils::Outcome<ListApplicationsResult, OpenSearchServiceError> ListApplicationsOutcome;
typedef Aws::Utils::Outcome<ListDataSourceAttachmentsResult, OpenSearchServiceError> ListDataSourceAttachmentsOutcome;
typedef Aws::Utils::Outcome<ListDataSourcesResult, OpenSearchServiceError> ListDataSourcesOutcome;
typedef Aws::Utils::Outcome<ListDirectQueryDataSourcesResult, OpenSearchServiceError> ListDirectQueryDataSourcesOutcome;
typedef Aws::Utils::Outcome<ListDomainMaintenancesResult, OpenSearchServiceError> ListDomainMaintenancesOutcome;
typedef Aws::Utils::Outcome<ListDomainNamesResult, OpenSearchServiceError> ListDomainNamesOutcome;
typedef Aws::Utils::Outcome<ListDomainsForPackageResult, OpenSearchServiceError> ListDomainsForPackageOutcome;
typedef Aws::Utils::Outcome<ListIngestionJobsResult, OpenSearchServiceError> ListIngestionJobsOutcome;
typedef Aws::Utils::Outcome<ListIngestionStreamsResult, OpenSearchServiceError> ListIngestionStreamsOutcome;
typedef Aws::Utils::Outcome<ListInsightsResult, OpenSearchServiceError> ListInsightsOutcome;
typedef Aws::Utils::Outcome<ListInstanceTypeDetailsResult, OpenSearchServiceError> ListInstanceTypeDetailsOutcome;
typedef Aws::Utils::Outcome<ListMigrationsResult, OpenSearchServiceError> ListMigrationsOutcome;
typedef Aws::Utils::Outcome<ListPackagesForDomainResult, OpenSearchServiceError> ListPackagesForDomainOutcome;
typedef Aws::Utils::Outcome<ListScheduledActionsResult, OpenSearchServiceError> ListScheduledActionsOutcome;
typedef Aws::Utils::Outcome<ListTagsResult, OpenSearchServiceError> ListTagsOutcome;
typedef Aws::Utils::Outcome<ListVersionsResult, OpenSearchServiceError> ListVersionsOutcome;
typedef Aws::Utils::Outcome<ListVpcEndpointAccessResult, OpenSearchServiceError> ListVpcEndpointAccessOutcome;
typedef Aws::Utils::Outcome<ListVpcEndpointsResult, OpenSearchServiceError> ListVpcEndpointsOutcome;
typedef Aws::Utils::Outcome<ListVpcEndpointsForDomainResult, OpenSearchServiceError> ListVpcEndpointsForDomainOutcome;
typedef Aws::Utils::Outcome<PurchaseReservedInstanceOfferingResult, OpenSearchServiceError> PurchaseReservedInstanceOfferingOutcome;
typedef Aws::Utils::Outcome<PutDefaultApplicationSettingResult, OpenSearchServiceError> PutDefaultApplicationSettingOutcome;
typedef Aws::Utils::Outcome<RegisterCapabilityResult, OpenSearchServiceError> RegisterCapabilityOutcome;
typedef Aws::Utils::Outcome<RejectInboundConnectionResult, OpenSearchServiceError> RejectInboundConnectionOutcome;
typedef Aws::Utils::Outcome<RemoveReplicationPeerResult, OpenSearchServiceError> RemoveReplicationPeerOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, OpenSearchServiceError> RemoveTagsOutcome;
typedef Aws::Utils::Outcome<RevokeVpcEndpointAccessResult, OpenSearchServiceError> RevokeVpcEndpointAccessOutcome;
typedef Aws::Utils::Outcome<RollbackServiceSoftwareUpdateResult, OpenSearchServiceError> RollbackServiceSoftwareUpdateOutcome;
typedef Aws::Utils::Outcome<StartDomainMaintenanceResult, OpenSearchServiceError> StartDomainMaintenanceOutcome;
typedef Aws::Utils::Outcome<StartMigrationResult, OpenSearchServiceError> StartMigrationOutcome;
typedef Aws::Utils::Outcome<StartServiceSoftwareUpdateResult, OpenSearchServiceError> StartServiceSoftwareUpdateOutcome;
typedef Aws::Utils::Outcome<SwitchoverReplicationResult, OpenSearchServiceError> SwitchoverReplicationOutcome;
typedef Aws::Utils::Outcome<UpdateApplicationResult, OpenSearchServiceError> UpdateApplicationOutcome;
typedef Aws::Utils::Outcome<UpdateCloneResult, OpenSearchServiceError> UpdateCloneOutcome;
typedef Aws::Utils::Outcome<UpdateDataSourceResult, OpenSearchServiceError> UpdateDataSourceOutcome;
typedef Aws::Utils::Outcome<UpdateDirectQueryDataSourceResult, OpenSearchServiceError> UpdateDirectQueryDataSourceOutcome;
typedef Aws::Utils::Outcome<UpdateDomainConfigResult, OpenSearchServiceError> UpdateDomainConfigOutcome;
typedef Aws::Utils::Outcome<UpdateIndexResult, OpenSearchServiceError> UpdateIndexOutcome;
typedef Aws::Utils::Outcome<UpdatePackageResult, OpenSearchServiceError> UpdatePackageOutcome;
typedef Aws::Utils::Outcome<UpdatePackageScopeResult, OpenSearchServiceError> UpdatePackageScopeOutcome;
typedef Aws::Utils::Outcome<UpdateScheduledActionResult, OpenSearchServiceError> UpdateScheduledActionOutcome;
typedef Aws::Utils::Outcome<UpdateVpcEndpointResult, OpenSearchServiceError> UpdateVpcEndpointOutcome;
typedef Aws::Utils::Outcome<UpgradeDomainResult, OpenSearchServiceError> UpgradeDomainOutcome;
/* End of service model Outcome class definitions */

/* Service model Outcome callable definitions */
typedef std::future<AcceptInboundConnectionOutcome> AcceptInboundConnectionOutcomeCallable;
typedef std::future<AddDataSourceOutcome> AddDataSourceOutcomeCallable;
typedef std::future<AddDirectQueryDataSourceOutcome> AddDirectQueryDataSourceOutcomeCallable;
typedef std::future<AddReplicationPeerOutcome> AddReplicationPeerOutcomeCallable;
typedef std::future<AddTagsOutcome> AddTagsOutcomeCallable;
typedef std::future<AssociatePackageOutcome> AssociatePackageOutcomeCallable;
typedef std::future<AssociatePackagesOutcome> AssociatePackagesOutcomeCallable;
typedef std::future<AttachDataSourceOutcome> AttachDataSourceOutcomeCallable;
typedef std::future<AuthorizeVpcEndpointAccessOutcome> AuthorizeVpcEndpointAccessOutcomeCallable;
typedef std::future<CancelDomainConfigChangeOutcome> CancelDomainConfigChangeOutcomeCallable;
typedef std::future<CancelIngestionJobOutcome> CancelIngestionJobOutcomeCallable;
typedef std::future<CancelServiceSoftwareUpdateOutcome> CancelServiceSoftwareUpdateOutcomeCallable;
typedef std::future<CompareDomainConfigurationOutcome> CompareDomainConfigurationOutcomeCallable;
typedef std::future<CreateApplicationOutcome> CreateApplicationOutcomeCallable;
typedef std::future<CreateDomainOutcome> CreateDomainOutcomeCallable;
typedef std::future<CreateIndexOutcome> CreateIndexOutcomeCallable;
typedef std::future<CreateIngestionJobOutcome> CreateIngestionJobOutcomeCallable;
typedef std::future<CreateIngestionStreamOutcome> CreateIngestionStreamOutcomeCallable;
typedef std::future<CreateOutboundConnectionOutcome> CreateOutboundConnectionOutcomeCallable;
typedef std::future<CreatePackageOutcome> CreatePackageOutcomeCallable;
typedef std::future<CreateVpcEndpointOutcome> CreateVpcEndpointOutcomeCallable;
typedef std::future<DeleteApplicationOutcome> DeleteApplicationOutcomeCallable;
typedef std::future<DeleteDataSourceOutcome> DeleteDataSourceOutcomeCallable;
typedef std::future<DeleteDirectQueryDataSourceOutcome> DeleteDirectQueryDataSourceOutcomeCallable;
typedef std::future<DeleteDomainOutcome> DeleteDomainOutcomeCallable;
typedef std::future<DeleteInboundConnectionOutcome> DeleteInboundConnectionOutcomeCallable;
typedef std::future<DeleteIndexOutcome> DeleteIndexOutcomeCallable;
typedef std::future<DeleteIngestionStreamOutcome> DeleteIngestionStreamOutcomeCallable;
typedef std::future<DeleteOutboundConnectionOutcome> DeleteOutboundConnectionOutcomeCallable;
typedef std::future<DeletePackageOutcome> DeletePackageOutcomeCallable;
typedef std::future<DeleteVpcEndpointOutcome> DeleteVpcEndpointOutcomeCallable;
typedef std::future<DeregisterCapabilityOutcome> DeregisterCapabilityOutcomeCallable;
typedef std::future<DescribeDataSourceAttachmentOutcome> DescribeDataSourceAttachmentOutcomeCallable;
typedef std::future<DescribeDomainOutcome> DescribeDomainOutcomeCallable;
typedef std::future<DescribeDomainAutoTunesOutcome> DescribeDomainAutoTunesOutcomeCallable;
typedef std::future<DescribeDomainChangeProgressOutcome> DescribeDomainChangeProgressOutcomeCallable;
typedef std::future<DescribeDomainConfigOutcome> DescribeDomainConfigOutcomeCallable;
typedef std::future<DescribeDomainHealthOutcome> DescribeDomainHealthOutcomeCallable;
typedef std::future<DescribeDomainNodesOutcome> DescribeDomainNodesOutcomeCallable;
typedef std::future<DescribeDomainReplicationOutcome> DescribeDomainReplicationOutcomeCallable;
typedef std::future<DescribeDomainsOutcome> DescribeDomainsOutcomeCallable;
typedef std::future<DescribeDryRunProgressOutcome> DescribeDryRunProgressOutcomeCallable;
typedef std::future<DescribeInboundConnectionsOutcome> DescribeInboundConnectionsOutcomeCallable;
typedef std::future<DescribeInsightDetailsOutcome> DescribeInsightDetailsOutcomeCallable;
typedef std::future<DescribeInstanceTypeLimitsOutcome> DescribeInstanceTypeLimitsOutcomeCallable;
typedef std::future<DescribeOutboundConnectionsOutcome> DescribeOutboundConnectionsOutcomeCallable;
typedef std::future<DescribePackagesOutcome> DescribePackagesOutcomeCallable;
typedef std::future<DescribeReservedInstanceOfferingsOutcome> DescribeReservedInstanceOfferingsOutcomeCallable;
typedef std::future<DescribeReservedInstancesOutcome> DescribeReservedInstancesOutcomeCallable;
typedef std::future<DescribeVpcEndpointsOutcome> DescribeVpcEndpointsOutcomeCallable;
typedef std::future<DetachDataSourceOutcome> DetachDataSourceOutcomeCallable;
typedef std::future<DissociatePackageOutcome> DissociatePackageOutcomeCallable;
typedef std::future<DissociatePackagesOutcome> DissociatePackagesOutcomeCallable;
typedef std::future<FailoverReplicationOutcome> FailoverReplicationOutcomeCallable;
typedef std::future<GetApplicationOutcome> GetApplicationOutcomeCallable;
typedef std::future<GetCapabilityOutcome> GetCapabilityOutcomeCallable;
typedef std::future<GetCompatibleVersionsOutcome> GetCompatibleVersionsOutcomeCallable;
typedef std::future<GetDataSourceOutcome> GetDataSourceOutcomeCallable;
typedef std::future<GetDefaultApplicationSettingOutcome> GetDefaultApplicationSettingOutcomeCallable;
typedef std::future<GetDirectQueryDataSourceOutcome> GetDirectQueryDataSourceOutcomeCallable;
typedef std::future<GetDomainMaintenanceStatusOutcome> GetDomainMaintenanceStatusOutcomeCallable;
typedef std::future<GetIndexOutcome> GetIndexOutcomeCallable;
typedef std::future<GetIngestionJobOutcome> GetIngestionJobOutcomeCallable;
typedef std::future<GetIngestionStreamOutcome> GetIngestionStreamOutcomeCallable;
typedef std::future<GetMigrationOutcome> GetMigrationOutcomeCallable;
typedef std::future<GetPackageVersionHistoryOutcome> GetPackageVersionHistoryOutcomeCallable;
typedef std::future<GetUpgradeHistoryOutcome> GetUpgradeHistoryOutcomeCallable;
typedef std::future<GetUpgradeStatusOutcome> GetUpgradeStatusOutcomeCallable;
typedef std::future<InsightFeedbackOutcome> InsightFeedbackOutcomeCallable;
typedef std::future<ListApplicationsOutcome> ListApplicationsOutcomeCallable;
typedef std::future<ListDataSourceAttachmentsOutcome> ListDataSourceAttachmentsOutcomeCallable;
typedef std::future<ListDataSourcesOutcome> ListDataSourcesOutcomeCallable;
typedef std::future<ListDirectQueryDataSourcesOutcome> ListDirectQueryDataSourcesOutcomeCallable;
typedef std::future<ListDomainMaintenancesOutcome> ListDomainMaintenancesOutcomeCallable;
typedef std::future<ListDomainNamesOutcome> ListDomainNamesOutcomeCallable;
typedef std::future<ListDomainsForPackageOutcome> ListDomainsForPackageOutcomeCallable;
typedef std::future<ListIngestionJobsOutcome> ListIngestionJobsOutcomeCallable;
typedef std::future<ListIngestionStreamsOutcome> ListIngestionStreamsOutcomeCallable;
typedef std::future<ListInsightsOutcome> ListInsightsOutcomeCallable;
typedef std::future<ListInstanceTypeDetailsOutcome> ListInstanceTypeDetailsOutcomeCallable;
typedef std::future<ListMigrationsOutcome> ListMigrationsOutcomeCallable;
typedef std::future<ListPackagesForDomainOutcome> ListPackagesForDomainOutcomeCallable;
typedef std::future<ListScheduledActionsOutcome> ListScheduledActionsOutcomeCallable;
typedef std::future<ListTagsOutcome> ListTagsOutcomeCallable;
typedef std::future<ListVersionsOutcome> ListVersionsOutcomeCallable;
typedef std::future<ListVpcEndpointAccessOutcome> ListVpcEndpointAccessOutcomeCallable;
typedef std::future<ListVpcEndpointsOutcome> ListVpcEndpointsOutcomeCallable;
typedef std::future<ListVpcEndpointsForDomainOutcome> ListVpcEndpointsForDomainOutcomeCallable;
typedef std::future<PurchaseReservedInstanceOfferingOutcome> PurchaseReservedInstanceOfferingOutcomeCallable;
typedef std::future<PutDefaultApplicationSettingOutcome> PutDefaultApplicationSettingOutcomeCallable;
typedef std::future<RegisterCapabilityOutcome> RegisterCapabilityOutcomeCallable;
typedef std::future<RejectInboundConnectionOutcome> RejectInboundConnectionOutcomeCallable;
typedef std::future<RemoveReplicationPeerOutcome> RemoveReplicationPeerOutcomeCallable;
typedef std::future<RemoveTagsOutcome> RemoveTagsOutcomeCallable;
typedef std::future<RevokeVpcEndpointAccessOutcome> RevokeVpcEndpointAccessOutcomeCallable;
typedef std::future<RollbackServiceSoftwareUpdateOutcome> RollbackServiceSoftwareUpdateOutcomeCallable;
typedef std::future<StartDomainMaintenanceOutcome> StartDomainMaintenanceOutcomeCallable;
typedef std::future<StartMigrationOutcome> StartMigrationOutcomeCallable;
typedef std::future<StartServiceSoftwareUpdateOutcome> StartServiceSoftwareUpdateOutcomeCallable;
typedef std::future<SwitchoverReplicationOutcome> SwitchoverReplicationOutcomeCallable;
typedef std::future<UpdateApplicationOutcome> UpdateApplicationOutcomeCallable;
typedef std::future<UpdateCloneOutcome> UpdateCloneOutcomeCallable;
typedef std::future<UpdateDataSourceOutcome> UpdateDataSourceOutcomeCallable;
typedef std::future<UpdateDirectQueryDataSourceOutcome> UpdateDirectQueryDataSourceOutcomeCallable;
typedef std::future<UpdateDomainConfigOutcome> UpdateDomainConfigOutcomeCallable;
typedef std::future<UpdateIndexOutcome> UpdateIndexOutcomeCallable;
typedef std::future<UpdatePackageOutcome> UpdatePackageOutcomeCallable;
typedef std::future<UpdatePackageScopeOutcome> UpdatePackageScopeOutcomeCallable;
typedef std::future<UpdateScheduledActionOutcome> UpdateScheduledActionOutcomeCallable;
typedef std::future<UpdateVpcEndpointOutcome> UpdateVpcEndpointOutcomeCallable;
typedef std::future<UpgradeDomainOutcome> UpgradeDomainOutcomeCallable;
/* End of service model Outcome callable definitions */
}  // namespace Model

class OpenSearchServiceClient;

/* Service model async handlers definitions */
typedef std::function<void(const OpenSearchServiceClient*, const Model::AcceptInboundConnectionRequest&,
                           const Model::AcceptInboundConnectionOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AcceptInboundConnectionResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::AddDataSourceRequest&, const Model::AddDataSourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AddDataSourceResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::AddDirectQueryDataSourceRequest&,
                           const Model::AddDirectQueryDataSourceOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AddDirectQueryDataSourceResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::AddReplicationPeerRequest&, const Model::AddReplicationPeerOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AddReplicationPeerResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::AddTagsRequest&, const Model::AddTagsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AddTagsResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::AssociatePackageRequest&, const Model::AssociatePackageOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociatePackageResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::AssociatePackagesRequest&, const Model::AssociatePackagesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociatePackagesResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::AttachDataSourceRequest&, const Model::AttachDataSourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AttachDataSourceResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::AuthorizeVpcEndpointAccessRequest&,
                           const Model::AuthorizeVpcEndpointAccessOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AuthorizeVpcEndpointAccessResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::CancelDomainConfigChangeRequest&,
                           const Model::CancelDomainConfigChangeOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CancelDomainConfigChangeResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::CancelIngestionJobRequest&, const Model::CancelIngestionJobOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CancelIngestionJobResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::CancelServiceSoftwareUpdateRequest&,
                           const Model::CancelServiceSoftwareUpdateOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CancelServiceSoftwareUpdateResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::CompareDomainConfigurationRequest&,
                           const Model::CompareDomainConfigurationOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CompareDomainConfigurationResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::CreateApplicationRequest&, const Model::CreateApplicationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateApplicationResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::CreateDomainRequest&, const Model::CreateDomainOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateDomainResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::CreateIndexRequest&, const Model::CreateIndexOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateIndexResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::CreateIngestionJobRequest&, const Model::CreateIngestionJobOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateIngestionJobResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::CreateIngestionStreamRequest&,
                           const Model::CreateIngestionStreamOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateIngestionStreamResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::CreateOutboundConnectionRequest&,
                           const Model::CreateOutboundConnectionOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateOutboundConnectionResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::CreatePackageRequest&, const Model::CreatePackageOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreatePackageResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::CreateVpcEndpointRequest&, const Model::CreateVpcEndpointOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateVpcEndpointResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::DeleteApplicationRequest&, const Model::DeleteApplicationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteApplicationResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::DeleteDataSourceRequest&, const Model::DeleteDataSourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteDataSourceResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::DeleteDirectQueryDataSourceRequest&,
                           const Model::DeleteDirectQueryDataSourceOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteDirectQueryDataSourceResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::DeleteDomainRequest&, const Model::DeleteDomainOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteDomainResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::DeleteInboundConnectionRequest&,
                           const Model::DeleteInboundConnectionOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteInboundConnectionResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::DeleteIndexRequest&, const Model::DeleteIndexOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteIndexResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::DeleteIngestionStreamRequest&,
                           const Model::DeleteIngestionStreamOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteIngestionStreamResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::DeleteOutboundConnectionRequest&,
                           const Model::DeleteOutboundConnectionOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteOutboundConnectionResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::DeletePackageRequest&, const Model::DeletePackageOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeletePackageResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::DeleteVpcEndpointRequest&, const Model::DeleteVpcEndpointOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteVpcEndpointResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::DeregisterCapabilityRequest&,
                           const Model::DeregisterCapabilityOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeregisterCapabilityResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::DescribeDataSourceAttachmentRequest&,
                           const Model::DescribeDataSourceAttachmentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeDataSourceAttachmentResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::DescribeDomainRequest&, const Model::DescribeDomainOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeDomainResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::DescribeDomainAutoTunesRequest&,
                           const Model::DescribeDomainAutoTunesOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeDomainAutoTunesResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::DescribeDomainChangeProgressRequest&,
                           const Model::DescribeDomainChangeProgressOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeDomainChangeProgressResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::DescribeDomainConfigRequest&,
                           const Model::DescribeDomainConfigOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeDomainConfigResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::DescribeDomainHealthRequest&,
                           const Model::DescribeDomainHealthOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeDomainHealthResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::DescribeDomainNodesRequest&,
                           const Model::DescribeDomainNodesOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeDomainNodesResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::DescribeDomainReplicationRequest&,
                           const Model::DescribeDomainReplicationOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeDomainReplicationResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::DescribeDomainsRequest&, const Model::DescribeDomainsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeDomainsResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::DescribeDryRunProgressRequest&,
                           const Model::DescribeDryRunProgressOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeDryRunProgressResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::DescribeInboundConnectionsRequest&,
                           const Model::DescribeInboundConnectionsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeInboundConnectionsResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::DescribeInsightDetailsRequest&,
                           const Model::DescribeInsightDetailsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeInsightDetailsResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::DescribeInstanceTypeLimitsRequest&,
                           const Model::DescribeInstanceTypeLimitsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeInstanceTypeLimitsResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::DescribeOutboundConnectionsRequest&,
                           const Model::DescribeOutboundConnectionsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeOutboundConnectionsResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::DescribePackagesRequest&, const Model::DescribePackagesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribePackagesResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::DescribeReservedInstanceOfferingsRequest&,
                           const Model::DescribeReservedInstanceOfferingsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeReservedInstanceOfferingsResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::DescribeReservedInstancesRequest&,
                           const Model::DescribeReservedInstancesOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeReservedInstancesResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::DescribeVpcEndpointsRequest&,
                           const Model::DescribeVpcEndpointsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeVpcEndpointsResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::DetachDataSourceRequest&, const Model::DetachDataSourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DetachDataSourceResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::DissociatePackageRequest&, const Model::DissociatePackageOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DissociatePackageResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::DissociatePackagesRequest&, const Model::DissociatePackagesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DissociatePackagesResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::FailoverReplicationRequest&,
                           const Model::FailoverReplicationOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    FailoverReplicationResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::GetApplicationRequest&, const Model::GetApplicationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetApplicationResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::GetCapabilityRequest&, const Model::GetCapabilityOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetCapabilityResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::GetCompatibleVersionsRequest&,
                           const Model::GetCompatibleVersionsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetCompatibleVersionsResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::GetDataSourceRequest&, const Model::GetDataSourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetDataSourceResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::GetDefaultApplicationSettingRequest&,
                           const Model::GetDefaultApplicationSettingOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetDefaultApplicationSettingResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::GetDirectQueryDataSourceRequest&,
                           const Model::GetDirectQueryDataSourceOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetDirectQueryDataSourceResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::GetDomainMaintenanceStatusRequest&,
                           const Model::GetDomainMaintenanceStatusOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetDomainMaintenanceStatusResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::GetIndexRequest&, const Model::GetIndexOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetIndexResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::GetIngestionJobRequest&, const Model::GetIngestionJobOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetIngestionJobResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::GetIngestionStreamRequest&, const Model::GetIngestionStreamOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetIngestionStreamResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::GetMigrationRequest&, const Model::GetMigrationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetMigrationResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::GetPackageVersionHistoryRequest&,
                           const Model::GetPackageVersionHistoryOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetPackageVersionHistoryResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::GetUpgradeHistoryRequest&, const Model::GetUpgradeHistoryOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetUpgradeHistoryResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::GetUpgradeStatusRequest&, const Model::GetUpgradeStatusOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetUpgradeStatusResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::InsightFeedbackRequest&, const Model::InsightFeedbackOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    InsightFeedbackResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::ListApplicationsRequest&, const Model::ListApplicationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListApplicationsResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::ListDataSourceAttachmentsRequest&,
                           const Model::ListDataSourceAttachmentsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListDataSourceAttachmentsResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::ListDataSourcesRequest&, const Model::ListDataSourcesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListDataSourcesResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::ListDirectQueryDataSourcesRequest&,
                           const Model::ListDirectQueryDataSourcesOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListDirectQueryDataSourcesResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::ListDomainMaintenancesRequest&,
                           const Model::ListDomainMaintenancesOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListDomainMaintenancesResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::ListDomainNamesRequest&, const Model::ListDomainNamesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListDomainNamesResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::ListDomainsForPackageRequest&,
                           const Model::ListDomainsForPackageOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListDomainsForPackageResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::ListIngestionJobsRequest&, const Model::ListIngestionJobsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListIngestionJobsResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::ListIngestionStreamsRequest&,
                           const Model::ListIngestionStreamsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListIngestionStreamsResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::ListInsightsRequest&, const Model::ListInsightsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListInsightsResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::ListInstanceTypeDetailsRequest&,
                           const Model::ListInstanceTypeDetailsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListInstanceTypeDetailsResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::ListMigrationsRequest&, const Model::ListMigrationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListMigrationsResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::ListPackagesForDomainRequest&,
                           const Model::ListPackagesForDomainOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListPackagesForDomainResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::ListScheduledActionsRequest&,
                           const Model::ListScheduledActionsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListScheduledActionsResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::ListTagsRequest&, const Model::ListTagsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListTagsResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::ListVersionsRequest&, const Model::ListVersionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListVersionsResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::ListVpcEndpointAccessRequest&,
                           const Model::ListVpcEndpointAccessOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListVpcEndpointAccessResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::ListVpcEndpointsRequest&, const Model::ListVpcEndpointsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListVpcEndpointsResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::ListVpcEndpointsForDomainRequest&,
                           const Model::ListVpcEndpointsForDomainOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListVpcEndpointsForDomainResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::PurchaseReservedInstanceOfferingRequest&,
                           const Model::PurchaseReservedInstanceOfferingOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PurchaseReservedInstanceOfferingResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::PutDefaultApplicationSettingRequest&,
                           const Model::PutDefaultApplicationSettingOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PutDefaultApplicationSettingResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::RegisterCapabilityRequest&, const Model::RegisterCapabilityOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RegisterCapabilityResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::RejectInboundConnectionRequest&,
                           const Model::RejectInboundConnectionOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RejectInboundConnectionResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::RemoveReplicationPeerRequest&,
                           const Model::RemoveReplicationPeerOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RemoveReplicationPeerResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::RemoveTagsRequest&, const Model::RemoveTagsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RemoveTagsResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::RevokeVpcEndpointAccessRequest&,
                           const Model::RevokeVpcEndpointAccessOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RevokeVpcEndpointAccessResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::RollbackServiceSoftwareUpdateRequest&,
                           const Model::RollbackServiceSoftwareUpdateOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RollbackServiceSoftwareUpdateResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::StartDomainMaintenanceRequest&,
                           const Model::StartDomainMaintenanceOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StartDomainMaintenanceResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::StartMigrationRequest&, const Model::StartMigrationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StartMigrationResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::StartServiceSoftwareUpdateRequest&,
                           const Model::StartServiceSoftwareUpdateOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StartServiceSoftwareUpdateResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::SwitchoverReplicationRequest&,
                           const Model::SwitchoverReplicationOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    SwitchoverReplicationResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::UpdateApplicationRequest&, const Model::UpdateApplicationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateApplicationResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::UpdateCloneRequest&, const Model::UpdateCloneOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateCloneResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::UpdateDataSourceRequest&, const Model::UpdateDataSourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateDataSourceResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::UpdateDirectQueryDataSourceRequest&,
                           const Model::UpdateDirectQueryDataSourceOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateDirectQueryDataSourceResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::UpdateDomainConfigRequest&, const Model::UpdateDomainConfigOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateDomainConfigResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::UpdateIndexRequest&, const Model::UpdateIndexOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateIndexResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::UpdatePackageRequest&, const Model::UpdatePackageOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdatePackageResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::UpdatePackageScopeRequest&, const Model::UpdatePackageScopeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdatePackageScopeResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::UpdateScheduledActionRequest&,
                           const Model::UpdateScheduledActionOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateScheduledActionResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::UpdateVpcEndpointRequest&, const Model::UpdateVpcEndpointOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateVpcEndpointResponseReceivedHandler;
typedef std::function<void(const OpenSearchServiceClient*, const Model::UpgradeDomainRequest&, const Model::UpgradeDomainOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpgradeDomainResponseReceivedHandler;
/* End of service model async handlers definitions */
}  // namespace OpenSearchService
}  // namespace Aws
