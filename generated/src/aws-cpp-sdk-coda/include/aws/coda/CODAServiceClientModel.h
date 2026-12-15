/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

/* Generic header includes */
#include <aws/coda/CODAEndpointProvider.h>
#include <aws/coda/CODAErrors.h>
#include <aws/core/client/AWSError.h>
#include <aws/core/client/AsyncCallerContext.h>
#include <aws/core/client/GenericClientConfiguration.h>
#include <aws/core/http/HttpTypes.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <functional>
#include <future>
/* End of generic header includes */

/* Service model headers required in CODAClient header */
#include <aws/coda/model/AcceptDelegationRenewalResult.h>
#include <aws/coda/model/AcceptDelegationResult.h>
#include <aws/coda/model/AssociateCapabilityGrantResult.h>
#include <aws/coda/model/CancelDelegationResult.h>
#include <aws/coda/model/CreateAccessGroupResult.h>
#include <aws/coda/model/CreateCapabilityResult.h>
#include <aws/coda/model/CreateDelegationRenewalResult.h>
#include <aws/coda/model/CreateDelegationResult.h>
#include <aws/coda/model/CreatePackageResult.h>
#include <aws/coda/model/DeleteAccessGroupResult.h>
#include <aws/coda/model/DeleteCapabilityResult.h>
#include <aws/coda/model/DeletePackageResult.h>
#include <aws/coda/model/DisassociateCapabilityGrantResult.h>
#include <aws/coda/model/GetAccessGroupPolicyResult.h>
#include <aws/coda/model/GetAccessGroupResult.h>
#include <aws/coda/model/GetCapabilityGrantResult.h>
#include <aws/coda/model/GetCapabilityResult.h>
#include <aws/coda/model/GetDelegationResult.h>
#include <aws/coda/model/GetLinkedAccountResult.h>
#include <aws/coda/model/GetPackageResult.h>
#include <aws/coda/model/GetSettingsRequest.h>
#include <aws/coda/model/GetSettingsResult.h>
#include <aws/coda/model/ListAccessGroupsRequest.h>
#include <aws/coda/model/ListAccessGroupsResult.h>
#include <aws/coda/model/ListCapabilitiesResult.h>
#include <aws/coda/model/ListCapabilityGrantsRequest.h>
#include <aws/coda/model/ListCapabilityGrantsResult.h>
#include <aws/coda/model/ListDelegationsRequest.h>
#include <aws/coda/model/ListDelegationsResult.h>
#include <aws/coda/model/ListLinkedAccountsRequest.h>
#include <aws/coda/model/ListLinkedAccountsResult.h>
#include <aws/coda/model/ListPackagesRequest.h>
#include <aws/coda/model/ListPackagesResult.h>
#include <aws/coda/model/ListTagsForResourceResult.h>
#include <aws/coda/model/PutAccessGroupPolicyResult.h>
#include <aws/coda/model/RejectDelegationRenewalResult.h>
#include <aws/coda/model/RejectDelegationResult.h>
#include <aws/coda/model/RevokeDelegationResult.h>
#include <aws/coda/model/TagResourceResult.h>
#include <aws/coda/model/UntagResourceResult.h>
#include <aws/coda/model/UpdateAccessGroupResult.h>
#include <aws/coda/model/UpdateLinkedAccountResult.h>
#include <aws/coda/model/UpdateSettingsResult.h>
/* End of service model headers required in CODAClient header */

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

