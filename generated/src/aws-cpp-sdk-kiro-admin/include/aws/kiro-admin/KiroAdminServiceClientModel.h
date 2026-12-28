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
#include <aws/kiro-admin/KiroAdminEndpointProvider.h>
#include <aws/kiro-admin/KiroAdminErrors.h>

#include <functional>
#include <future>
/* End of generic header includes */

/* Service model headers required in KiroAdminClient header */
#include <aws/kiro-admin/model/BatchDescribeGroupsResult.h>
#include <aws/kiro-admin/model/BatchDescribeUsersResult.h>
#include <aws/kiro-admin/model/CreateAssignmentRequest.h>
#include <aws/kiro-admin/model/CreateAssignmentResult.h>
#include <aws/kiro-admin/model/CreateProfileResult.h>
#include <aws/kiro-admin/model/DeleteAssignmentRequest.h>
#include <aws/kiro-admin/model/DeleteAssignmentResult.h>
#include <aws/kiro-admin/model/DeleteProfileResult.h>
#include <aws/kiro-admin/model/GetPaymentModelEligibilityRequest.h>
#include <aws/kiro-admin/model/GetPaymentModelEligibilityResult.h>
#include <aws/kiro-admin/model/ListAssignmentsResult.h>
#include <aws/kiro-admin/model/ListCreditPurchasesRequest.h>
#include <aws/kiro-admin/model/ListCreditPurchasesResult.h>
#include <aws/kiro-admin/model/ListGroupsResult.h>
#include <aws/kiro-admin/model/ListProfilesRequest.h>
#include <aws/kiro-admin/model/ListProfilesResult.h>
#include <aws/kiro-admin/model/ListUsageLimitsRequest.h>
#include <aws/kiro-admin/model/ListUsageLimitsResult.h>
#include <aws/kiro-admin/model/ListUsersResult.h>
#include <aws/kiro-admin/model/SetUsageLimitResult.h>
#include <aws/kiro-admin/model/UpdateAssignmentResult.h>
#include <aws/kiro-admin/model/UpdateProfileResult.h>
/* End of service model headers required in KiroAdminClient header */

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

