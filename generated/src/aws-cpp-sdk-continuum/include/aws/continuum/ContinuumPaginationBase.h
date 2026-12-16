/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

#include <aws/continuum/model/ListAssociatedCollectorsPaginationTraits.h>
#include <aws/continuum/model/ListAssociatedEnvironmentsPaginationTraits.h>
#include <aws/continuum/model/ListCodeFindingsPaginationTraits.h>
#include <aws/continuum/model/ListCodeIssueArtifactsPaginationTraits.h>
#include <aws/continuum/model/ListCodeIssuesPaginationTraits.h>
#include <aws/continuum/model/ListCodeScansPaginationTraits.h>
#include <aws/continuum/model/ListDecisionEvidencePaginationTraits.h>
#include <aws/continuum/model/ListEnvironmentsPaginationTraits.h>
#include <aws/continuum/model/ListIntegrationsPaginationTraits.h>
#include <aws/continuum/model/ListPackageDecisionsPaginationTraits.h>
#include <aws/continuum/model/ListPentestActorMessagesPaginationTraits.h>
#include <aws/continuum/model/ListPentestDiscoveredEndpointsPaginationTraits.h>
#include <aws/continuum/model/ListPentestFindingsPaginationTraits.h>
#include <aws/continuum/model/ListPentestIntegratedResourcesPaginationTraits.h>
#include <aws/continuum/model/ListPentestJobTasksPaginationTraits.h>
#include <aws/continuum/model/ListPentestJobsPaginationTraits.h>
#include <aws/continuum/model/ListPentestThreatModelRunsPaginationTraits.h>
#include <aws/continuum/model/ListPentestThreatsPaginationTraits.h>
#include <aws/continuum/model/ListPentestsPaginationTraits.h>
#include <aws/continuum/model/ListSupplyChainPoliciesPaginationTraits.h>
#include <aws/continuum/model/ListSupplyChainPolicyExceptionsPaginationTraits.h>
#include <aws/continuum/model/ListTargetDomainsPaginationTraits.h>
#include <aws/core/client/UserAgent.h>
#include <aws/core/utils/pagination/Paginator.h>

#include <memory>

