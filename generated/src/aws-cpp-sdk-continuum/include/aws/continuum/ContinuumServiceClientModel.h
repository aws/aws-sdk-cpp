/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

/* Generic header includes */
#include <aws/continuum/ContinuumEndpointProvider.h>
#include <aws/continuum/ContinuumErrors.h>
#include <aws/core/client/AWSError.h>
#include <aws/core/client/AsyncCallerContext.h>
#include <aws/core/client/GenericClientConfiguration.h>
#include <aws/core/http/HttpTypes.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <functional>
#include <future>
/* End of generic header includes */

/* Service model headers required in ContinuumClient header */
#include <aws/continuum/model/AssociateCollectorResult.h>
#include <aws/continuum/model/BatchDeletePentestsResult.h>
#include <aws/continuum/model/BatchGetPentestFindingsResult.h>
#include <aws/continuum/model/BatchGetPentestJobTasksResult.h>
#include <aws/continuum/model/BatchGetPentestJobsResult.h>
#include <aws/continuum/model/BatchGetPentestThreatModelRunsResult.h>
#include <aws/continuum/model/BatchGetPentestThreatsResult.h>
#include <aws/continuum/model/BatchGetPentestsResult.h>
#include <aws/continuum/model/BatchGetTargetDomainsResult.h>
#include <aws/continuum/model/CreateCodeFindingResult.h>
#include <aws/continuum/model/CreateCodeScanResult.h>
#include <aws/continuum/model/CreateCollectorRequest.h>
#include <aws/continuum/model/CreateCollectorResult.h>
#include <aws/continuum/model/CreateEnvironmentResult.h>
#include <aws/continuum/model/CreateIntegrationResult.h>
#include <aws/continuum/model/CreatePackageDecisionResult.h>
#include <aws/continuum/model/CreatePentestResult.h>
#include <aws/continuum/model/CreateSupplyChainPolicyExceptionResult.h>
#include <aws/continuum/model/CreateSupplyChainPolicyResult.h>
#include <aws/continuum/model/CreateTargetDomainResult.h>
#include <aws/continuum/model/DeleteTargetDomainResult.h>
#include <aws/continuum/model/GetCodeFindingResult.h>
#include <aws/continuum/model/GetCodeIssueArtifactResult.h>
#include <aws/continuum/model/GetCodeIssueResult.h>
#include <aws/continuum/model/GetCodeScanResult.h>
#include <aws/continuum/model/GetCollectorDataAccessAuthorizationResult.h>
#include <aws/continuum/model/GetCollectorResult.h>
#include <aws/continuum/model/GetEnvironmentResult.h>
#include <aws/continuum/model/GetIntegrationResult.h>
#include <aws/continuum/model/GetPackageDecisionResult.h>
#include <aws/continuum/model/GetResourcePolicyResult.h>
#include <aws/continuum/model/GetSupplyChainManagedPolicyResult.h>
#include <aws/continuum/model/GetSupplyChainPolicyExceptionResult.h>
#include <aws/continuum/model/GetSupplyChainPolicyResult.h>
#include <aws/continuum/model/GetVulnerabilityResult.h>
#include <aws/continuum/model/ListAssociatedCollectorsResult.h>
#include <aws/continuum/model/ListAssociatedEnvironmentsResult.h>
#include <aws/continuum/model/ListCodeFindingsResult.h>
#include <aws/continuum/model/ListCodeIssueArtifactsResult.h>
#include <aws/continuum/model/ListCodeIssuesResult.h>
#include <aws/continuum/model/ListCodeScansResult.h>
#include <aws/continuum/model/ListCollectorsRequest.h>
#include <aws/continuum/model/ListCollectorsResult.h>
#include <aws/continuum/model/ListDecisionEvidenceResult.h>
#include <aws/continuum/model/ListEnvironmentsRequest.h>
#include <aws/continuum/model/ListEnvironmentsResult.h>
#include <aws/continuum/model/ListIntegrationsRequest.h>
#include <aws/continuum/model/ListIntegrationsResult.h>
#include <aws/continuum/model/ListPackageDecisionsRequest.h>
#include <aws/continuum/model/ListPackageDecisionsResult.h>
#include <aws/continuum/model/ListPentestActorMessagesResult.h>
#include <aws/continuum/model/ListPentestDiscoveredEndpointsResult.h>
#include <aws/continuum/model/ListPentestFindingsResult.h>
#include <aws/continuum/model/ListPentestIntegratedResourcesResult.h>
#include <aws/continuum/model/ListPentestJobTasksResult.h>
#include <aws/continuum/model/ListPentestJobsResult.h>
#include <aws/continuum/model/ListPentestThreatModelRunsResult.h>
#include <aws/continuum/model/ListPentestThreatsResult.h>
#include <aws/continuum/model/ListPentestsResult.h>
#include <aws/continuum/model/ListSupplyChainPoliciesRequest.h>
#include <aws/continuum/model/ListSupplyChainPoliciesResult.h>
#include <aws/continuum/model/ListSupplyChainPolicyExceptionsRequest.h>
#include <aws/continuum/model/ListSupplyChainPolicyExceptionsResult.h>
#include <aws/continuum/model/ListTagsForResourceResult.h>
#include <aws/continuum/model/ListTargetDomainsRequest.h>
#include <aws/continuum/model/ListTargetDomainsResult.h>
#include <aws/continuum/model/PutResourcePolicyResult.h>
#include <aws/continuum/model/StartIntegrationAuthorizationResult.h>
#include <aws/continuum/model/StartPentestCodeRemediationResult.h>
#include <aws/continuum/model/StartPentestJobResult.h>
#include <aws/continuum/model/StartPentestThreatModelRunResult.h>
#include <aws/continuum/model/StopPentestJobResult.h>
#include <aws/continuum/model/StopPentestThreatModelRunResult.h>
#include <aws/continuum/model/TagResourceResult.h>
#include <aws/continuum/model/UntagResourceResult.h>
#include <aws/continuum/model/UpdateCollectorResult.h>
#include <aws/continuum/model/UpdateEnvironmentResult.h>
#include <aws/continuum/model/UpdateIntegrationResult.h>
#include <aws/continuum/model/UpdatePentestFindingResult.h>
#include <aws/continuum/model/UpdatePentestIntegratedResourcesResult.h>
#include <aws/continuum/model/UpdatePentestResult.h>
#include <aws/continuum/model/UpdateSupplyChainPolicyExceptionResult.h>
#include <aws/continuum/model/UpdateSupplyChainPolicyResult.h>
#include <aws/continuum/model/UpdateTargetDomainResult.h>
#include <aws/continuum/model/VerifyTargetDomainResult.h>
#include <aws/core/NoResult.h>
/* End of service model headers required in ContinuumClient header */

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

