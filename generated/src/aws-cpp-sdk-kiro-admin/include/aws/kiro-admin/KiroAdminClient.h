/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/client/AWSClient.h>
#include <aws/core/client/AWSClientAsyncCRTP.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/kiro-admin/KiroAdminPaginationBase.h>
#include <aws/kiro-admin/KiroAdminServiceClientModel.h>
#include <aws/kiro-admin/KiroAdminWaiter.h>
#include <aws/kiro-admin/KiroAdmin_EXPORTS.h>

namespace Aws {
namespace KiroAdmin {
/**
 * <p>Use the Kiro Admin API to manage Kiro subscriptions and credit pools for the
 * users and groups in your organization.</p> <p>With the Kiro Admin API, you
 * can:</p> <ul> <li>Create, update, delete, and list your Kiro profiles, and find
 * the identifiers you need for other calls, such as the profile ARN and the credit
 * pool ARN.</li> <li>Subscribe users and groups to a Kiro subscription tier,
 * change their tier, unsubscribe them, and list who is subscribed.</li> <li>Add
 * users and groups to a credit pool and list its members, and set and list credit
 * usage limits for the pool, a group, or a user.</li> <li>Look up the users and
 * groups in the external identity provider connected to your Kiro profile.</li>
 * <li>Check whether your account can use a prepaid or postpaid credit pool, and
 * list your credit purchases.</li> </ul> <p>Users and groups must already exist in
 * IAM Identity Center or in your external identity provider. To manage users and
 * groups in IAM Identity Center, use the Identity Store API.</p> <p>For more
 * information, see <a
 * href="https://kiro.dev/docs/enterprise/subscription-management/">Subscription
 * management</a> in the Kiro documentation.</p>
 */
class AWS_KIROADMIN_API KiroAdminClient : public Aws::Client::AWSRpcV2CborClient,
                                          public Aws::Client::ClientWithAsyncTemplateMethods<KiroAdminClient>,
                                          public KiroAdminPaginationBase<KiroAdminClient>,
                                          public KiroAdminWaiter<KiroAdminClient> {
 public:
  typedef Aws::Client::AWSRpcV2CborClient BASECLASS;
  static const char* GetServiceName();
  static const char* GetAllocationTag();

  typedef KiroAdminClientConfiguration ClientConfigurationType;
  typedef KiroAdminEndpointProvider EndpointProviderType;

  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  KiroAdminClient(const Aws::KiroAdmin::KiroAdminClientConfiguration& clientConfiguration = Aws::KiroAdmin::KiroAdminClientConfiguration(),
                  std::shared_ptr<KiroAdminEndpointProviderBase> endpointProvider = nullptr);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  KiroAdminClient(const Aws::Auth::AWSCredentials& credentials, std::shared_ptr<KiroAdminEndpointProviderBase> endpointProvider = nullptr,
                  const Aws::KiroAdmin::KiroAdminClientConfiguration& clientConfiguration = Aws::KiroAdmin::KiroAdminClientConfiguration());

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  KiroAdminClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                  std::shared_ptr<KiroAdminEndpointProviderBase> endpointProvider = nullptr,
                  const Aws::KiroAdmin::KiroAdminClientConfiguration& clientConfiguration = Aws::KiroAdmin::KiroAdminClientConfiguration());

