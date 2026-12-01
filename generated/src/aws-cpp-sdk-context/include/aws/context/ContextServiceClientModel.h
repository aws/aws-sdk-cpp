/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

/* Generic header includes */
#include <aws/context/ContextEndpointProvider.h>
#include <aws/context/ContextErrors.h>
#include <aws/core/client/AWSError.h>
#include <aws/core/client/AsyncCallerContext.h>
#include <aws/core/client/GenericClientConfiguration.h>
#include <aws/core/http/HttpTypes.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <functional>
#include <future>
/* End of generic header includes */

/* Service model headers required in ContextClient header */
#include <aws/context/model/AcceptCurationProposalResult.h>
#include <aws/context/model/AgenticRetrieveResult.h>
#include <aws/context/model/AssociateCurationPolicyResult.h>
#include <aws/context/model/CancelOntologyInductionResult.h>
#include <aws/context/model/CancelTaskResult.h>
#include <aws/context/model/CreateAgentContextResult.h>
#include <aws/context/model/CreateChangeSetResult.h>
#include <aws/context/model/CreateConnectionResult.h>
#include <aws/context/model/CreateCurationPolicyResult.h>
#include <aws/context/model/CreateCurationPolicyVersionResult.h>
#include <aws/context/model/CreateOntologyResult.h>
#include <aws/context/model/DeleteAgentContextResult.h>
#include <aws/context/model/DeleteConnectionResult.h>
#include <aws/context/model/DeleteCurationPolicyResult.h>
#include <aws/context/model/DeleteOntologyInductionResult.h>
#include <aws/context/model/DeleteOntologyResult.h>
#include <aws/context/model/DeleteResourcePolicyResult.h>
#include <aws/context/model/DisassociateCurationPolicyResult.h>
#include <aws/context/model/ExecuteSqlResult.h>
#include <aws/context/model/GetAgentContextResult.h>
#include <aws/context/model/GetChangeSetResult.h>
#include <aws/context/model/GetConnectionResult.h>
#include <aws/context/model/GetCurationPolicyResult.h>
#include <aws/context/model/GetCurationProposalResult.h>
#include <aws/context/model/GetOntologyInductionResult.h>
#include <aws/context/model/GetOntologyResult.h>
#include <aws/context/model/GetResourcePolicyResult.h>
#include <aws/context/model/GetTaskResult.h>
#include <aws/context/model/ListAgentContextsRequest.h>
#include <aws/context/model/ListAgentContextsResult.h>
#include <aws/context/model/ListChangeSetOperationsResult.h>
#include <aws/context/model/ListChangeSetsResult.h>
#include <aws/context/model/ListConnectionsRequest.h>
#include <aws/context/model/ListConnectionsResult.h>
#include <aws/context/model/ListCurationPoliciesRequest.h>
#include <aws/context/model/ListCurationPoliciesResult.h>
#include <aws/context/model/ListCurationProposalsResult.h>
#include <aws/context/model/ListOntologiesRequest.h>
#include <aws/context/model/ListOntologiesResult.h>
#include <aws/context/model/ListOntologyInductionsRequest.h>
#include <aws/context/model/ListOntologyInductionsResult.h>
#include <aws/context/model/ListTagsForResourceResult.h>
#include <aws/context/model/ListTasksResult.h>
#include <aws/context/model/PutResourcePolicyResult.h>
#include <aws/context/model/PutTraceResult.h>
#include <aws/context/model/RejectCurationProposalResult.h>
#include <aws/context/model/SearchAgentContextResult.h>
#include <aws/context/model/StartOntologyInductionResult.h>
#include <aws/context/model/StartTaskResult.h>
#include <aws/context/model/TagResourceResult.h>
#include <aws/context/model/TraverseAgentContextResult.h>
#include <aws/context/model/UntagResourceResult.h>
#include <aws/context/model/UpdateAgentContextResult.h>
#include <aws/context/model/UpdateChangeSetResult.h>
#include <aws/context/model/UpdateConnectionResult.h>
#include <aws/context/model/UpdateCurationPolicyResult.h>
#include <aws/core/NoResult.h>
/* End of service model headers required in ContextClient header */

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