namespace CODA {
using CODAClientConfiguration = Aws::Client::GenericClientConfiguration;
using CODAEndpointProviderBase = Aws::CODA::Endpoint::CODAEndpointProviderBase;
using CODAEndpointProvider = Aws::CODA::Endpoint::CODAEndpointProvider;

namespace Model {
/* Service model forward declarations required in CODAClient header */
class AcceptDelegationRequest;
class AcceptDelegationRenewalRequest;
class AssociateCapabilityGrantRequest;
class CancelDelegationRequest;
class CreateAccessGroupRequest;
class CreateCapabilityRequest;
class CreateDelegationRequest;
class CreateDelegationRenewalRequest;
class CreatePackageRequest;
class DeleteAccessGroupRequest;
class DeleteCapabilityRequest;
class DeletePackageRequest;
class DisassociateCapabilityGrantRequest;
class GetAccessGroupRequest;
class GetAccessGroupPolicyRequest;
class GetCapabilityRequest;
class GetCapabilityGrantRequest;
class GetDelegationRequest;
class GetLinkedAccountRequest;
class GetPackageRequest;
class GetSettingsRequest;
class ListAccessGroupsRequest;
class ListCapabilitiesRequest;
class ListCapabilityGrantsRequest;
class ListDelegationsRequest;
class ListLinkedAccountsRequest;
class ListPackagesRequest;
class ListTagsForResourceRequest;
class PutAccessGroupPolicyRequest;
class RejectDelegationRequest;
class RejectDelegationRenewalRequest;
class RevokeDelegationRequest;
class TagResourceRequest;
class UntagResourceRequest;
class UpdateAccessGroupRequest;
class UpdateLinkedAccountRequest;
class UpdateSettingsRequest;
/* End of service model forward declarations required in CODAClient header */

/* Service model Outcome class definitions */
typedef Aws::Utils::Outcome<AcceptDelegationResult, CODAError> AcceptDelegationOutcome;
typedef Aws::Utils::Outcome<AcceptDelegationRenewalResult, CODAError> AcceptDelegationRenewalOutcome;
typedef Aws::Utils::Outcome<AssociateCapabilityGrantResult, CODAError> AssociateCapabilityGrantOutcome;
typedef Aws::Utils::Outcome<CancelDelegationResult, CODAError> CancelDelegationOutcome;
typedef Aws::Utils::Outcome<CreateAccessGroupResult, CODAError> CreateAccessGroupOutcome;
typedef Aws::Utils::Outcome<CreateCapabilityResult, CODAError> CreateCapabilityOutcome;
typedef Aws::Utils::Outcome<CreateDelegationResult, CODAError> CreateDelegationOutcome;
typedef Aws::Utils::Outcome<CreateDelegationRenewalResult, CODAError> CreateDelegationRenewalOutcome;
typedef Aws::Utils::Outcome<CreatePackageResult, CODAError> CreatePackageOutcome;
typedef Aws::Utils::Outcome<DeleteAccessGroupResult, CODAError> DeleteAccessGroupOutcome;
typedef Aws::Utils::Outcome<DeleteCapabilityResult, CODAError> DeleteCapabilityOutcome;
typedef Aws::Utils::Outcome<DeletePackageResult, CODAError> DeletePackageOutcome;
typedef Aws::Utils::Outcome<DisassociateCapabilityGrantResult, CODAError> DisassociateCapabilityGrantOutcome;
typedef Aws::Utils::Outcome<GetAccessGroupResult, CODAError> GetAccessGroupOutcome;
typedef Aws::Utils::Outcome<GetAccessGroupPolicyResult, CODAError> GetAccessGroupPolicyOutcome;
typedef Aws::Utils::Outcome<GetCapabilityResult, CODAError> GetCapabilityOutcome;
typedef Aws::Utils::Outcome<GetCapabilityGrantResult, CODAError> GetCapabilityGrantOutcome;
typedef Aws::Utils::Outcome<GetDelegationResult, CODAError> GetDelegationOutcome;
typedef Aws::Utils::Outcome<GetLinkedAccountResult, CODAError> GetLinkedAccountOutcome;
typedef Aws::Utils::Outcome<GetPackageResult, CODAError> GetPackageOutcome;
typedef Aws::Utils::Outcome<GetSettingsResult, CODAError> GetSettingsOutcome;
typedef Aws::Utils::Outcome<ListAccessGroupsResult, CODAError> ListAccessGroupsOutcome;
typedef Aws::Utils::Outcome<ListCapabilitiesResult, CODAError> ListCapabilitiesOutcome;
typedef Aws::Utils::Outcome<ListCapabilityGrantsResult, CODAError> ListCapabilityGrantsOutcome;
typedef Aws::Utils::Outcome<ListDelegationsResult, CODAError> ListDelegationsOutcome;
typedef Aws::Utils::Outcome<ListLinkedAccountsResult, CODAError> ListLinkedAccountsOutcome;
typedef Aws::Utils::Outcome<ListPackagesResult, CODAError> ListPackagesOutcome;
typedef Aws::Utils::Outcome<ListTagsForResourceResult, CODAError> ListTagsForResourceOutcome;
typedef Aws::Utils::Outcome<PutAccessGroupPolicyResult, CODAError> PutAccessGroupPolicyOutcome;
typedef Aws::Utils::Outcome<RejectDelegationResult, CODAError> RejectDelegationOutcome;
typedef Aws::Utils::Outcome<RejectDelegationRenewalResult, CODAError> RejectDelegationRenewalOutcome;
typedef Aws::Utils::Outcome<RevokeDelegationResult, CODAError> RevokeDelegationOutcome;
typedef Aws::Utils::Outcome<TagResourceResult, CODAError> TagResourceOutcome;
typedef Aws::Utils::Outcome<UntagResourceResult, CODAError> UntagResourceOutcome;
typedef Aws::Utils::Outcome<UpdateAccessGroupResult, CODAError> UpdateAccessGroupOutcome;
typedef Aws::Utils::Outcome<UpdateLinkedAccountResult, CODAError> UpdateLinkedAccountOutcome;
typedef Aws::Utils::Outcome<UpdateSettingsResult, CODAError> UpdateSettingsOutcome;
/* End of service model Outcome class definitions */

/* Service model Outcome callable definitions */
typedef std::future<AcceptDelegationOutcome> AcceptDelegationOutcomeCallable;
typedef std::future<AcceptDelegationRenewalOutcome> AcceptDelegationRenewalOutcomeCallable;
typedef std::future<AssociateCapabilityGrantOutcome> AssociateCapabilityGrantOutcomeCallable;
typedef std::future<CancelDelegationOutcome> CancelDelegationOutcomeCallable;
typedef std::future<CreateAccessGroupOutcome> CreateAccessGroupOutcomeCallable;
typedef std::future<CreateCapabilityOutcome> CreateCapabilityOutcomeCallable;
typedef std::future<CreateDelegationOutcome> CreateDelegationOutcomeCallable;
typedef std::future<CreateDelegationRenewalOutcome> CreateDelegationRenewalOutcomeCallable;
typedef std::future<CreatePackageOutcome> CreatePackageOutcomeCallable;
typedef std::future<DeleteAccessGroupOutcome> DeleteAccessGroupOutcomeCallable;
typedef std::future<DeleteCapabilityOutcome> DeleteCapabilityOutcomeCallable;
typedef std::future<DeletePackageOutcome> DeletePackageOutcomeCallable;
typedef std::future<DisassociateCapabilityGrantOutcome> DisassociateCapabilityGrantOutcomeCallable;
typedef std::future<GetAccessGroupOutcome> GetAccessGroupOutcomeCallable;
typedef std::future<GetAccessGroupPolicyOutcome> GetAccessGroupPolicyOutcomeCallable;
typedef std::future<GetCapabilityOutcome> GetCapabilityOutcomeCallable;
typedef std::future<GetCapabilityGrantOutcome> GetCapabilityGrantOutcomeCallable;
typedef std::future<GetDelegationOutcome> GetDelegationOutcomeCallable;
typedef std::future<GetLinkedAccountOutcome> GetLinkedAccountOutcomeCallable;
typedef std::future<GetPackageOutcome> GetPackageOutcomeCallable;
typedef std::future<GetSettingsOutcome> GetSettingsOutcomeCallable;
typedef std::future<ListAccessGroupsOutcome> ListAccessGroupsOutcomeCallable;
typedef std::future<ListCapabilitiesOutcome> ListCapabilitiesOutcomeCallable;
typedef std::future<ListCapabilityGrantsOutcome> ListCapabilityGrantsOutcomeCallable;
typedef std::future<ListDelegationsOutcome> ListDelegationsOutcomeCallable;
typedef std::future<ListLinkedAccountsOutcome> ListLinkedAccountsOutcomeCallable;
typedef std::future<ListPackagesOutcome> ListPackagesOutcomeCallable;
typedef std::future<ListTagsForResourceOutcome> ListTagsForResourceOutcomeCallable;
typedef std::future<PutAccessGroupPolicyOutcome> PutAccessGroupPolicyOutcomeCallable;
typedef std::future<RejectDelegationOutcome> RejectDelegationOutcomeCallable;
typedef std::future<RejectDelegationRenewalOutcome> RejectDelegationRenewalOutcomeCallable;
typedef std::future<RevokeDelegationOutcome> RevokeDelegationOutcomeCallable;
typedef std::future<TagResourceOutcome> TagResourceOutcomeCallable;
typedef std::future<UntagResourceOutcome> UntagResourceOutcomeCallable;
typedef std::future<UpdateAccessGroupOutcome> UpdateAccessGroupOutcomeCallable;
typedef std::future<UpdateLinkedAccountOutcome> UpdateLinkedAccountOutcomeCallable;
typedef std::future<UpdateSettingsOutcome> UpdateSettingsOutcomeCallable;
/* End of service model Outcome callable definitions */
}  // namespace Model

class CODAClient;

/* Service model async handlers definitions */
typedef std::function<void(const CODAClient*, const Model::AcceptDelegationRequest&, const Model::AcceptDelegationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AcceptDelegationResponseReceivedHandler;
typedef std::function<void(const CODAClient*, const Model::AcceptDelegationRenewalRequest&, const Model::AcceptDelegationRenewalOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AcceptDelegationRenewalResponseReceivedHandler;
typedef std::function<void(const CODAClient*, const Model::AssociateCapabilityGrantRequest&, const Model::AssociateCapabilityGrantOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociateCapabilityGrantResponseReceivedHandler;
typedef std::function<void(const CODAClient*, const Model::CancelDelegationRequest&, const Model::CancelDelegationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CancelDelegationResponseReceivedHandler;
typedef std::function<void(const CODAClient*, const Model::CreateAccessGroupRequest&, const Model::CreateAccessGroupOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateAccessGroupResponseReceivedHandler;
typedef std::function<void(const CODAClient*, const Model::CreateCapabilityRequest&, const Model::CreateCapabilityOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateCapabilityResponseReceivedHandler;
typedef std::function<void(const CODAClient*, const Model::CreateDelegationRequest&, const Model::CreateDelegationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateDelegationResponseReceivedHandler;
typedef std::function<void(const CODAClient*, const Model::CreateDelegationRenewalRequest&, const Model::CreateDelegationRenewalOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateDelegationRenewalResponseReceivedHandler;
typedef std::function<void(const CODAClient*, const Model::CreatePackageRequest&, const Model::CreatePackageOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreatePackageResponseReceivedHandler;
typedef std::function<void(const CODAClient*, const Model::DeleteAccessGroupRequest&, const Model::DeleteAccessGroupOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteAccessGroupResponseReceivedHandler;
typedef std::function<void(const CODAClient*, const Model::DeleteCapabilityRequest&, const Model::DeleteCapabilityOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteCapabilityResponseReceivedHandler;
typedef std::function<void(const CODAClient*, const Model::DeletePackageRequest&, const Model::DeletePackageOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeletePackageResponseReceivedHandler;
typedef std::function<void(const CODAClient*, const Model::DisassociateCapabilityGrantRequest&,
                           const Model::DisassociateCapabilityGrantOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisassociateCapabilityGrantResponseReceivedHandler;
typedef std::function<void(const CODAClient*, const Model::GetAccessGroupRequest&, const Model::GetAccessGroupOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetAccessGroupResponseReceivedHandler;
typedef std::function<void(const CODAClient*, const Model::GetAccessGroupPolicyRequest&, const Model::GetAccessGroupPolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetAccessGroupPolicyResponseReceivedHandler;
typedef std::function<void(const CODAClient*, const Model::GetCapabilityRequest&, const Model::GetCapabilityOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetCapabilityResponseReceivedHandler;
typedef std::function<void(const CODAClient*, const Model::GetCapabilityGrantRequest&, const Model::GetCapabilityGrantOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetCapabilityGrantResponseReceivedHandler;
typedef std::function<void(const CODAClient*, const Model::GetDelegationRequest&, const Model::GetDelegationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetDelegationResponseReceivedHandler;
typedef std::function<void(const CODAClient*, const Model::GetLinkedAccountRequest&, const Model::GetLinkedAccountOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetLinkedAccountResponseReceivedHandler;
typedef std::function<void(const CODAClient*, const Model::GetPackageRequest&, const Model::GetPackageOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetPackageResponseReceivedHandler;
typedef std::function<void(const CODAClient*, const Model::GetSettingsRequest&, const Model::GetSettingsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetSettingsResponseReceivedHandler;
typedef std::function<void(const CODAClient*, const Model::ListAccessGroupsRequest&, const Model::ListAccessGroupsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListAccessGroupsResponseReceivedHandler;
typedef std::function<void(const CODAClient*, const Model::ListCapabilitiesRequest&, const Model::ListCapabilitiesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListCapabilitiesResponseReceivedHandler;
typedef std::function<void(const CODAClient*, const Model::ListCapabilityGrantsRequest&, const Model::ListCapabilityGrantsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListCapabilityGrantsResponseReceivedHandler;
typedef std::function<void(const CODAClient*, const Model::ListDelegationsRequest&, const Model::ListDelegationsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListDelegationsResponseReceivedHandler;
typedef std::function<void(const CODAClient*, const Model::ListLinkedAccountsRequest&, const Model::ListLinkedAccountsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListLinkedAccountsResponseReceivedHandler;
typedef std::function<void(const CODAClient*, const Model::ListPackagesRequest&, const Model::ListPackagesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListPackagesResponseReceivedHandler;
typedef std::function<void(const CODAClient*, const Model::ListTagsForResourceRequest&, const Model::ListTagsForResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListTagsForResourceResponseReceivedHandler;
typedef std::function<void(const CODAClient*, const Model::PutAccessGroupPolicyRequest&, const Model::PutAccessGroupPolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PutAccessGroupPolicyResponseReceivedHandler;
typedef std::function<void(const CODAClient*, const Model::RejectDelegationRequest&, const Model::RejectDelegationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RejectDelegationResponseReceivedHandler;
typedef std::function<void(const CODAClient*, const Model::RejectDelegationRenewalRequest&, const Model::RejectDelegationRenewalOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RejectDelegationRenewalResponseReceivedHandler;
typedef std::function<void(const CODAClient*, const Model::RevokeDelegationRequest&, const Model::RevokeDelegationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RevokeDelegationResponseReceivedHandler;
typedef std::function<void(const CODAClient*, const Model::TagResourceRequest&, const Model::TagResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    TagResourceResponseReceivedHandler;
typedef std::function<void(const CODAClient*, const Model::UntagResourceRequest&, const Model::UntagResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UntagResourceResponseReceivedHandler;
typedef std::function<void(const CODAClient*, const Model::UpdateAccessGroupRequest&, const Model::UpdateAccessGroupOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateAccessGroupResponseReceivedHandler;
typedef std::function<void(const CODAClient*, const Model::UpdateLinkedAccountRequest&, const Model::UpdateLinkedAccountOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateLinkedAccountResponseReceivedHandler;
typedef std::function<void(const CODAClient*, const Model::UpdateSettingsRequest&, const Model::UpdateSettingsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateSettingsResponseReceivedHandler;
/* End of service model async handlers definitions */
}  // namespace CODA
}  // namespace Aws