  /* Legacy constructors due deprecation */
  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  KiroAdminClient(const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  KiroAdminClient(const Aws::Auth::AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  KiroAdminClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                  const Aws::Client::ClientConfiguration& clientConfiguration);

  /* End of legacy constructors due deprecation */
  virtual ~KiroAdminClient();

  /**
   * <p>Returns details for up to 50 groups in the external identity provider
   * connected to your Kiro profile.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/kiro-admin-2025-01-12/BatchDescribeGroups">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchDescribeGroupsOutcome BatchDescribeGroups(const Model::BatchDescribeGroupsRequest& request) const;

  /**
   * A Callable wrapper for BatchDescribeGroups that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename BatchDescribeGroupsRequestT = Model::BatchDescribeGroupsRequest>
  Model::BatchDescribeGroupsOutcomeCallable BatchDescribeGroupsCallable(const BatchDescribeGroupsRequestT& request) const {
    return SubmitCallable(&KiroAdminClient::BatchDescribeGroups, request);
  }

  /**
   * An Async wrapper for BatchDescribeGroups that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename BatchDescribeGroupsRequestT = Model::BatchDescribeGroupsRequest>
  void BatchDescribeGroupsAsync(const BatchDescribeGroupsRequestT& request, const BatchDescribeGroupsResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&KiroAdminClient::BatchDescribeGroups, request, handler, context);
  }

  /**
   * <p>Returns details for up to 50 users in the external identity provider
   * connected to your Kiro profile.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/kiro-admin-2025-01-12/BatchDescribeUsers">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchDescribeUsersOutcome BatchDescribeUsers(const Model::BatchDescribeUsersRequest& request) const;

  /**
   * A Callable wrapper for BatchDescribeUsers that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename BatchDescribeUsersRequestT = Model::BatchDescribeUsersRequest>
  Model::BatchDescribeUsersOutcomeCallable BatchDescribeUsersCallable(const BatchDescribeUsersRequestT& request) const {
    return SubmitCallable(&KiroAdminClient::BatchDescribeUsers, request);
  }

  /**
   * An Async wrapper for BatchDescribeUsers that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename BatchDescribeUsersRequestT = Model::BatchDescribeUsersRequest>
  void BatchDescribeUsersAsync(const BatchDescribeUsersRequestT& request, const BatchDescribeUsersResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&KiroAdminClient::BatchDescribeUsers, request, handler, context);
  }

  /**
   * <p>Subscribes a user or group to a Kiro subscription tier, or adds a user or
   * group to your account's credit pool. To subscribe a user or group, set
   * <code>subscriptionType</code> to a Kiro tier. To add a user or group to the
   * credit pool, set <code>subscriptionType</code> to <code>CREDIT_POOL</code>. To
   * create the credit pool, set <code>assignmentType</code> to
   * <code>CREATE_POOL</code> and <code>subscriptionType</code> to
   * <code>CREDIT_POOL</code>, and omit <code>principalId</code> and
   * <code>principalType</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/kiro-admin-2025-01-12/CreateAssignment">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateAssignmentOutcome CreateAssignment(const Model::CreateAssignmentRequest& request = {}) const;

  /**
   * A Callable wrapper for CreateAssignment that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateAssignmentRequestT = Model::CreateAssignmentRequest>
  Model::CreateAssignmentOutcomeCallable CreateAssignmentCallable(const CreateAssignmentRequestT& request = {}) const {
    return SubmitCallable(&KiroAdminClient::CreateAssignment, request);
  }

  /**
   * An Async wrapper for CreateAssignment that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateAssignmentRequestT = Model::CreateAssignmentRequest>
  void CreateAssignmentAsync(const CreateAssignmentResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                             const CreateAssignmentRequestT& request = {}) const {
    return SubmitAsync(&KiroAdminClient::CreateAssignment, request, handler, context);
  }

  /**
   * <p>Creates a Kiro profile, which you can then use to give the users and groups
   * of an identity source access to Kiro. Creation is asynchronous: the profile
   * status is <code>CREATING</code> until it is <code>ACTIVE</code> or
   * <code>CREATE_FAILED</code>. An account can have one profile.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/kiro-admin-2025-01-12/CreateProfile">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateProfileOutcome CreateProfile(const Model::CreateProfileRequest& request) const;

  /**
   * A Callable wrapper for CreateProfile that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreateProfileRequestT = Model::CreateProfileRequest>
  Model::CreateProfileOutcomeCallable CreateProfileCallable(const CreateProfileRequestT& request) const {
    return SubmitCallable(&KiroAdminClient::CreateProfile, request);
  }

  /**
   * An Async wrapper for CreateProfile that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreateProfileRequestT = Model::CreateProfileRequest>
  void CreateProfileAsync(const CreateProfileRequestT& request, const CreateProfileResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&KiroAdminClient::CreateProfile, request, handler, context);
  }

  /**
   * <p>Unsubscribes a user or group from Kiro, or removes them from the credit pool
   * when <code>subscriptionType</code> is <code>CREDIT_POOL</code>. Use
   * <code>deletionMode</code> to choose whether access ends now or at the end of the
   * billing period.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/kiro-admin-2025-01-12/DeleteAssignment">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteAssignmentOutcome DeleteAssignment(const Model::DeleteAssignmentRequest& request = {}) const;

  /**
   * A Callable wrapper for DeleteAssignment that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteAssignmentRequestT = Model::DeleteAssignmentRequest>
  Model::DeleteAssignmentOutcomeCallable DeleteAssignmentCallable(const DeleteAssignmentRequestT& request = {}) const {
    return SubmitCallable(&KiroAdminClient::DeleteAssignment, request);
  }

  /**
   * An Async wrapper for DeleteAssignment that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteAssignmentRequestT = Model::DeleteAssignmentRequest>
  void DeleteAssignmentAsync(const DeleteAssignmentResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                             const DeleteAssignmentRequestT& request = {}) const {
    return SubmitAsync(&KiroAdminClient::DeleteAssignment, request, handler, context);
  }

  /**
   * <p>Deletes a Kiro profile, its subscriptions and credit pool, and, for a profile
   * that uses IAM Identity Center, the application that Kiro created for it.
   * Deletion is asynchronous: the profile status is <code>DELETING</code> until the
   * profile is removed or <code>DELETE_FAILED</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/kiro-admin-2025-01-12/DeleteProfile">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteProfileOutcome DeleteProfile(const Model::DeleteProfileRequest& request) const;

  /**
   * A Callable wrapper for DeleteProfile that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DeleteProfileRequestT = Model::DeleteProfileRequest>
  Model::DeleteProfileOutcomeCallable DeleteProfileCallable(const DeleteProfileRequestT& request) const {
    return SubmitCallable(&KiroAdminClient::DeleteProfile, request);
  }

  /**
   * An Async wrapper for DeleteProfile that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DeleteProfileRequestT = Model::DeleteProfileRequest>
  void DeleteProfileAsync(const DeleteProfileRequestT& request, const DeleteProfileResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&KiroAdminClient::DeleteProfile, request, handler, context);
  }

  /**
   * <p>Returns whether your account uses, or would use, a prepaid or postpaid credit
   * pool. Also returns whether another account pays for your account (for example, a
   * member account in consolidated billing), whether credit pooling is available for
   * your account's seller of record, and whether your account can add individual
   * Kiro subscriptions.</p> <p>The result always applies to the account that makes
   * the request.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/kiro-admin-2025-01-12/GetPaymentModelEligibility">AWS
   * API Reference</a></p>
   */
  virtual Model::GetPaymentModelEligibilityOutcome GetPaymentModelEligibility(
      const Model::GetPaymentModelEligibilityRequest& request = {}) const;

  /**
   * A Callable wrapper for GetPaymentModelEligibility that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename GetPaymentModelEligibilityRequestT = Model::GetPaymentModelEligibilityRequest>
  Model::GetPaymentModelEligibilityOutcomeCallable GetPaymentModelEligibilityCallable(
      const GetPaymentModelEligibilityRequestT& request = {}) const {
    return SubmitCallable(&KiroAdminClient::GetPaymentModelEligibility, request);
  }

  /**
   * An Async wrapper for GetPaymentModelEligibility that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetPaymentModelEligibilityRequestT = Model::GetPaymentModelEligibilityRequest>
  void GetPaymentModelEligibilityAsync(const GetPaymentModelEligibilityResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                       const GetPaymentModelEligibilityRequestT& request = {}) const {
    return SubmitAsync(&KiroAdminClient::GetPaymentModelEligibility, request, handler, context);
  }

  /**
   * <p>Lists the users and groups subscribed to a Kiro tier, or the users and groups
   * in your account's credit pool.</p> <p>Set <code>assignmentCategory</code> to
   * <code>SUBSCRIPTION</code> to list subscribed users and groups across all Kiro
   * tiers. Set it to <code>CREDIT_POOL</code> to list the users and groups in the
   * credit pool. The results are the assignments you created with CreateAssignment.
   * A group is listed once, not expanded into its members.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/kiro-admin-2025-01-12/ListAssignments">AWS
   * API Reference</a></p>
   */
  virtual Model::ListAssignmentsOutcome ListAssignments(const Model::ListAssignmentsRequest& request) const;

  /**
   * A Callable wrapper for ListAssignments that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListAssignmentsRequestT = Model::ListAssignmentsRequest>
  Model::ListAssignmentsOutcomeCallable ListAssignmentsCallable(const ListAssignmentsRequestT& request) const {
    return SubmitCallable(&KiroAdminClient::ListAssignments, request);
  }

  /**
   * An Async wrapper for ListAssignments that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListAssignmentsRequestT = Model::ListAssignmentsRequest>
  void ListAssignmentsAsync(const ListAssignmentsRequestT& request, const ListAssignmentsResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&KiroAdminClient::ListAssignments, request, handler, context);
  }

  /**
   * <p>Lists the credit purchases for the credit pool.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/kiro-admin-2025-01-12/ListCreditPurchases">AWS
   * API Reference</a></p>
   */
  virtual Model::ListCreditPurchasesOutcome ListCreditPurchases(const Model::ListCreditPurchasesRequest& request = {}) const;

  /**
   * A Callable wrapper for ListCreditPurchases that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListCreditPurchasesRequestT = Model::ListCreditPurchasesRequest>
  Model::ListCreditPurchasesOutcomeCallable ListCreditPurchasesCallable(const ListCreditPurchasesRequestT& request = {}) const {
    return SubmitCallable(&KiroAdminClient::ListCreditPurchases, request);
  }

  /**
   * An Async wrapper for ListCreditPurchases that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListCreditPurchasesRequestT = Model::ListCreditPurchasesRequest>
  void ListCreditPurchasesAsync(const ListCreditPurchasesResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                const ListCreditPurchasesRequestT& request = {}) const {
    return SubmitAsync(&KiroAdminClient::ListCreditPurchases, request, handler, context);
  }

  /**
   * <p>Lists the groups in the external identity provider connected to your Kiro
   * profile. Pass the ARN of your credit pool instead of the profile ARN to list
   * only the groups in the credit pool. For profiles that use IAM Identity Center,
   * use the Identity Store ListGroups operation instead.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/kiro-admin-2025-01-12/ListGroups">AWS
   * API Reference</a></p>
   */
  virtual Model::ListGroupsOutcome ListGroups(const Model::ListGroupsRequest& request) const;

  /**
   * A Callable wrapper for ListGroups that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListGroupsRequestT = Model::ListGroupsRequest>
  Model::ListGroupsOutcomeCallable ListGroupsCallable(const ListGroupsRequestT& request) const {
    return SubmitCallable(&KiroAdminClient::ListGroups, request);
  }

  /**
   * An Async wrapper for ListGroups that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListGroupsRequestT = Model::ListGroupsRequest>
  void ListGroupsAsync(const ListGroupsRequestT& request, const ListGroupsResponseReceivedHandler& handler,
                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&KiroAdminClient::ListGroups, request, handler, context);
  }

  /**
   * <p>Lists one or more Kiro profiles that you have created.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/kiro-admin-2025-01-12/ListProfiles">AWS
   * API Reference</a></p>
   */
  virtual Model::ListProfilesOutcome ListProfiles(const Model::ListProfilesRequest& request = {}) const;

  /**
   * A Callable wrapper for ListProfiles that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListProfilesRequestT = Model::ListProfilesRequest>
  Model::ListProfilesOutcomeCallable ListProfilesCallable(const ListProfilesRequestT& request = {}) const {
    return SubmitCallable(&KiroAdminClient::ListProfiles, request);
  }

  /**
   * An Async wrapper for ListProfiles that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListProfilesRequestT = Model::ListProfilesRequest>
  void ListProfilesAsync(const ListProfilesResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                         const ListProfilesRequestT& request = {}) const {
    return SubmitAsync(&KiroAdminClient::ListProfiles, request, handler, context);
  }

  /**
   * <p>Lists the credit usage limits set for the credit pool, its groups, and its
   * users. Each limit is the one currently in effect for its scope.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/kiro-admin-2025-01-12/ListUsageLimits">AWS
   * API Reference</a></p>
   */
  virtual Model::ListUsageLimitsOutcome ListUsageLimits(const Model::ListUsageLimitsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListUsageLimits that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListUsageLimitsRequestT = Model::ListUsageLimitsRequest>
  Model::ListUsageLimitsOutcomeCallable ListUsageLimitsCallable(const ListUsageLimitsRequestT& request = {}) const {
    return SubmitCallable(&KiroAdminClient::ListUsageLimits, request);
  }

  /**
   * An Async wrapper for ListUsageLimits that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListUsageLimitsRequestT = Model::ListUsageLimitsRequest>
  void ListUsageLimitsAsync(const ListUsageLimitsResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                            const ListUsageLimitsRequestT& request = {}) const {
    return SubmitAsync(&KiroAdminClient::ListUsageLimits, request, handler, context);
  }

  /**
   * <p>Lists the users in the external identity provider connected to your Kiro
   * profile. For profiles that use IAM Identity Center, use the Identity Store
   * ListUsers operation instead.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/kiro-admin-2025-01-12/ListUsers">AWS
   * API Reference</a></p>
   */
  virtual Model::ListUsersOutcome ListUsers(const Model::ListUsersRequest& request) const;

  /**
   * A Callable wrapper for ListUsers that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListUsersRequestT = Model::ListUsersRequest>
  Model::ListUsersOutcomeCallable ListUsersCallable(const ListUsersRequestT& request) const {
    return SubmitCallable(&KiroAdminClient::ListUsers, request);
  }

  /**
   * An Async wrapper for ListUsers that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListUsersRequestT = Model::ListUsersRequest>
  void ListUsersAsync(const ListUsersRequestT& request, const ListUsersResponseReceivedHandler& handler,
                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&KiroAdminClient::ListUsers, request, handler, context);
  }

  /**
   * <p>Sets or removes a credit usage limit for the credit pool, a group, or a
   * user.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/kiro-admin-2025-01-12/SetUsageLimit">AWS
   * API Reference</a></p>
   */
  virtual Model::SetUsageLimitOutcome SetUsageLimit(const Model::SetUsageLimitRequest& request) const;

  /**
   * A Callable wrapper for SetUsageLimit that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename SetUsageLimitRequestT = Model::SetUsageLimitRequest>
  Model::SetUsageLimitOutcomeCallable SetUsageLimitCallable(const SetUsageLimitRequestT& request) const {
    return SubmitCallable(&KiroAdminClient::SetUsageLimit, request);
  }

  /**
   * An Async wrapper for SetUsageLimit that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename SetUsageLimitRequestT = Model::SetUsageLimitRequest>
  void SetUsageLimitAsync(const SetUsageLimitRequestT& request, const SetUsageLimitResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&KiroAdminClient::SetUsageLimit, request, handler, context);
  }

  /**
   * <p>Changes the Kiro subscription tier of a user or group that already has a Kiro
   * subscription.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/kiro-admin-2025-01-12/UpdateAssignment">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateAssignmentOutcome UpdateAssignment(const Model::UpdateAssignmentRequest& request) const;

  /**
   * A Callable wrapper for UpdateAssignment that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateAssignmentRequestT = Model::UpdateAssignmentRequest>
  Model::UpdateAssignmentOutcomeCallable UpdateAssignmentCallable(const UpdateAssignmentRequestT& request) const {
    return SubmitCallable(&KiroAdminClient::UpdateAssignment, request);
  }

  /**
   * An Async wrapper for UpdateAssignment that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename UpdateAssignmentRequestT = Model::UpdateAssignmentRequest>
  void UpdateAssignmentAsync(const UpdateAssignmentRequestT& request, const UpdateAssignmentResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&KiroAdminClient::UpdateAssignment, request, handler, context);
  }

  /**
   * <p>Updates the name, description, code reference configuration, or encryption
   * key of a Kiro profile. The update is asynchronous: the profile status is
   * <code>UPDATING</code> until the update finishes, and then
   * <code>ACTIVE</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/kiro-admin-2025-01-12/UpdateProfile">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateProfileOutcome UpdateProfile(const Model::UpdateProfileRequest& request) const;

  /**
   * A Callable wrapper for UpdateProfile that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UpdateProfileRequestT = Model::UpdateProfileRequest>
  Model::UpdateProfileOutcomeCallable UpdateProfileCallable(const UpdateProfileRequestT& request) const {
    return SubmitCallable(&KiroAdminClient::UpdateProfile, request);
  }

  /**
   * An Async wrapper for UpdateProfile that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UpdateProfileRequestT = Model::UpdateProfileRequest>
  void UpdateProfileAsync(const UpdateProfileRequestT& request, const UpdateProfileResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&KiroAdminClient::UpdateProfile, request, handler, context);
  }

  virtual void OverrideEndpoint(const Aws::String& endpoint);
  virtual std::shared_ptr<KiroAdminEndpointProviderBase>& accessEndpointProvider();

 private:
  friend class Aws::Client::ClientWithAsyncTemplateMethods<KiroAdminClient>;
  void init(const KiroAdminClientConfiguration& clientConfiguration);

  typedef Aws::Utils::Outcome<Aws::AmazonWebServiceResult<RESPONSE>, KiroAdminError> InvokeOperationOutcome;

  InvokeOperationOutcome InvokeServiceOperation(const AmazonWebServiceRequest& request, Aws::Http::HttpMethod httpMethod) const;

  KiroAdminClientConfiguration m_clientConfiguration;
  std::shared_ptr<KiroAdminEndpointProviderBase> m_endpointProvider;
};

}  // namespace KiroAdmin
}  // namespace Aws