namespace Aws {
namespace Continuum {

template <typename DerivedClient>
class ContinuumPaginationBase {
 public:
  /**
   * Create a paginator for ListAssociatedCollectors operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAssociatedCollectorsRequest,
                                    Pagination::ListAssociatedCollectorsPaginationTraits<DerivedClient>>
  ListAssociatedCollectorsPaginator(const Model::ListAssociatedCollectorsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAssociatedCollectorsRequest,
                                             Pagination::ListAssociatedCollectorsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListAssociatedEnvironments operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAssociatedEnvironmentsRequest,
                                    Pagination::ListAssociatedEnvironmentsPaginationTraits<DerivedClient>>
  ListAssociatedEnvironmentsPaginator(const Model::ListAssociatedEnvironmentsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAssociatedEnvironmentsRequest,
                                             Pagination::ListAssociatedEnvironmentsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListCodeFindings operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCodeFindingsRequest,
                                    Pagination::ListCodeFindingsPaginationTraits<DerivedClient>>
  ListCodeFindingsPaginator(const Model::ListCodeFindingsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCodeFindingsRequest,
                                             Pagination::ListCodeFindingsPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                          request};
  }

  /**
   * Create a paginator for ListCodeIssueArtifacts operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCodeIssueArtifactsRequest,
                                    Pagination::ListCodeIssueArtifactsPaginationTraits<DerivedClient>>
  ListCodeIssueArtifactsPaginator(const Model::ListCodeIssueArtifactsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCodeIssueArtifactsRequest,
                                             Pagination::ListCodeIssueArtifactsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListCodeIssues operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCodeIssuesRequest, Pagination::ListCodeIssuesPaginationTraits<DerivedClient>>
  ListCodeIssuesPaginator(const Model::ListCodeIssuesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCodeIssuesRequest,
                                             Pagination::ListCodeIssuesPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                        request};
  }

  /**
   * Create a paginator for ListCodeScans operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCodeScansRequest, Pagination::ListCodeScansPaginationTraits<DerivedClient>>
  ListCodeScansPaginator(const Model::ListCodeScansRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCodeScansRequest,
                                             Pagination::ListCodeScansPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                       request};
  }

  /**
   * Create a paginator for ListDecisionEvidence operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListDecisionEvidenceRequest,
                                    Pagination::ListDecisionEvidencePaginationTraits<DerivedClient>>
  ListDecisionEvidencePaginator(const Model::ListDecisionEvidenceRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListDecisionEvidenceRequest,
                                             Pagination::ListDecisionEvidencePaginationTraits<DerivedClient>>{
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
   * Create a paginator for ListIntegrations operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListIntegrationsRequest,
                                    Pagination::ListIntegrationsPaginationTraits<DerivedClient>>
  ListIntegrationsPaginator(const Model::ListIntegrationsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListIntegrationsRequest,
                                             Pagination::ListIntegrationsPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                          request};
  }

  /**
   * Create a paginator for ListPackageDecisions operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPackageDecisionsRequest,
                                    Pagination::ListPackageDecisionsPaginationTraits<DerivedClient>>
  ListPackageDecisionsPaginator(const Model::ListPackageDecisionsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPackageDecisionsRequest,
                                             Pagination::ListPackageDecisionsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListPentestActorMessages operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPentestActorMessagesRequest,
                                    Pagination::ListPentestActorMessagesPaginationTraits<DerivedClient>>
  ListPentestActorMessagesPaginator(const Model::ListPentestActorMessagesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPentestActorMessagesRequest,
                                             Pagination::ListPentestActorMessagesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListPentestDiscoveredEndpoints operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPentestDiscoveredEndpointsRequest,
                                    Pagination::ListPentestDiscoveredEndpointsPaginationTraits<DerivedClient>>
  ListPentestDiscoveredEndpointsPaginator(const Model::ListPentestDiscoveredEndpointsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPentestDiscoveredEndpointsRequest,
                                             Pagination::ListPentestDiscoveredEndpointsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListPentestFindings operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPentestFindingsRequest,
                                    Pagination::ListPentestFindingsPaginationTraits<DerivedClient>>
  ListPentestFindingsPaginator(const Model::ListPentestFindingsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPentestFindingsRequest,
                                             Pagination::ListPentestFindingsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListPentestIntegratedResources operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPentestIntegratedResourcesRequest,
                                    Pagination::ListPentestIntegratedResourcesPaginationTraits<DerivedClient>>
  ListPentestIntegratedResourcesPaginator(const Model::ListPentestIntegratedResourcesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPentestIntegratedResourcesRequest,
                                             Pagination::ListPentestIntegratedResourcesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListPentestJobs operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPentestJobsRequest,
                                    Pagination::ListPentestJobsPaginationTraits<DerivedClient>>
  ListPentestJobsPaginator(const Model::ListPentestJobsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPentestJobsRequest,
                                             Pagination::ListPentestJobsPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                         request};
  }

  /**
   * Create a paginator for ListPentestJobTasks operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPentestJobTasksRequest,
                                    Pagination::ListPentestJobTasksPaginationTraits<DerivedClient>>
  ListPentestJobTasksPaginator(const Model::ListPentestJobTasksRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPentestJobTasksRequest,
                                             Pagination::ListPentestJobTasksPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListPentests operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPentestsRequest, Pagination::ListPentestsPaginationTraits<DerivedClient>>
  ListPentestsPaginator(const Model::ListPentestsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPentestsRequest,
                                             Pagination::ListPentestsPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                      request};
  }

  /**
   * Create a paginator for ListPentestThreatModelRuns operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPentestThreatModelRunsRequest,
                                    Pagination::ListPentestThreatModelRunsPaginationTraits<DerivedClient>>
  ListPentestThreatModelRunsPaginator(const Model::ListPentestThreatModelRunsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPentestThreatModelRunsRequest,
                                             Pagination::ListPentestThreatModelRunsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListPentestThreats operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPentestThreatsRequest,
                                    Pagination::ListPentestThreatsPaginationTraits<DerivedClient>>
  ListPentestThreatsPaginator(const Model::ListPentestThreatsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPentestThreatsRequest,
                                             Pagination::ListPentestThreatsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListSupplyChainPolicies operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListSupplyChainPoliciesRequest,
                                    Pagination::ListSupplyChainPoliciesPaginationTraits<DerivedClient>>
  ListSupplyChainPoliciesPaginator(const Model::ListSupplyChainPoliciesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListSupplyChainPoliciesRequest,
                                             Pagination::ListSupplyChainPoliciesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListSupplyChainPolicyExceptions operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListSupplyChainPolicyExceptionsRequest,
                                    Pagination::ListSupplyChainPolicyExceptionsPaginationTraits<DerivedClient>>
  ListSupplyChainPolicyExceptionsPaginator(const Model::ListSupplyChainPolicyExceptionsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListSupplyChainPolicyExceptionsRequest,
                                             Pagination::ListSupplyChainPolicyExceptionsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListTargetDomains operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListTargetDomainsRequest,
                                    Pagination::ListTargetDomainsPaginationTraits<DerivedClient>>
  ListTargetDomainsPaginator(const Model::ListTargetDomainsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListTargetDomainsRequest,
                                             Pagination::ListTargetDomainsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }
};
}  // namespace Continuum
}  // namespace Aws