namespace Context {
using ContextClientConfiguration = Aws::Client::GenericClientConfiguration;
using ContextEndpointProviderBase = Aws::Context::Endpoint::ContextEndpointProviderBase;
using ContextEndpointProvider = Aws::Context::Endpoint::ContextEndpointProvider;

namespace Model {
/* Service model forward declarations required in ContextClient header */
class AcceptCurationProposalRequest;
class AgenticRetrieveRequest;
class AgenticRetrieveStreamRequest;
class AssociateCurationPolicyRequest;
class CancelOntologyInductionRequest;
class CancelTaskRequest;
class CreateAgentContextRequest;
class CreateChangeSetRequest;
class CreateConnectionRequest;
class CreateCurationPolicyRequest;
class CreateCurationPolicyVersionRequest;
class CreateOntologyRequest;
class DeleteAgentContextRequest;
class DeleteConnectionRequest;
class DeleteCurationPolicyRequest;
class DeleteOntologyRequest;
class DeleteOntologyInductionRequest;
class DeleteResourcePolicyRequest;
class DisassociateCurationPolicyRequest;
class ExecuteSqlRequest;
class GetAgentContextRequest;
class GetChangeSetRequest;
class GetConnectionRequest;
class GetCurationPolicyRequest;
class GetCurationProposalRequest;
class GetOntologyRequest;
class GetOntologyInductionRequest;
class GetResourcePolicyRequest;
class GetTaskRequest;
class ListAgentContextsRequest;
class ListChangeSetOperationsRequest;
class ListChangeSetsRequest;
class ListConnectionsRequest;
class ListCurationPoliciesRequest;
class ListCurationProposalsRequest;
class ListOntologiesRequest;
class ListOntologyInductionsRequest;
class ListTagsForResourceRequest;
class ListTasksRequest;
class PutResourcePolicyRequest;
class PutTraceRequest;
class RejectCurationProposalRequest;
class SearchAgentContextRequest;
class StartOntologyInductionRequest;
class StartTaskRequest;
class TagResourceRequest;
class TraverseAgentContextRequest;
class UntagResourceRequest;
class UpdateAgentContextRequest;
class UpdateChangeSetRequest;
class UpdateConnectionRequest;
class UpdateCurationPolicyRequest;
/* End of service model forward declarations required in ContextClient header */

/* Service model Outcome class definitions */
typedef Aws::Utils::Outcome<AcceptCurationProposalResult, ContextError> AcceptCurationProposalOutcome;
typedef Aws::Utils::Outcome<AgenticRetrieveResult, ContextError> AgenticRetrieveOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, ContextError> AgenticRetrieveStreamOutcome;
typedef Aws::Utils::Outcome<AssociateCurationPolicyResult, ContextError> AssociateCurationPolicyOutcome;
typedef Aws::Utils::Outcome<CancelOntologyInductionResult, ContextError> CancelOntologyInductionOutcome;
typedef Aws::Utils::Outcome<CancelTaskResult, ContextError> CancelTaskOutcome;
typedef Aws::Utils::Outcome<CreateAgentContextResult, ContextError> CreateAgentContextOutcome;
typedef Aws::Utils::Outcome<CreateChangeSetResult, ContextError> CreateChangeSetOutcome;
typedef Aws::Utils::Outcome<CreateConnectionResult, ContextError> CreateConnectionOutcome;
typedef Aws::Utils::Outcome<CreateCurationPolicyResult, ContextError> CreateCurationPolicyOutcome;
typedef Aws::Utils::Outcome<CreateCurationPolicyVersionResult, ContextError> CreateCurationPolicyVersionOutcome;
typedef Aws::Utils::Outcome<CreateOntologyResult, ContextError> CreateOntologyOutcome;
typedef Aws::Utils::Outcome<DeleteAgentContextResult, ContextError> DeleteAgentContextOutcome;
typedef Aws::Utils::Outcome<DeleteConnectionResult, ContextError> DeleteConnectionOutcome;
typedef Aws::Utils::Outcome<DeleteCurationPolicyResult, ContextError> DeleteCurationPolicyOutcome;
typedef Aws::Utils::Outcome<DeleteOntologyResult, ContextError> DeleteOntologyOutcome;
typedef Aws::Utils::Outcome<DeleteOntologyInductionResult, ContextError> DeleteOntologyInductionOutcome;
typedef Aws::Utils::Outcome<DeleteResourcePolicyResult, ContextError> DeleteResourcePolicyOutcome;
typedef Aws::Utils::Outcome<DisassociateCurationPolicyResult, ContextError> DisassociateCurationPolicyOutcome;
typedef Aws::Utils::Outcome<ExecuteSqlResult, ContextError> ExecuteSqlOutcome;
typedef Aws::Utils::Outcome<GetAgentContextResult, ContextError> GetAgentContextOutcome;
typedef Aws::Utils::Outcome<GetChangeSetResult, ContextError> GetChangeSetOutcome;
typedef Aws::Utils::Outcome<GetConnectionResult, ContextError> GetConnectionOutcome;
typedef Aws::Utils::Outcome<GetCurationPolicyResult, ContextError> GetCurationPolicyOutcome;
typedef Aws::Utils::Outcome<GetCurationProposalResult, ContextError> GetCurationProposalOutcome;
typedef Aws::Utils::Outcome<GetOntologyResult, ContextError> GetOntologyOutcome;
typedef Aws::Utils::Outcome<GetOntologyInductionResult, ContextError> GetOntologyInductionOutcome;
typedef Aws::Utils::Outcome<GetResourcePolicyResult, ContextError> GetResourcePolicyOutcome;
typedef Aws::Utils::Outcome<GetTaskResult, ContextError> GetTaskOutcome;
typedef Aws::Utils::Outcome<ListAgentContextsResult, ContextError> ListAgentContextsOutcome;
typedef Aws::Utils::Outcome<ListChangeSetOperationsResult, ContextError> ListChangeSetOperationsOutcome;
typedef Aws::Utils::Outcome<ListChangeSetsResult, ContextError> ListChangeSetsOutcome;
typedef Aws::Utils::Outcome<ListConnectionsResult, ContextError> ListConnectionsOutcome;
typedef Aws::Utils::Outcome<ListCurationPoliciesResult, ContextError> ListCurationPoliciesOutcome;
typedef Aws::Utils::Outcome<ListCurationProposalsResult, ContextError> ListCurationProposalsOutcome;
typedef Aws::Utils::Outcome<ListOntologiesResult, ContextError> ListOntologiesOutcome;
typedef Aws::Utils::Outcome<ListOntologyInductionsResult, ContextError> ListOntologyInductionsOutcome;
typedef Aws::Utils::Outcome<ListTagsForResourceResult, ContextError> ListTagsForResourceOutcome;
typedef Aws::Utils::Outcome<ListTasksResult, ContextError> ListTasksOutcome;
typedef Aws::Utils::Outcome<PutResourcePolicyResult, ContextError> PutResourcePolicyOutcome;
typedef Aws::Utils::Outcome<PutTraceResult, ContextError> PutTraceOutcome;
typedef Aws::Utils::Outcome<RejectCurationProposalResult, ContextError> RejectCurationProposalOutcome;
typedef Aws::Utils::Outcome<SearchAgentContextResult, ContextError> SearchAgentContextOutcome;
typedef Aws::Utils::Outcome<StartOntologyInductionResult, ContextError> StartOntologyInductionOutcome;
typedef Aws::Utils::Outcome<StartTaskResult, ContextError> StartTaskOutcome;
typedef Aws::Utils::Outcome<TagResourceResult, ContextError> TagResourceOutcome;
typedef Aws::Utils::Outcome<TraverseAgentContextResult, ContextError> TraverseAgentContextOutcome;
typedef Aws::Utils::Outcome<UntagResourceResult, ContextError> UntagResourceOutcome;
typedef Aws::Utils::Outcome<UpdateAgentContextResult, ContextError> UpdateAgentContextOutcome;
typedef Aws::Utils::Outcome<UpdateChangeSetResult, ContextError> UpdateChangeSetOutcome;
typedef Aws::Utils::Outcome<UpdateConnectionResult, ContextError> UpdateConnectionOutcome;
typedef Aws::Utils::Outcome<UpdateCurationPolicyResult, ContextError> UpdateCurationPolicyOutcome;
/* End of service model Outcome class definitions */

/* Service model Outcome callable definitions */
typedef std::future<AcceptCurationProposalOutcome> AcceptCurationProposalOutcomeCallable;
typedef std::future<AgenticRetrieveOutcome> AgenticRetrieveOutcomeCallable;
typedef std::future<AgenticRetrieveStreamOutcome> AgenticRetrieveStreamOutcomeCallable;
typedef std::future<AssociateCurationPolicyOutcome> AssociateCurationPolicyOutcomeCallable;
typedef std::future<CancelOntologyInductionOutcome> CancelOntologyInductionOutcomeCallable;
typedef std::future<CancelTaskOutcome> CancelTaskOutcomeCallable;
typedef std::future<CreateAgentContextOutcome> CreateAgentContextOutcomeCallable;
typedef std::future<CreateChangeSetOutcome> CreateChangeSetOutcomeCallable;
typedef std::future<CreateConnectionOutcome> CreateConnectionOutcomeCallable;
typedef std::future<CreateCurationPolicyOutcome> CreateCurationPolicyOutcomeCallable;
typedef std::future<CreateCurationPolicyVersionOutcome> CreateCurationPolicyVersionOutcomeCallable;
typedef std::future<CreateOntologyOutcome> CreateOntologyOutcomeCallable;
typedef std::future<DeleteAgentContextOutcome> DeleteAgentContextOutcomeCallable;
typedef std::future<DeleteConnectionOutcome> DeleteConnectionOutcomeCallable;
typedef std::future<DeleteCurationPolicyOutcome> DeleteCurationPolicyOutcomeCallable;
typedef std::future<DeleteOntologyOutcome> DeleteOntologyOutcomeCallable;
typedef std::future<DeleteOntologyInductionOutcome> DeleteOntologyInductionOutcomeCallable;
typedef std::future<DeleteResourcePolicyOutcome> DeleteResourcePolicyOutcomeCallable;
typedef std::future<DisassociateCurationPolicyOutcome> DisassociateCurationPolicyOutcomeCallable;
typedef std::future<ExecuteSqlOutcome> ExecuteSqlOutcomeCallable;
typedef std::future<GetAgentContextOutcome> GetAgentContextOutcomeCallable;
typedef std::future<GetChangeSetOutcome> GetChangeSetOutcomeCallable;
typedef std::future<GetConnectionOutcome> GetConnectionOutcomeCallable;
typedef std::future<GetCurationPolicyOutcome> GetCurationPolicyOutcomeCallable;
typedef std::future<GetCurationProposalOutcome> GetCurationProposalOutcomeCallable;
typedef std::future<GetOntologyOutcome> GetOntologyOutcomeCallable;
typedef std::future<GetOntologyInductionOutcome> GetOntologyInductionOutcomeCallable;
typedef std::future<GetResourcePolicyOutcome> GetResourcePolicyOutcomeCallable;
typedef std::future<GetTaskOutcome> GetTaskOutcomeCallable;
typedef std::future<ListAgentContextsOutcome> ListAgentContextsOutcomeCallable;
typedef std::future<ListChangeSetOperationsOutcome> ListChangeSetOperationsOutcomeCallable;
typedef std::future<ListChangeSetsOutcome> ListChangeSetsOutcomeCallable;
typedef std::future<ListConnectionsOutcome> ListConnectionsOutcomeCallable;
typedef std::future<ListCurationPoliciesOutcome> ListCurationPoliciesOutcomeCallable;
typedef std::future<ListCurationProposalsOutcome> ListCurationProposalsOutcomeCallable;
typedef std::future<ListOntologiesOutcome> ListOntologiesOutcomeCallable;
typedef std::future<ListOntologyInductionsOutcome> ListOntologyInductionsOutcomeCallable;
typedef std::future<ListTagsForResourceOutcome> ListTagsForResourceOutcomeCallable;
typedef std::future<ListTasksOutcome> ListTasksOutcomeCallable;
typedef std::future<PutResourcePolicyOutcome> PutResourcePolicyOutcomeCallable;
typedef std::future<PutTraceOutcome> PutTraceOutcomeCallable;
typedef std::future<RejectCurationProposalOutcome> RejectCurationProposalOutcomeCallable;
typedef std::future<SearchAgentContextOutcome> SearchAgentContextOutcomeCallable;
typedef std::future<StartOntologyInductionOutcome> StartOntologyInductionOutcomeCallable;
typedef std::future<StartTaskOutcome> StartTaskOutcomeCallable;
typedef std::future<TagResourceOutcome> TagResourceOutcomeCallable;
typedef std::future<TraverseAgentContextOutcome> TraverseAgentContextOutcomeCallable;
typedef std::future<UntagResourceOutcome> UntagResourceOutcomeCallable;
typedef std::future<UpdateAgentContextOutcome> UpdateAgentContextOutcomeCallable;
typedef std::future<UpdateChangeSetOutcome> UpdateChangeSetOutcomeCallable;
typedef std::future<UpdateConnectionOutcome> UpdateConnectionOutcomeCallable;
typedef std::future<UpdateCurationPolicyOutcome> UpdateCurationPolicyOutcomeCallable;
/* End of service model Outcome callable definitions */
}  // namespace Model

class ContextClient;

/* Service model async handlers definitions */
typedef std::function<void(const ContextClient*, const Model::AcceptCurationProposalRequest&, const Model::AcceptCurationProposalOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AcceptCurationProposalResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::AgenticRetrieveRequest&, const Model::AgenticRetrieveOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AgenticRetrieveResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::AgenticRetrieveStreamRequest&, const Model::AgenticRetrieveStreamOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AgenticRetrieveStreamResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::AssociateCurationPolicyRequest&, const Model::AssociateCurationPolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociateCurationPolicyResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::CancelOntologyInductionRequest&, const Model::CancelOntologyInductionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CancelOntologyInductionResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::CancelTaskRequest&, const Model::CancelTaskOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CancelTaskResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::CreateAgentContextRequest&, const Model::CreateAgentContextOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateAgentContextResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::CreateChangeSetRequest&, const Model::CreateChangeSetOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateChangeSetResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::CreateConnectionRequest&, const Model::CreateConnectionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateConnectionResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::CreateCurationPolicyRequest&, const Model::CreateCurationPolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateCurationPolicyResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::CreateCurationPolicyVersionRequest&,
                           const Model::CreateCurationPolicyVersionOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateCurationPolicyVersionResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::CreateOntologyRequest&, const Model::CreateOntologyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateOntologyResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::DeleteAgentContextRequest&, const Model::DeleteAgentContextOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteAgentContextResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::DeleteConnectionRequest&, const Model::DeleteConnectionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteConnectionResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::DeleteCurationPolicyRequest&, const Model::DeleteCurationPolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteCurationPolicyResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::DeleteOntologyRequest&, const Model::DeleteOntologyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteOntologyResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::DeleteOntologyInductionRequest&, const Model::DeleteOntologyInductionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteOntologyInductionResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::DeleteResourcePolicyRequest&, const Model::DeleteResourcePolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteResourcePolicyResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::DisassociateCurationPolicyRequest&,
                           const Model::DisassociateCurationPolicyOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisassociateCurationPolicyResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::ExecuteSqlRequest&, const Model::ExecuteSqlOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ExecuteSqlResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::GetAgentContextRequest&, const Model::GetAgentContextOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetAgentContextResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::GetChangeSetRequest&, const Model::GetChangeSetOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetChangeSetResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::GetConnectionRequest&, const Model::GetConnectionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetConnectionResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::GetCurationPolicyRequest&, const Model::GetCurationPolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetCurationPolicyResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::GetCurationProposalRequest&, const Model::GetCurationProposalOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetCurationProposalResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::GetOntologyRequest&, const Model::GetOntologyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetOntologyResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::GetOntologyInductionRequest&, const Model::GetOntologyInductionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetOntologyInductionResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::GetResourcePolicyRequest&, const Model::GetResourcePolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetResourcePolicyResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::GetTaskRequest&, const Model::GetTaskOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetTaskResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::ListAgentContextsRequest&, const Model::ListAgentContextsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListAgentContextsResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::ListChangeSetOperationsRequest&, const Model::ListChangeSetOperationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListChangeSetOperationsResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::ListChangeSetsRequest&, const Model::ListChangeSetsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListChangeSetsResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::ListConnectionsRequest&, const Model::ListConnectionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListConnectionsResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::ListCurationPoliciesRequest&, const Model::ListCurationPoliciesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListCurationPoliciesResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::ListCurationProposalsRequest&, const Model::ListCurationProposalsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListCurationProposalsResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::ListOntologiesRequest&, const Model::ListOntologiesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListOntologiesResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::ListOntologyInductionsRequest&, const Model::ListOntologyInductionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListOntologyInductionsResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::ListTagsForResourceRequest&, const Model::ListTagsForResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListTagsForResourceResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::ListTasksRequest&, const Model::ListTasksOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListTasksResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::PutResourcePolicyRequest&, const Model::PutResourcePolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PutResourcePolicyResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::PutTraceRequest&, const Model::PutTraceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PutTraceResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::RejectCurationProposalRequest&, const Model::RejectCurationProposalOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RejectCurationProposalResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::SearchAgentContextRequest&, const Model::SearchAgentContextOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    SearchAgentContextResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::StartOntologyInductionRequest&, const Model::StartOntologyInductionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StartOntologyInductionResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::StartTaskRequest&, const Model::StartTaskOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StartTaskResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::TagResourceRequest&, const Model::TagResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    TagResourceResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::TraverseAgentContextRequest&, const Model::TraverseAgentContextOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    TraverseAgentContextResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::UntagResourceRequest&, const Model::UntagResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UntagResourceResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::UpdateAgentContextRequest&, const Model::UpdateAgentContextOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateAgentContextResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::UpdateChangeSetRequest&, const Model::UpdateChangeSetOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateChangeSetResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::UpdateConnectionRequest&, const Model::UpdateConnectionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateConnectionResponseReceivedHandler;
typedef std::function<void(const ContextClient*, const Model::UpdateCurationPolicyRequest&, const Model::UpdateCurationPolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateCurationPolicyResponseReceivedHandler;
/* End of service model async handlers definitions */
}  // namespace Context
}  // namespace Aws