namespace KiroAdmin {
using KiroAdminClientConfiguration = Aws::Client::GenericClientConfiguration;
using KiroAdminEndpointProviderBase = Aws::KiroAdmin::Endpoint::KiroAdminEndpointProviderBase;
using KiroAdminEndpointProvider = Aws::KiroAdmin::Endpoint::KiroAdminEndpointProvider;

namespace Model {
/* Service model forward declarations required in KiroAdminClient header */
class BatchDescribeGroupsRequest;
class BatchDescribeUsersRequest;
class CreateAssignmentRequest;
class CreateProfileRequest;
class DeleteAssignmentRequest;
class DeleteProfileRequest;
class GetPaymentModelEligibilityRequest;
class ListAssignmentsRequest;
class ListCreditPurchasesRequest;
class ListGroupsRequest;
class ListProfilesRequest;
class ListUsageLimitsRequest;
class ListUsersRequest;
class SetUsageLimitRequest;
class UpdateAssignmentRequest;
class UpdateProfileRequest;
/* End of service model forward declarations required in KiroAdminClient header */

/* Service model Outcome class definitions */
typedef Aws::Utils::Outcome<BatchDescribeGroupsResult, KiroAdminError> BatchDescribeGroupsOutcome;
typedef Aws::Utils::Outcome<BatchDescribeUsersResult, KiroAdminError> BatchDescribeUsersOutcome;
typedef Aws::Utils::Outcome<CreateAssignmentResult, KiroAdminError> CreateAssignmentOutcome;
typedef Aws::Utils::Outcome<CreateProfileResult, KiroAdminError> CreateProfileOutcome;
typedef Aws::Utils::Outcome<DeleteAssignmentResult, KiroAdminError> DeleteAssignmentOutcome;
typedef Aws::Utils::Outcome<DeleteProfileResult, KiroAdminError> DeleteProfileOutcome;
typedef Aws::Utils::Outcome<GetPaymentModelEligibilityResult, KiroAdminError> GetPaymentModelEligibilityOutcome;
typedef Aws::Utils::Outcome<ListAssignmentsResult, KiroAdminError> ListAssignmentsOutcome;
typedef Aws::Utils::Outcome<ListCreditPurchasesResult, KiroAdminError> ListCreditPurchasesOutcome;
typedef Aws::Utils::Outcome<ListGroupsResult, KiroAdminError> ListGroupsOutcome;
typedef Aws::Utils::Outcome<ListProfilesResult, KiroAdminError> ListProfilesOutcome;
typedef Aws::Utils::Outcome<ListUsageLimitsResult, KiroAdminError> ListUsageLimitsOutcome;
typedef Aws::Utils::Outcome<ListUsersResult, KiroAdminError> ListUsersOutcome;
typedef Aws::Utils::Outcome<SetUsageLimitResult, KiroAdminError> SetUsageLimitOutcome;
typedef Aws::Utils::Outcome<UpdateAssignmentResult, KiroAdminError> UpdateAssignmentOutcome;
typedef Aws::Utils::Outcome<UpdateProfileResult, KiroAdminError> UpdateProfileOutcome;
/* End of service model Outcome class definitions */

/* Service model Outcome callable definitions */
typedef std::future<BatchDescribeGroupsOutcome> BatchDescribeGroupsOutcomeCallable;
typedef std::future<BatchDescribeUsersOutcome> BatchDescribeUsersOutcomeCallable;
typedef std::future<CreateAssignmentOutcome> CreateAssignmentOutcomeCallable;
typedef std::future<CreateProfileOutcome> CreateProfileOutcomeCallable;
typedef std::future<DeleteAssignmentOutcome> DeleteAssignmentOutcomeCallable;
typedef std::future<DeleteProfileOutcome> DeleteProfileOutcomeCallable;
typedef std::future<GetPaymentModelEligibilityOutcome> GetPaymentModelEligibilityOutcomeCallable;
typedef std::future<ListAssignmentsOutcome> ListAssignmentsOutcomeCallable;
typedef std::future<ListCreditPurchasesOutcome> ListCreditPurchasesOutcomeCallable;
typedef std::future<ListGroupsOutcome> ListGroupsOutcomeCallable;
typedef std::future<ListProfilesOutcome> ListProfilesOutcomeCallable;
typedef std::future<ListUsageLimitsOutcome> ListUsageLimitsOutcomeCallable;
typedef std::future<ListUsersOutcome> ListUsersOutcomeCallable;
typedef std::future<SetUsageLimitOutcome> SetUsageLimitOutcomeCallable;
typedef std::future<UpdateAssignmentOutcome> UpdateAssignmentOutcomeCallable;
typedef std::future<UpdateProfileOutcome> UpdateProfileOutcomeCallable;
/* End of service model Outcome callable definitions */
}  // namespace Model

class KiroAdminClient;

/* Service model async handlers definitions */
typedef std::function<void(const KiroAdminClient*, const Model::BatchDescribeGroupsRequest&, const Model::BatchDescribeGroupsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    BatchDescribeGroupsResponseReceivedHandler;
typedef std::function<void(const KiroAdminClient*, const Model::BatchDescribeUsersRequest&, const Model::BatchDescribeUsersOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    BatchDescribeUsersResponseReceivedHandler;
typedef std::function<void(const KiroAdminClient*, const Model::CreateAssignmentRequest&, const Model::CreateAssignmentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateAssignmentResponseReceivedHandler;
typedef std::function<void(const KiroAdminClient*, const Model::CreateProfileRequest&, const Model::CreateProfileOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateProfileResponseReceivedHandler;
typedef std::function<void(const KiroAdminClient*, const Model::DeleteAssignmentRequest&, const Model::DeleteAssignmentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteAssignmentResponseReceivedHandler;
typedef std::function<void(const KiroAdminClient*, const Model::DeleteProfileRequest&, const Model::DeleteProfileOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteProfileResponseReceivedHandler;
typedef std::function<void(const KiroAdminClient*, const Model::GetPaymentModelEligibilityRequest&,
                           const Model::GetPaymentModelEligibilityOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetPaymentModelEligibilityResponseReceivedHandler;
typedef std::function<void(const KiroAdminClient*, const Model::ListAssignmentsRequest&, const Model::ListAssignmentsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListAssignmentsResponseReceivedHandler;
typedef std::function<void(const KiroAdminClient*, const Model::ListCreditPurchasesRequest&, const Model::ListCreditPurchasesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListCreditPurchasesResponseReceivedHandler;
typedef std::function<void(const KiroAdminClient*, const Model::ListGroupsRequest&, const Model::ListGroupsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListGroupsResponseReceivedHandler;
typedef std::function<void(const KiroAdminClient*, const Model::ListProfilesRequest&, const Model::ListProfilesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListProfilesResponseReceivedHandler;
typedef std::function<void(const KiroAdminClient*, const Model::ListUsageLimitsRequest&, const Model::ListUsageLimitsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListUsageLimitsResponseReceivedHandler;
typedef std::function<void(const KiroAdminClient*, const Model::ListUsersRequest&, const Model::ListUsersOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListUsersResponseReceivedHandler;
typedef std::function<void(const KiroAdminClient*, const Model::SetUsageLimitRequest&, const Model::SetUsageLimitOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    SetUsageLimitResponseReceivedHandler;
typedef std::function<void(const KiroAdminClient*, const Model::UpdateAssignmentRequest&, const Model::UpdateAssignmentOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateAssignmentResponseReceivedHandler;
typedef std::function<void(const KiroAdminClient*, const Model::UpdateProfileRequest&, const Model::UpdateProfileOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateProfileResponseReceivedHandler;
/* End of service model async handlers definitions */
}  // namespace KiroAdmin
}  // namespace Aws
