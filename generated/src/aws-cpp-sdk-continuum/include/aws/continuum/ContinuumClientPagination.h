/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/ContinuumClient.h>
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
#include <aws/core/utils/pagination/Paginator.h>

namespace Aws {
namespace Continuum {

using ListAssociatedCollectorsPaginator =
    Aws::Utils::Pagination::Paginator<ContinuumClient, Model::ListAssociatedCollectorsRequest,
                                      Pagination::ListAssociatedCollectorsPaginationTraits<ContinuumClient>>;
using ListAssociatedEnvironmentsPaginator =
    Aws::Utils::Pagination::Paginator<ContinuumClient, Model::ListAssociatedEnvironmentsRequest,
                                      Pagination::ListAssociatedEnvironmentsPaginationTraits<ContinuumClient>>;
using ListCodeFindingsPaginator = Aws::Utils::Pagination::Paginator<ContinuumClient, Model::ListCodeFindingsRequest,
                                                                    Pagination::ListCodeFindingsPaginationTraits<ContinuumClient>>;
using ListCodeIssueArtifactsPaginator =
    Aws::Utils::Pagination::Paginator<ContinuumClient, Model::ListCodeIssueArtifactsRequest,
                                      Pagination::ListCodeIssueArtifactsPaginationTraits<ContinuumClient>>;
using ListCodeIssuesPaginator = Aws::Utils::Pagination::Paginator<ContinuumClient, Model::ListCodeIssuesRequest,
                                                                  Pagination::ListCodeIssuesPaginationTraits<ContinuumClient>>;
using ListCodeScansPaginator = Aws::Utils::Pagination::Paginator<ContinuumClient, Model::ListCodeScansRequest,
                                                                 Pagination::ListCodeScansPaginationTraits<ContinuumClient>>;
using ListDecisionEvidencePaginator = Aws::Utils::Pagination::Paginator<ContinuumClient, Model::ListDecisionEvidenceRequest,
                                                                        Pagination::ListDecisionEvidencePaginationTraits<ContinuumClient>>;
using ListEnvironmentsPaginator = Aws::Utils::Pagination::Paginator<ContinuumClient, Model::ListEnvironmentsRequest,
                                                                    Pagination::ListEnvironmentsPaginationTraits<ContinuumClient>>;
using ListIntegrationsPaginator = Aws::Utils::Pagination::Paginator<ContinuumClient, Model::ListIntegrationsRequest,
                                                                    Pagination::ListIntegrationsPaginationTraits<ContinuumClient>>;
using ListPackageDecisionsPaginator = Aws::Utils::Pagination::Paginator<ContinuumClient, Model::ListPackageDecisionsRequest,
                                                                        Pagination::ListPackageDecisionsPaginationTraits<ContinuumClient>>;
using ListPentestActorMessagesPaginator =
    Aws::Utils::Pagination::Paginator<ContinuumClient, Model::ListPentestActorMessagesRequest,
                                      Pagination::ListPentestActorMessagesPaginationTraits<ContinuumClient>>;
using ListPentestDiscoveredEndpointsPaginator =
    Aws::Utils::Pagination::Paginator<ContinuumClient, Model::ListPentestDiscoveredEndpointsRequest,
                                      Pagination::ListPentestDiscoveredEndpointsPaginationTraits<ContinuumClient>>;
using ListPentestFindingsPaginator = Aws::Utils::Pagination::Paginator<ContinuumClient, Model::ListPentestFindingsRequest,
                                                                       Pagination::ListPentestFindingsPaginationTraits<ContinuumClient>>;
using ListPentestIntegratedResourcesPaginator =
    Aws::Utils::Pagination::Paginator<ContinuumClient, Model::ListPentestIntegratedResourcesRequest,
                                      Pagination::ListPentestIntegratedResourcesPaginationTraits<ContinuumClient>>;
using ListPentestJobsPaginator = Aws::Utils::Pagination::Paginator<ContinuumClient, Model::ListPentestJobsRequest,
                                                                   Pagination::ListPentestJobsPaginationTraits<ContinuumClient>>;
using ListPentestJobTasksPaginator = Aws::Utils::Pagination::Paginator<ContinuumClient, Model::ListPentestJobTasksRequest,
                                                                       Pagination::ListPentestJobTasksPaginationTraits<ContinuumClient>>;
using ListPentestsPaginator = Aws::Utils::Pagination::Paginator<ContinuumClient, Model::ListPentestsRequest,
                                                                Pagination::ListPentestsPaginationTraits<ContinuumClient>>;
using ListPentestThreatModelRunsPaginator =
    Aws::Utils::Pagination::Paginator<ContinuumClient, Model::ListPentestThreatModelRunsRequest,
                                      Pagination::ListPentestThreatModelRunsPaginationTraits<ContinuumClient>>;
using ListPentestThreatsPaginator = Aws::Utils::Pagination::Paginator<ContinuumClient, Model::ListPentestThreatsRequest,
                                                                      Pagination::ListPentestThreatsPaginationTraits<ContinuumClient>>;
using ListSupplyChainPoliciesPaginator =
    Aws::Utils::Pagination::Paginator<ContinuumClient, Model::ListSupplyChainPoliciesRequest,
                                      Pagination::ListSupplyChainPoliciesPaginationTraits<ContinuumClient>>;
using ListSupplyChainPolicyExceptionsPaginator =
    Aws::Utils::Pagination::Paginator<ContinuumClient, Model::ListSupplyChainPolicyExceptionsRequest,
                                      Pagination::ListSupplyChainPolicyExceptionsPaginationTraits<ContinuumClient>>;
using ListTargetDomainsPaginator = Aws::Utils::Pagination::Paginator<ContinuumClient, Model::ListTargetDomainsRequest,
                                                                     Pagination::ListTargetDomainsPaginationTraits<ContinuumClient>>;

}  // namespace Continuum
}  // namespace Aws