namespace Continuum {
using ContinuumClientConfiguration = Aws::Client::GenericClientConfiguration;
using ContinuumEndpointProviderBase = Aws::Continuum::Endpoint::ContinuumEndpointProviderBase;
using ContinuumEndpointProvider = Aws::Continuum::Endpoint::ContinuumEndpointProvider;

namespace Model {
/* Service model forward declarations required in ContinuumClient header */
class AssociateCollectorRequest;
class BatchDeletePentestsRequest;
class BatchGetPentestFindingsRequest;
class BatchGetPentestJobTasksRequest;
class BatchGetPentestJobsRequest;
class BatchGetPentestThreatModelRunsRequest;
class BatchGetPentestThreatsRequest;
class BatchGetPentestsRequest;
class BatchGetTargetDomainsRequest;
class CreateCodeFindingRequest;
class CreateCodeScanRequest;
class CreateCollectorRequest;
class CreateEnvironmentRequest;
class CreateIntegrationRequest;
class CreatePackageDecisionRequest;
class CreatePentestRequest;
class CreateSupplyChainPolicyRequest;
class CreateSupplyChainPolicyExceptionRequest;
class CreateTargetDomainRequest;
class DeleteCollectorRequest;
class DeleteEnvironmentRequest;
class DeleteIntegrationRequest;
class DeleteSupplyChainPolicyRequest;
class DeleteSupplyChainPolicyExceptionRequest;
class DeleteTargetDomainRequest;
class DisassociateCollectorRequest;
class GetCodeFindingRequest;
class GetCodeIssueRequest;
class GetCodeIssueArtifactRequest;
class GetCodeScanRequest;
class GetCollectorRequest;
class GetCollectorDataAccessAuthorizationRequest;
class GetEnvironmentRequest;
class GetIntegrationRequest;
class GetPackageDecisionRequest;
class GetResourcePolicyRequest;
class GetSupplyChainManagedPolicyRequest;
class GetSupplyChainPolicyRequest;
class GetSupplyChainPolicyExceptionRequest;
class GetVulnerabilityRequest;
class ListAssociatedCollectorsRequest;
class ListAssociatedEnvironmentsRequest;
class ListCodeFindingsRequest;
class ListCodeIssueArtifactsRequest;
class ListCodeIssuesRequest;
class ListCodeScansRequest;
class ListCollectorsRequest;
class ListDecisionEvidenceRequest;
class ListEnvironmentsRequest;
class ListIntegrationsRequest;
class ListPackageDecisionsRequest;
class ListPentestActorMessagesRequest;
class ListPentestDiscoveredEndpointsRequest;
class ListPentestFindingsRequest;
class ListPentestIntegratedResourcesRequest;
class ListPentestJobTasksRequest;
class ListPentestJobsRequest;
class ListPentestThreatModelRunsRequest;
class ListPentestThreatsRequest;
class ListPentestsRequest;
class ListSupplyChainPoliciesRequest;
class ListSupplyChainPolicyExceptionsRequest;
class ListTagsForResourceRequest;
class ListTargetDomainsRequest;
class PutResourcePolicyRequest;
class StartIntegrationAuthorizationRequest;
class StartPentestCodeRemediationRequest;
class StartPentestJobRequest;
class StartPentestThreatModelRunRequest;
class StopPentestJobRequest;
class StopPentestThreatModelRunRequest;
class TagResourceRequest;
class UntagResourceRequest;
class UpdateCollectorRequest;
class UpdateEnvironmentRequest;
class UpdateIntegrationRequest;
class UpdatePentestRequest;
class UpdatePentestFindingRequest;
class UpdatePentestIntegratedResourcesRequest;
class UpdateSupplyChainPolicyRequest;
class UpdateSupplyChainPolicyExceptionRequest;
class UpdateTargetDomainRequest;
class VerifyTargetDomainRequest;
/* End of service model forward declarations required in ContinuumClient header */

/* Service model Outcome class definitions */
typedef Aws::Utils::Outcome<AssociateCollectorResult, ContinuumError> AssociateCollectorOutcome;
typedef Aws::Utils::Outcome<BatchDeletePentestsResult, ContinuumError> BatchDeletePentestsOutcome;
typedef Aws::Utils::Outcome<BatchGetPentestFindingsResult, ContinuumError> BatchGetPentestFindingsOutcome;
typedef Aws::Utils::Outcome<BatchGetPentestJobTasksResult, ContinuumError> BatchGetPentestJobTasksOutcome;
typedef Aws::Utils::Outcome<BatchGetPentestJobsResult, ContinuumError> BatchGetPentestJobsOutcome;
typedef Aws::Utils::Outcome<BatchGetPentestThreatModelRunsResult, ContinuumError> BatchGetPentestThreatModelRunsOutcome;
typedef Aws::Utils::Outcome<BatchGetPentestThreatsResult, ContinuumError> BatchGetPentestThreatsOutcome;
typedef Aws::Utils::Outcome<BatchGetPentestsResult, ContinuumError> BatchGetPentestsOutcome;
typedef Aws::Utils::Outcome<BatchGetTargetDomainsResult, ContinuumError> BatchGetTargetDomainsOutcome;
typedef Aws::Utils::Outcome<CreateCodeFindingResult, ContinuumError> CreateCodeFindingOutcome;
typedef Aws::Utils::Outcome<CreateCodeScanResult, ContinuumError> CreateCodeScanOutcome;
typedef Aws::Utils::Outcome<CreateCollectorResult, ContinuumError> CreateCollectorOutcome;
typedef Aws::Utils::Outcome<CreateEnvironmentResult, ContinuumError> CreateEnvironmentOutcome;
typedef Aws::Utils::Outcome<CreateIntegrationResult, ContinuumError> CreateIntegrationOutcome;
typedef Aws::Utils::Outcome<CreatePackageDecisionResult, ContinuumError> CreatePackageDecisionOutcome;
typedef Aws::Utils::Outcome<CreatePentestResult, ContinuumError> CreatePentestOutcome;
typedef Aws::Utils::Outcome<CreateSupplyChainPolicyResult, ContinuumError> CreateSupplyChainPolicyOutcome;
typedef Aws::Utils::Outcome<CreateSupplyChainPolicyExceptionResult, ContinuumError> CreateSupplyChainPolicyExceptionOutcome;
typedef Aws::Utils::Outcome<CreateTargetDomainResult, ContinuumError> CreateTargetDomainOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, ContinuumError> DeleteCollectorOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, ContinuumError> DeleteEnvironmentOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, ContinuumError> DeleteIntegrationOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, ContinuumError> DeleteSupplyChainPolicyOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, ContinuumError> DeleteSupplyChainPolicyExceptionOutcome;
typedef Aws::Utils::Outcome<DeleteTargetDomainResult, ContinuumError> DeleteTargetDomainOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, ContinuumError> DisassociateCollectorOutcome;
typedef Aws::Utils::Outcome<GetCodeFindingResult, ContinuumError> GetCodeFindingOutcome;
typedef Aws::Utils::Outcome<GetCodeIssueResult, ContinuumError> GetCodeIssueOutcome;
typedef Aws::Utils::Outcome<GetCodeIssueArtifactResult, ContinuumError> GetCodeIssueArtifactOutcome;
typedef Aws::Utils::Outcome<GetCodeScanResult, ContinuumError> GetCodeScanOutcome;
typedef Aws::Utils::Outcome<GetCollectorResult, ContinuumError> GetCollectorOutcome;
typedef Aws::Utils::Outcome<GetCollectorDataAccessAuthorizationResult, ContinuumError> GetCollectorDataAccessAuthorizationOutcome;
typedef Aws::Utils::Outcome<GetEnvironmentResult, ContinuumError> GetEnvironmentOutcome;
typedef Aws::Utils::Outcome<GetIntegrationResult, ContinuumError> GetIntegrationOutcome;
typedef Aws::Utils::Outcome<GetPackageDecisionResult, ContinuumError> GetPackageDecisionOutcome;
typedef Aws::Utils::Outcome<GetResourcePolicyResult, ContinuumError> GetResourcePolicyOutcome;
typedef Aws::Utils::Outcome<GetSupplyChainManagedPolicyResult, ContinuumError> GetSupplyChainManagedPolicyOutcome;
typedef Aws::Utils::Outcome<GetSupplyChainPolicyResult, ContinuumError> GetSupplyChainPolicyOutcome;
typedef Aws::Utils::Outcome<GetSupplyChainPolicyExceptionResult, ContinuumError> GetSupplyChainPolicyExceptionOutcome;
typedef Aws::Utils::Outcome<GetVulnerabilityResult, ContinuumError> GetVulnerabilityOutcome;
typedef Aws::Utils::Outcome<ListAssociatedCollectorsResult, ContinuumError> ListAssociatedCollectorsOutcome;
typedef Aws::Utils::Outcome<ListAssociatedEnvironmentsResult, ContinuumError> ListAssociatedEnvironmentsOutcome;
typedef Aws::Utils::Outcome<ListCodeFindingsResult, ContinuumError> ListCodeFindingsOutcome;
typedef Aws::Utils::Outcome<ListCodeIssueArtifactsResult, ContinuumError> ListCodeIssueArtifactsOutcome;
typedef Aws::Utils::Outcome<ListCodeIssuesResult, ContinuumError> ListCodeIssuesOutcome;
typedef Aws::Utils::Outcome<ListCodeScansResult, ContinuumError> ListCodeScansOutcome;
typedef Aws::Utils::Outcome<ListCollectorsResult, ContinuumError> ListCollectorsOutcome;
typedef Aws::Utils::Outcome<ListDecisionEvidenceResult, ContinuumError> ListDecisionEvidenceOutcome;
typedef Aws::Utils::Outcome<ListEnvironmentsResult, ContinuumError> ListEnvironmentsOutcome;
typedef Aws::Utils::Outcome<ListIntegrationsResult, ContinuumError> ListIntegrationsOutcome;
typedef Aws::Utils::Outcome<ListPackageDecisionsResult, ContinuumError> ListPackageDecisionsOutcome;
typedef Aws::Utils::Outcome<ListPentestActorMessagesResult, ContinuumError> ListPentestActorMessagesOutcome;
typedef Aws::Utils::Outcome<ListPentestDiscoveredEndpointsResult, ContinuumError> ListPentestDiscoveredEndpointsOutcome;
typedef Aws::Utils::Outcome<ListPentestFindingsResult, ContinuumError> ListPentestFindingsOutcome;
typedef Aws::Utils::Outcome<ListPentestIntegratedResourcesResult, ContinuumError> ListPentestIntegratedResourcesOutcome;
typedef Aws::Utils::Outcome<ListPentestJobTasksResult, ContinuumError> ListPentestJobTasksOutcome;
typedef Aws::Utils::Outcome<ListPentestJobsResult, ContinuumError> ListPentestJobsOutcome;
typedef Aws::Utils::Outcome<ListPentestThreatModelRunsResult, ContinuumError> ListPentestThreatModelRunsOutcome;
typedef Aws::Utils::Outcome<ListPentestThreatsResult, ContinuumError> ListPentestThreatsOutcome;
typedef Aws::Utils::Outcome<ListPentestsResult, ContinuumError> ListPentestsOutcome;
typedef Aws::Utils::Outcome<ListSupplyChainPoliciesResult, ContinuumError> ListSupplyChainPoliciesOutcome;
typedef Aws::Utils::Outcome<ListSupplyChainPolicyExceptionsResult, ContinuumError> ListSupplyChainPolicyExceptionsOutcome;
typedef Aws::Utils::Outcome<ListTagsForResourceResult, ContinuumError> ListTagsForResourceOutcome;
typedef Aws::Utils::Outcome<ListTargetDomainsResult, ContinuumError> ListTargetDomainsOutcome;
typedef Aws::Utils::Outcome<PutResourcePolicyResult, ContinuumError> PutResourcePolicyOutcome;
typedef Aws::Utils::Outcome<StartIntegrationAuthorizationResult, ContinuumError> StartIntegrationAuthorizationOutcome;
typedef Aws::Utils::Outcome<StartPentestCodeRemediationResult, ContinuumError> StartPentestCodeRemediationOutcome;
typedef Aws::Utils::Outcome<StartPentestJobResult, ContinuumError> StartPentestJobOutcome;
typedef Aws::Utils::Outcome<StartPentestThreatModelRunResult, ContinuumError> StartPentestThreatModelRunOutcome;
typedef Aws::Utils::Outcome<StopPentestJobResult, ContinuumError> StopPentestJobOutcome;
typedef Aws::Utils::Outcome<StopPentestThreatModelRunResult, ContinuumError> StopPentestThreatModelRunOutcome;
typedef Aws::Utils::Outcome<TagResourceResult, ContinuumError> TagResourceOutcome;
typedef Aws::Utils::Outcome<UntagResourceResult, ContinuumError> UntagResourceOutcome;
typedef Aws::Utils::Outcome<UpdateCollectorResult, ContinuumError> UpdateCollectorOutcome;
typedef Aws::Utils::Outcome<UpdateEnvironmentResult, ContinuumError> UpdateEnvironmentOutcome;
typedef Aws::Utils::Outcome<UpdateIntegrationResult, ContinuumError> UpdateIntegrationOutcome;
typedef Aws::Utils::Outcome<UpdatePentestResult, ContinuumError> UpdatePentestOutcome;
typedef Aws::Utils::Outcome<UpdatePentestFindingResult, ContinuumError> UpdatePentestFindingOutcome;
typedef Aws::Utils::Outcome<UpdatePentestIntegratedResourcesResult, ContinuumError> UpdatePentestIntegratedResourcesOutcome;
typedef Aws::Utils::Outcome<UpdateSupplyChainPolicyResult, ContinuumError> UpdateSupplyChainPolicyOutcome;
typedef Aws::Utils::Outcome<UpdateSupplyChainPolicyExceptionResult, ContinuumError> UpdateSupplyChainPolicyExceptionOutcome;
typedef Aws::Utils::Outcome<UpdateTargetDomainResult, ContinuumError> UpdateTargetDomainOutcome;
typedef Aws::Utils::Outcome<VerifyTargetDomainResult, ContinuumError> VerifyTargetDomainOutcome;
/* End of service model Outcome class definitions */

/* Service model Outcome callable definitions */
typedef std::future<AssociateCollectorOutcome> AssociateCollectorOutcomeCallable;
typedef std::future<BatchDeletePentestsOutcome> BatchDeletePentestsOutcomeCallable;
typedef std::future<BatchGetPentestFindingsOutcome> BatchGetPentestFindingsOutcomeCallable;
typedef std::future<BatchGetPentestJobTasksOutcome> BatchGetPentestJobTasksOutcomeCallable;
typedef std::future<BatchGetPentestJobsOutcome> BatchGetPentestJobsOutcomeCallable;
typedef std::future<BatchGetPentestThreatModelRunsOutcome> BatchGetPentestThreatModelRunsOutcomeCallable;
typedef std::future<BatchGetPentestThreatsOutcome> BatchGetPentestThreatsOutcomeCallable;
typedef std::future<BatchGetPentestsOutcome> BatchGetPentestsOutcomeCallable;
typedef std::future<BatchGetTargetDomainsOutcome> BatchGetTargetDomainsOutcomeCallable;
typedef std::future<CreateCodeFindingOutcome> CreateCodeFindingOutcomeCallable;
typedef std::future<CreateCodeScanOutcome> CreateCodeScanOutcomeCallable;
typedef std::future<CreateCollectorOutcome> CreateCollectorOutcomeCallable;
typedef std::future<CreateEnvironmentOutcome> CreateEnvironmentOutcomeCallable;
typedef std::future<CreateIntegrationOutcome> CreateIntegrationOutcomeCallable;
typedef std::future<CreatePackageDecisionOutcome> CreatePackageDecisionOutcomeCallable;
typedef std::future<CreatePentestOutcome> CreatePentestOutcomeCallable;
typedef std::future<CreateSupplyChainPolicyOutcome> CreateSupplyChainPolicyOutcomeCallable;
typedef std::future<CreateSupplyChainPolicyExceptionOutcome> CreateSupplyChainPolicyExceptionOutcomeCallable;
typedef std::future<CreateTargetDomainOutcome> CreateTargetDomainOutcomeCallable;
typedef std::future<DeleteCollectorOutcome> DeleteCollectorOutcomeCallable;
typedef std::future<DeleteEnvironmentOutcome> DeleteEnvironmentOutcomeCallable;
typedef std::future<DeleteIntegrationOutcome> DeleteIntegrationOutcomeCallable;
typedef std::future<DeleteSupplyChainPolicyOutcome> DeleteSupplyChainPolicyOutcomeCallable;
typedef std::future<DeleteSupplyChainPolicyExceptionOutcome> DeleteSupplyChainPolicyExceptionOutcomeCallable;
typedef std::future<DeleteTargetDomainOutcome> DeleteTargetDomainOutcomeCallable;
typedef std::future<DisassociateCollectorOutcome> DisassociateCollectorOutcomeCallable;
typedef std::future<GetCodeFindingOutcome> GetCodeFindingOutcomeCallable;
typedef std::future<GetCodeIssueOutcome> GetCodeIssueOutcomeCallable;
typedef std::future<GetCodeIssueArtifactOutcome> GetCodeIssueArtifactOutcomeCallable;
typedef std::future<GetCodeScanOutcome> GetCodeScanOutcomeCallable;
typedef std::future<GetCollectorOutcome> GetCollectorOutcomeCallable;
typedef std::future<GetCollectorDataAccessAuthorizationOutcome> GetCollectorDataAccessAuthorizationOutcomeCallable;
typedef std::future<GetEnvironmentOutcome> GetEnvironmentOutcomeCallable;
typedef std::future<GetIntegrationOutcome> GetIntegrationOutcomeCallable;
typedef std::future<GetPackageDecisionOutcome> GetPackageDecisionOutcomeCallable;
typedef std::future<GetResourcePolicyOutcome> GetResourcePolicyOutcomeCallable;
typedef std::future<GetSupplyChainManagedPolicyOutcome> GetSupplyChainManagedPolicyOutcomeCallable;
typedef std::future<GetSupplyChainPolicyOutcome> GetSupplyChainPolicyOutcomeCallable;
typedef std::future<GetSupplyChainPolicyExceptionOutcome> GetSupplyChainPolicyExceptionOutcomeCallable;
typedef std::future<GetVulnerabilityOutcome> GetVulnerabilityOutcomeCallable;
typedef std::future<ListAssociatedCollectorsOutcome> ListAssociatedCollectorsOutcomeCallable;
typedef std::future<ListAssociatedEnvironmentsOutcome> ListAssociatedEnvironmentsOutcomeCallable;
typedef std::future<ListCodeFindingsOutcome> ListCodeFindingsOutcomeCallable;
typedef std::future<ListCodeIssueArtifactsOutcome> ListCodeIssueArtifactsOutcomeCallable;
typedef std::future<ListCodeIssuesOutcome> ListCodeIssuesOutcomeCallable;
typedef std::future<ListCodeScansOutcome> ListCodeScansOutcomeCallable;
typedef std::future<ListCollectorsOutcome> ListCollectorsOutcomeCallable;
typedef std::future<ListDecisionEvidenceOutcome> ListDecisionEvidenceOutcomeCallable;
typedef std::future<ListEnvironmentsOutcome> ListEnvironmentsOutcomeCallable;
typedef std::future<ListIntegrationsOutcome> ListIntegrationsOutcomeCallable;
typedef std::future<ListPackageDecisionsOutcome> ListPackageDecisionsOutcomeCallable;
typedef std::future<ListPentestActorMessagesOutcome> ListPentestActorMessagesOutcomeCallable;
typedef std::future<ListPentestDiscoveredEndpointsOutcome> ListPentestDiscoveredEndpointsOutcomeCallable;
typedef std::future<ListPentestFindingsOutcome> ListPentestFindingsOutcomeCallable;
typedef std::future<ListPentestIntegratedResourcesOutcome> ListPentestIntegratedResourcesOutcomeCallable;
typedef std::future<ListPentestJobTasksOutcome> ListPentestJobTasksOutcomeCallable;
typedef std::future<ListPentestJobsOutcome> ListPentestJobsOutcomeCallable;
typedef std::future<ListPentestThreatModelRunsOutcome> ListPentestThreatModelRunsOutcomeCallable;
typedef std::future<ListPentestThreatsOutcome> ListPentestThreatsOutcomeCallable;
typedef std::future<ListPentestsOutcome> ListPentestsOutcomeCallable;
typedef std::future<ListSupplyChainPoliciesOutcome> ListSupplyChainPoliciesOutcomeCallable;
typedef std::future<ListSupplyChainPolicyExceptionsOutcome> ListSupplyChainPolicyExceptionsOutcomeCallable;
typedef std::future<ListTagsForResourceOutcome> ListTagsForResourceOutcomeCallable;
typedef std::future<ListTargetDomainsOutcome> ListTargetDomainsOutcomeCallable;
typedef std::future<PutResourcePolicyOutcome> PutResourcePolicyOutcomeCallable;
typedef std::future<StartIntegrationAuthorizationOutcome> StartIntegrationAuthorizationOutcomeCallable;
typedef std::future<StartPentestCodeRemediationOutcome> StartPentestCodeRemediationOutcomeCallable;
typedef std::future<StartPentestJobOutcome> StartPentestJobOutcomeCallable;
typedef std::future<StartPentestThreatModelRunOutcome> StartPentestThreatModelRunOutcomeCallable;
typedef std::future<StopPentestJobOutcome> StopPentestJobOutcomeCallable;
typedef std::future<StopPentestThreatModelRunOutcome> StopPentestThreatModelRunOutcomeCallable;
typedef std::future<TagResourceOutcome> TagResourceOutcomeCallable;
typedef std::future<UntagResourceOutcome> UntagResourceOutcomeCallable;
typedef std::future<UpdateCollectorOutcome> UpdateCollectorOutcomeCallable;
typedef std::future<UpdateEnvironmentOutcome> UpdateEnvironmentOutcomeCallable;
typedef std::future<UpdateIntegrationOutcome> UpdateIntegrationOutcomeCallable;
typedef std::future<UpdatePentestOutcome> UpdatePentestOutcomeCallable;
typedef std::future<UpdatePentestFindingOutcome> UpdatePentestFindingOutcomeCallable;
typedef std::future<UpdatePentestIntegratedResourcesOutcome> UpdatePentestIntegratedResourcesOutcomeCallable;
typedef std::future<UpdateSupplyChainPolicyOutcome> UpdateSupplyChainPolicyOutcomeCallable;
typedef std::future<UpdateSupplyChainPolicyExceptionOutcome> UpdateSupplyChainPolicyExceptionOutcomeCallable;
typedef std::future<UpdateTargetDomainOutcome> UpdateTargetDomainOutcomeCallable;
typedef std::future<VerifyTargetDomainOutcome> VerifyTargetDomainOutcomeCallable;
/* End of service model Outcome callable definitions */
}  // namespace Model

class ContinuumClient;

/* Service model async handlers definitions */
typedef std::function<void(const ContinuumClient*, const Model::AssociateCollectorRequest&, const Model::AssociateCollectorOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociateCollectorResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::BatchDeletePentestsRequest&, const Model::BatchDeletePentestsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    BatchDeletePentestsResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::BatchGetPentestFindingsRequest&,
                           const Model::BatchGetPentestFindingsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    BatchGetPentestFindingsResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::BatchGetPentestJobTasksRequest&,
                           const Model::BatchGetPentestJobTasksOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    BatchGetPentestJobTasksResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::BatchGetPentestJobsRequest&, const Model::BatchGetPentestJobsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    BatchGetPentestJobsResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::BatchGetPentestThreatModelRunsRequest&,
                           const Model::BatchGetPentestThreatModelRunsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    BatchGetPentestThreatModelRunsResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::BatchGetPentestThreatsRequest&, const Model::BatchGetPentestThreatsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    BatchGetPentestThreatsResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::BatchGetPentestsRequest&, const Model::BatchGetPentestsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    BatchGetPentestsResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::BatchGetTargetDomainsRequest&, const Model::BatchGetTargetDomainsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    BatchGetTargetDomainsResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::CreateCodeFindingRequest&, const Model::CreateCodeFindingOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateCodeFindingResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::CreateCodeScanRequest&, const Model::CreateCodeScanOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateCodeScanResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::CreateCollectorRequest&, const Model::CreateCollectorOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateCollectorResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::CreateEnvironmentRequest&, const Model::CreateEnvironmentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateEnvironmentResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::CreateIntegrationRequest&, const Model::CreateIntegrationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateIntegrationResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::CreatePackageDecisionRequest&, const Model::CreatePackageDecisionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreatePackageDecisionResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::CreatePentestRequest&, const Model::CreatePentestOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreatePentestResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::CreateSupplyChainPolicyRequest&,
                           const Model::CreateSupplyChainPolicyOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateSupplyChainPolicyResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::CreateSupplyChainPolicyExceptionRequest&,
                           const Model::CreateSupplyChainPolicyExceptionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateSupplyChainPolicyExceptionResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::CreateTargetDomainRequest&, const Model::CreateTargetDomainOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateTargetDomainResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::DeleteCollectorRequest&, const Model::DeleteCollectorOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteCollectorResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::DeleteEnvironmentRequest&, const Model::DeleteEnvironmentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteEnvironmentResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::DeleteIntegrationRequest&, const Model::DeleteIntegrationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteIntegrationResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::DeleteSupplyChainPolicyRequest&,
                           const Model::DeleteSupplyChainPolicyOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteSupplyChainPolicyResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::DeleteSupplyChainPolicyExceptionRequest&,
                           const Model::DeleteSupplyChainPolicyExceptionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteSupplyChainPolicyExceptionResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::DeleteTargetDomainRequest&, const Model::DeleteTargetDomainOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteTargetDomainResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::DisassociateCollectorRequest&, const Model::DisassociateCollectorOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisassociateCollectorResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::GetCodeFindingRequest&, const Model::GetCodeFindingOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetCodeFindingResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::GetCodeIssueRequest&, const Model::GetCodeIssueOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetCodeIssueResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::GetCodeIssueArtifactRequest&, const Model::GetCodeIssueArtifactOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetCodeIssueArtifactResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::GetCodeScanRequest&, const Model::GetCodeScanOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetCodeScanResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::GetCollectorRequest&, const Model::GetCollectorOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetCollectorResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::GetCollectorDataAccessAuthorizationRequest&,
                           const Model::GetCollectorDataAccessAuthorizationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetCollectorDataAccessAuthorizationResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::GetEnvironmentRequest&, const Model::GetEnvironmentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetEnvironmentResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::GetIntegrationRequest&, const Model::GetIntegrationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetIntegrationResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::GetPackageDecisionRequest&, const Model::GetPackageDecisionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetPackageDecisionResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::GetResourcePolicyRequest&, const Model::GetResourcePolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetResourcePolicyResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::GetSupplyChainManagedPolicyRequest&,
                           const Model::GetSupplyChainManagedPolicyOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetSupplyChainManagedPolicyResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::GetSupplyChainPolicyRequest&, const Model::GetSupplyChainPolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetSupplyChainPolicyResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::GetSupplyChainPolicyExceptionRequest&,
                           const Model::GetSupplyChainPolicyExceptionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetSupplyChainPolicyExceptionResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::GetVulnerabilityRequest&, const Model::GetVulnerabilityOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetVulnerabilityResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::ListAssociatedCollectorsRequest&,
                           const Model::ListAssociatedCollectorsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListAssociatedCollectorsResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::ListAssociatedEnvironmentsRequest&,
                           const Model::ListAssociatedEnvironmentsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListAssociatedEnvironmentsResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::ListCodeFindingsRequest&, const Model::ListCodeFindingsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListCodeFindingsResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::ListCodeIssueArtifactsRequest&, const Model::ListCodeIssueArtifactsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListCodeIssueArtifactsResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::ListCodeIssuesRequest&, const Model::ListCodeIssuesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListCodeIssuesResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::ListCodeScansRequest&, const Model::ListCodeScansOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListCodeScansResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::ListCollectorsRequest&, const Model::ListCollectorsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListCollectorsResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::ListDecisionEvidenceRequest&, const Model::ListDecisionEvidenceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListDecisionEvidenceResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::ListEnvironmentsRequest&, const Model::ListEnvironmentsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListEnvironmentsResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::ListIntegrationsRequest&, const Model::ListIntegrationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListIntegrationsResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::ListPackageDecisionsRequest&, const Model::ListPackageDecisionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListPackageDecisionsResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::ListPentestActorMessagesRequest&,
                           const Model::ListPentestActorMessagesOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListPentestActorMessagesResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::ListPentestDiscoveredEndpointsRequest&,
                           const Model::ListPentestDiscoveredEndpointsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListPentestDiscoveredEndpointsResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::ListPentestFindingsRequest&, const Model::ListPentestFindingsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListPentestFindingsResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::ListPentestIntegratedResourcesRequest&,
                           const Model::ListPentestIntegratedResourcesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListPentestIntegratedResourcesResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::ListPentestJobTasksRequest&, const Model::ListPentestJobTasksOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListPentestJobTasksResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::ListPentestJobsRequest&, const Model::ListPentestJobsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListPentestJobsResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::ListPentestThreatModelRunsRequest&,
                           const Model::ListPentestThreatModelRunsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListPentestThreatModelRunsResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::ListPentestThreatsRequest&, const Model::ListPentestThreatsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListPentestThreatsResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::ListPentestsRequest&, const Model::ListPentestsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListPentestsResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::ListSupplyChainPoliciesRequest&,
                           const Model::ListSupplyChainPoliciesOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListSupplyChainPoliciesResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::ListSupplyChainPolicyExceptionsRequest&,
                           const Model::ListSupplyChainPolicyExceptionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListSupplyChainPolicyExceptionsResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::ListTagsForResourceRequest&, const Model::ListTagsForResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListTagsForResourceResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::ListTargetDomainsRequest&, const Model::ListTargetDomainsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListTargetDomainsResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::PutResourcePolicyRequest&, const Model::PutResourcePolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PutResourcePolicyResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::StartIntegrationAuthorizationRequest&,
                           const Model::StartIntegrationAuthorizationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StartIntegrationAuthorizationResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::StartPentestCodeRemediationRequest&,
                           const Model::StartPentestCodeRemediationOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StartPentestCodeRemediationResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::StartPentestJobRequest&, const Model::StartPentestJobOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StartPentestJobResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::StartPentestThreatModelRunRequest&,
                           const Model::StartPentestThreatModelRunOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StartPentestThreatModelRunResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::StopPentestJobRequest&, const Model::StopPentestJobOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StopPentestJobResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::StopPentestThreatModelRunRequest&,
                           const Model::StopPentestThreatModelRunOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StopPentestThreatModelRunResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::TagResourceRequest&, const Model::TagResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    TagResourceResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::UntagResourceRequest&, const Model::UntagResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UntagResourceResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::UpdateCollectorRequest&, const Model::UpdateCollectorOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateCollectorResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::UpdateEnvironmentRequest&, const Model::UpdateEnvironmentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateEnvironmentResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::UpdateIntegrationRequest&, const Model::UpdateIntegrationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateIntegrationResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::UpdatePentestRequest&, const Model::UpdatePentestOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdatePentestResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::UpdatePentestFindingRequest&, const Model::UpdatePentestFindingOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdatePentestFindingResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::UpdatePentestIntegratedResourcesRequest&,
                           const Model::UpdatePentestIntegratedResourcesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdatePentestIntegratedResourcesResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::UpdateSupplyChainPolicyRequest&,
                           const Model::UpdateSupplyChainPolicyOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateSupplyChainPolicyResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::UpdateSupplyChainPolicyExceptionRequest&,
                           const Model::UpdateSupplyChainPolicyExceptionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateSupplyChainPolicyExceptionResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::UpdateTargetDomainRequest&, const Model::UpdateTargetDomainOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateTargetDomainResponseReceivedHandler;
typedef std::function<void(const ContinuumClient*, const Model::VerifyTargetDomainRequest&, const Model::VerifyTargetDomainOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    VerifyTargetDomainResponseReceivedHandler;
/* End of service model async handlers definitions */
}  // namespace Continuum
}  // namespace Aws
