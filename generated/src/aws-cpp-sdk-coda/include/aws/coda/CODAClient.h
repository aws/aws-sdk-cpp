/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda/CODAPaginationBase.h>
#include <aws/coda/CODAServiceClientModel.h>
#include <aws/coda/CODAWaiter.h>
#include <aws/coda/CODA_EXPORTS.h>
#include <aws/core/client/AWSClient.h>
#include <aws/core/client/AWSClientAsyncCRTP.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>

namespace Aws {
namespace CODA {
/**
 * <p>Amazon Web Services IAM CODA lets a service provider obtain scoped access to
 * a customer's Amazon Web Services accounts with the customer's approval. A
 * service provider uses this API to define capabilities (permission templates, or
 * entitlements that provision no IAM role), bundle them into packages, and offer a
 * package as a delegation to a customer account, or to an organization or
 * organizational units (OUs) in Organizations. The customer uses the same API to
 * accept or reject the delegation. After acceptance, IAM CODA creates a capability
 * grant for each capability in the package in each account that the delegation
 * covers (a linked account), and associates the grants with an access group. An
 * operator is a principal that the access group's resource policy allows to use
 * the grants. To use a grant, an operator calls the IssueGrantContext operation of
 * IAM CODA Access and presents the returned grant context to the STS AssumeRole
 * operation. IAM CODA does not issue credentials.</p>
 */
class AWS_CODA_API CODAClient : public Aws::Client::AWSJsonClient,
                                public Aws::Client::ClientWithAsyncTemplateMethods<CODAClient>,
                                public CODAPaginationBase<CODAClient>,
                                public CODAWaiter<CODAClient> {
 public:
  typedef Aws::Client::AWSJsonClient BASECLASS;
  static const char* GetServiceName();
  static const char* GetAllocationTag();

  typedef CODAClientConfiguration ClientConfigurationType;
  typedef CODAEndpointProvider EndpointProviderType;

  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  CODAClient(const Aws::CODA::CODAClientConfiguration& clientConfiguration = Aws::CODA::CODAClientConfiguration(),
             std::shared_ptr<CODAEndpointProviderBase> endpointProvider = nullptr);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  CODAClient(const Aws::Auth::AWSCredentials& credentials, std::shared_ptr<CODAEndpointProviderBase> endpointProvider = nullptr,
             const Aws::CODA::CODAClientConfiguration& clientConfiguration = Aws::CODA::CODAClientConfiguration());

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  CODAClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
             std::shared_ptr<CODAEndpointProviderBase> endpointProvider = nullptr,
             const Aws::CODA::CODAClientConfiguration& clientConfiguration = Aws::CODA::CODAClientConfiguration());

  /* Legacy constructors due deprecation */
  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  CODAClient(const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  CODAClient(const Aws::Auth::AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  CODAClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
             const Aws::Client::ClientConfiguration& clientConfiguration);

  /* End of legacy constructors due deprecation */
  virtual ~CODAClient();

  /**
   * <p>Accepts a delegation that was offered to your account or organization. Only
   * the customer that the delegation targets can call this operation, and only while
   * the delegation is <code>REQUESTED</code>. If the delegation is already
   * <code>ACCEPTED</code>, the operation returns it unchanged. For any other status,
   * the operation fails with <code>ConflictException</code>.</p> <p>You must have
   * permission to create and view CloudFormation stacks and stack sets and to create
   * the IAM CODA service-linked role in the target account. For an organization or
   * OU target, you must call from the organization's management account and have
   * permission to view the organization, list the accounts in each OU, and activate
   * trusted access for CloudFormation StackSets, which this operation activates if
   * it is not active. If provisioning cannot start, the operation fails with
   * <code>ValidationException</code> or <code>ConflictException</code>. If
   * acceptance would exceed the service provider's quota for active delegations, the
   * operation fails with <code>ServiceQuotaExceededException</code>. In all cases,
   * the delegation remains <code>REQUESTED</code>.</p> <p>After acceptance, IAM CODA
   * creates a capability grant for each capability in the delegated package in each
   * account that the delegation covers, and associates the grants with the
   * delegation's default access group.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/AcceptDelegation">AWS
   * API Reference</a></p>
   */
  virtual Model::AcceptDelegationOutcome AcceptDelegation(const Model::AcceptDelegationRequest& request) const;

  /**
   * A Callable wrapper for AcceptDelegation that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename AcceptDelegationRequestT = Model::AcceptDelegationRequest>
  Model::AcceptDelegationOutcomeCallable AcceptDelegationCallable(const AcceptDelegationRequestT& request) const {
    return SubmitCallable(&CODAClient::AcceptDelegation, request);
  }

  /**
   * An Async wrapper for AcceptDelegation that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename AcceptDelegationRequestT = Model::AcceptDelegationRequest>
  void AcceptDelegationAsync(const AcceptDelegationRequestT& request, const AcceptDelegationResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CODAClient::AcceptDelegation, request, handler, context);
  }

  /**
   * <p>Accepts a pending renewal and changes the delegation's expiration to its
   * <code>ProposedExpiresAt</code> value. Only the customer that the delegation
   * targets can call this operation, and only while the delegation is
   * <code>ACCEPTED</code>, has not expired, and has a pending renewal. Otherwise,
   * the operation fails with <code>ConflictException</code>.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/AcceptDelegationRenewal">AWS
   * API Reference</a></p>
   */
  virtual Model::AcceptDelegationRenewalOutcome AcceptDelegationRenewal(const Model::AcceptDelegationRenewalRequest& request) const;

  /**
   * A Callable wrapper for AcceptDelegationRenewal that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename AcceptDelegationRenewalRequestT = Model::AcceptDelegationRenewalRequest>
  Model::AcceptDelegationRenewalOutcomeCallable AcceptDelegationRenewalCallable(const AcceptDelegationRenewalRequestT& request) const {
    return SubmitCallable(&CODAClient::AcceptDelegationRenewal, request);
  }

  /**
   * An Async wrapper for AcceptDelegationRenewal that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename AcceptDelegationRenewalRequestT = Model::AcceptDelegationRenewalRequest>
  void AcceptDelegationRenewalAsync(const AcceptDelegationRenewalRequestT& request,
                                    const AcceptDelegationRenewalResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CODAClient::AcceptDelegationRenewal, request, handler, context);
  }

  /**
   * <p>Associates a capability grant with an access group. The capability grant must
   * be <code>ACTIVE</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/AssociateCapabilityGrant">AWS
   * API Reference</a></p>
   */
  virtual Model::AssociateCapabilityGrantOutcome AssociateCapabilityGrant(const Model::AssociateCapabilityGrantRequest& request) const;

  /**
   * A Callable wrapper for AssociateCapabilityGrant that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename AssociateCapabilityGrantRequestT = Model::AssociateCapabilityGrantRequest>
  Model::AssociateCapabilityGrantOutcomeCallable AssociateCapabilityGrantCallable(const AssociateCapabilityGrantRequestT& request) const {
    return SubmitCallable(&CODAClient::AssociateCapabilityGrant, request);
  }

  /**
   * An Async wrapper for AssociateCapabilityGrant that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename AssociateCapabilityGrantRequestT = Model::AssociateCapabilityGrantRequest>
  void AssociateCapabilityGrantAsync(const AssociateCapabilityGrantRequestT& request,
                                     const AssociateCapabilityGrantResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CODAClient::AssociateCapabilityGrant, request, handler, context);
  }

  /**
   * <p>Cancels a delegation that you offered. Only the service provider that created
   * the delegation can call this operation, and only while the delegation is
   * <code>REQUESTED</code>. If the delegation is already <code>CANCELLED</code>, the
   * operation returns it unchanged. For any other status, the operation fails with
   * <code>ConflictException</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/CancelDelegation">AWS
   * API Reference</a></p>
   */
  virtual Model::CancelDelegationOutcome CancelDelegation(const Model::CancelDelegationRequest& request) const;

  /**
   * A Callable wrapper for CancelDelegation that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CancelDelegationRequestT = Model::CancelDelegationRequest>
  Model::CancelDelegationOutcomeCallable CancelDelegationCallable(const CancelDelegationRequestT& request) const {
    return SubmitCallable(&CODAClient::CancelDelegation, request);
  }

  /**
   * An Async wrapper for CancelDelegation that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CancelDelegationRequestT = Model::CancelDelegationRequest>
  void CancelDelegationAsync(const CancelDelegationRequestT& request, const CancelDelegationResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CODAClient::CancelDelegation, request, handler, context);
  }

  /**
   * <p>Creates an access group. The default resource policy of the access group
   * allows principals in your account to call the IssueGrantContext operation of IAM
   * CODA Access if their identity-based policies also allow it.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/CreateAccessGroup">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateAccessGroupOutcome CreateAccessGroup(const Model::CreateAccessGroupRequest& request) const;

  /**
   * A Callable wrapper for CreateAccessGroup that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateAccessGroupRequestT = Model::CreateAccessGroupRequest>
  Model::CreateAccessGroupOutcomeCallable CreateAccessGroupCallable(const CreateAccessGroupRequestT& request) const {
    return SubmitCallable(&CODAClient::CreateAccessGroup, request);
  }

  /**
   * An Async wrapper for CreateAccessGroup that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateAccessGroupRequestT = Model::CreateAccessGroupRequest>
  void CreateAccessGroupAsync(const CreateAccessGroupRequestT& request, const CreateAccessGroupResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CODAClient::CreateAccessGroup, request, handler, context);
  }

  /**
   * <p>Creates a capability: a permission template that you can bundle in a package
   * and delegate. If the request would exceed your quota for capabilities, the
   * operation fails with <code>ServiceQuotaExceededException</code>.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/CreateCapability">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateCapabilityOutcome CreateCapability(const Model::CreateCapabilityRequest& request) const;

  /**
   * A Callable wrapper for CreateCapability that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateCapabilityRequestT = Model::CreateCapabilityRequest>
  Model::CreateCapabilityOutcomeCallable CreateCapabilityCallable(const CreateCapabilityRequestT& request) const {
    return SubmitCallable(&CODAClient::CreateCapability, request);
  }

  /**
   * An Async wrapper for CreateCapability that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateCapabilityRequestT = Model::CreateCapabilityRequest>
  void CreateCapabilityAsync(const CreateCapabilityRequestT& request, const CreateCapabilityResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CODAClient::CreateCapability, request, handler, context);
  }

  /**
   * <p>Offers a package of capabilities to a customer account, or to an organization
   * or organizational units (OUs) in Organizations. Your account must have an
   * eligible Amazon Web Services Support plan; otherwise, the operation fails with
   * <code>AccessDeniedException</code>. The delegation starts in
   * <code>REQUESTED</code> status. If the customer does not accept or reject it
   * within 7 days, it moves to <code>REQUEST_EXPIRED</code>. If the request would
   * exceed your quota for pending delegations, or for the rate of delegations
   * offered to the same target account, the operation fails with
   * <code>ServiceQuotaExceededException</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/CreateDelegation">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateDelegationOutcome CreateDelegation(const Model::CreateDelegationRequest& request) const;

  /**
   * A Callable wrapper for CreateDelegation that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateDelegationRequestT = Model::CreateDelegationRequest>
  Model::CreateDelegationOutcomeCallable CreateDelegationCallable(const CreateDelegationRequestT& request) const {
    return SubmitCallable(&CODAClient::CreateDelegation, request);
  }

  /**
   * An Async wrapper for CreateDelegation that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateDelegationRequestT = Model::CreateDelegationRequest>
  void CreateDelegationAsync(const CreateDelegationRequestT& request, const CreateDelegationResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CODAClient::CreateDelegation, request, handler, context);
  }

  /**
   * <p>Proposes a new expiration date for a delegation. Only the service provider
   * that created the delegation can call this operation, and only while the
   * delegation is <code>ACCEPTED</code>, has not expired, and has no pending
   * renewal. Otherwise, the operation fails with <code>ConflictException</code>.
   * Your account must have an eligible Amazon Web Services Support plan; otherwise,
   * the operation fails with <code>AccessDeniedException</code>.</p> <p>The customer
   * responds with AcceptDelegationRenewal or RejectDelegationRenewal. While the
   * renewal is pending, the delegation's <code>RenewalStatus</code> is
   * <code>PENDING_RENEWAL</code> and its <code>Status</code> does not change. You
   * cannot replace a pending renewal; propose a new one after the customer accepts
   * or rejects it.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/CreateDelegationRenewal">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateDelegationRenewalOutcome CreateDelegationRenewal(const Model::CreateDelegationRenewalRequest& request) const;

  /**
   * A Callable wrapper for CreateDelegationRenewal that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateDelegationRenewalRequestT = Model::CreateDelegationRenewalRequest>
  Model::CreateDelegationRenewalOutcomeCallable CreateDelegationRenewalCallable(const CreateDelegationRenewalRequestT& request) const {
    return SubmitCallable(&CODAClient::CreateDelegationRenewal, request);
  }

  /**
   * An Async wrapper for CreateDelegationRenewal that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateDelegationRenewalRequestT = Model::CreateDelegationRenewalRequest>
  void CreateDelegationRenewalAsync(const CreateDelegationRenewalRequestT& request,
                                    const CreateDelegationRenewalResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CODAClient::CreateDelegationRenewal, request, handler, context);
  }

  /**
   * <p>Creates a package bundling one or more capabilities.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/CreatePackage">AWS
   * API Reference</a></p>
   */
  virtual Model::CreatePackageOutcome CreatePackage(const Model::CreatePackageRequest& request) const;

  /**
   * A Callable wrapper for CreatePackage that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreatePackageRequestT = Model::CreatePackageRequest>
  Model::CreatePackageOutcomeCallable CreatePackageCallable(const CreatePackageRequestT& request) const {
    return SubmitCallable(&CODAClient::CreatePackage, request);
  }

  /**
   * An Async wrapper for CreatePackage that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreatePackageRequestT = Model::CreatePackageRequest>
  void CreatePackageAsync(const CreatePackageRequestT& request, const CreatePackageResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CODAClient::CreatePackage, request, handler, context);
  }

  /**
   * <p>Deletes the specified access group. If capability grants are associated with
   * the access group, or a delegation in <code>REQUESTED</code>,
   * <code>ACCEPTED</code>, or <code>SUSPENDED</code> status references it, the
   * operation fails with <code>ConflictException</code>.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/DeleteAccessGroup">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteAccessGroupOutcome DeleteAccessGroup(const Model::DeleteAccessGroupRequest& request) const;

  /**
   * A Callable wrapper for DeleteAccessGroup that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteAccessGroupRequestT = Model::DeleteAccessGroupRequest>
  Model::DeleteAccessGroupOutcomeCallable DeleteAccessGroupCallable(const DeleteAccessGroupRequestT& request) const {
    return SubmitCallable(&CODAClient::DeleteAccessGroup, request);
  }

  /**
   * An Async wrapper for DeleteAccessGroup that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteAccessGroupRequestT = Model::DeleteAccessGroupRequest>
  void DeleteAccessGroupAsync(const DeleteAccessGroupRequestT& request, const DeleteAccessGroupResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CODAClient::DeleteAccessGroup, request, handler, context);
  }

  /**
   * <p>Deletes the specified capability. If a package includes the capability, or a
   * delegation in <code>REQUESTED</code>, <code>ACCEPTED</code>, or
   * <code>SUSPENDED</code> status references it, the operation fails with
   * <code>ConflictException</code>. You cannot delete an Amazon Web Services managed
   * capability.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/DeleteCapability">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteCapabilityOutcome DeleteCapability(const Model::DeleteCapabilityRequest& request) const;

  /**
   * A Callable wrapper for DeleteCapability that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteCapabilityRequestT = Model::DeleteCapabilityRequest>
  Model::DeleteCapabilityOutcomeCallable DeleteCapabilityCallable(const DeleteCapabilityRequestT& request) const {
    return SubmitCallable(&CODAClient::DeleteCapability, request);
  }

  /**
   * An Async wrapper for DeleteCapability that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteCapabilityRequestT = Model::DeleteCapabilityRequest>
  void DeleteCapabilityAsync(const DeleteCapabilityRequestT& request, const DeleteCapabilityResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CODAClient::DeleteCapability, request, handler, context);
  }

  /**
   * <p>Deletes the specified package. If a delegation in <code>REQUESTED</code>,
   * <code>ACCEPTED</code>, or <code>SUSPENDED</code> status references it, the
   * operation fails with <code>ConflictException</code>.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/DeletePackage">AWS
   * API Reference</a></p>
   */
  virtual Model::DeletePackageOutcome DeletePackage(const Model::DeletePackageRequest& request) const;

  /**
   * A Callable wrapper for DeletePackage that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DeletePackageRequestT = Model::DeletePackageRequest>
  Model::DeletePackageOutcomeCallable DeletePackageCallable(const DeletePackageRequestT& request) const {
    return SubmitCallable(&CODAClient::DeletePackage, request);
  }

  /**
   * An Async wrapper for DeletePackage that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DeletePackageRequestT = Model::DeletePackageRequest>
  void DeletePackageAsync(const DeletePackageRequestT& request, const DeletePackageResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CODAClient::DeletePackage, request, handler, context);
  }

  /**
   * <p>Disassociates a capability grant from an access group. If the capability
   * grant is not associated with the access group, the operation fails with
   * <code>ResourceNotFoundException</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/DisassociateCapabilityGrant">AWS
   * API Reference</a></p>
   */
  virtual Model::DisassociateCapabilityGrantOutcome DisassociateCapabilityGrant(
      const Model::DisassociateCapabilityGrantRequest& request) const;

  /**
   * A Callable wrapper for DisassociateCapabilityGrant that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DisassociateCapabilityGrantRequestT = Model::DisassociateCapabilityGrantRequest>
  Model::DisassociateCapabilityGrantOutcomeCallable DisassociateCapabilityGrantCallable(
      const DisassociateCapabilityGrantRequestT& request) const {
    return SubmitCallable(&CODAClient::DisassociateCapabilityGrant, request);
  }

  /**
   * An Async wrapper for DisassociateCapabilityGrant that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DisassociateCapabilityGrantRequestT = Model::DisassociateCapabilityGrantRequest>
  void DisassociateCapabilityGrantAsync(const DisassociateCapabilityGrantRequestT& request,
                                        const DisassociateCapabilityGrantResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CODAClient::DisassociateCapabilityGrant, request, handler, context);
  }

  /**
   * <p>Returns the specified access group.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/GetAccessGroup">AWS
   * API Reference</a></p>
   */
  virtual Model::GetAccessGroupOutcome GetAccessGroup(const Model::GetAccessGroupRequest& request) const;

  /**
   * A Callable wrapper for GetAccessGroup that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetAccessGroupRequestT = Model::GetAccessGroupRequest>
  Model::GetAccessGroupOutcomeCallable GetAccessGroupCallable(const GetAccessGroupRequestT& request) const {
    return SubmitCallable(&CODAClient::GetAccessGroup, request);
  }

  /**
   * An Async wrapper for GetAccessGroup that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetAccessGroupRequestT = Model::GetAccessGroupRequest>
  void GetAccessGroupAsync(const GetAccessGroupRequestT& request, const GetAccessGroupResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CODAClient::GetAccessGroup, request, handler, context);
  }

  /**
   * <p>Returns the resource policy of the specified access group.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/GetAccessGroupPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::GetAccessGroupPolicyOutcome GetAccessGroupPolicy(const Model::GetAccessGroupPolicyRequest& request) const;

  /**
   * A Callable wrapper for GetAccessGroupPolicy that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetAccessGroupPolicyRequestT = Model::GetAccessGroupPolicyRequest>
  Model::GetAccessGroupPolicyOutcomeCallable GetAccessGroupPolicyCallable(const GetAccessGroupPolicyRequestT& request) const {
    return SubmitCallable(&CODAClient::GetAccessGroupPolicy, request);
  }

  /**
   * An Async wrapper for GetAccessGroupPolicy that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetAccessGroupPolicyRequestT = Model::GetAccessGroupPolicyRequest>
  void GetAccessGroupPolicyAsync(const GetAccessGroupPolicyRequestT& request, const GetAccessGroupPolicyResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CODAClient::GetAccessGroupPolicy, request, handler, context);
  }

  /**
   * <p>Returns the specified capability.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/GetCapability">AWS
   * API Reference</a></p>
   */
  virtual Model::GetCapabilityOutcome GetCapability(const Model::GetCapabilityRequest& request) const;

  /**
   * A Callable wrapper for GetCapability that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetCapabilityRequestT = Model::GetCapabilityRequest>
  Model::GetCapabilityOutcomeCallable GetCapabilityCallable(const GetCapabilityRequestT& request) const {
    return SubmitCallable(&CODAClient::GetCapability, request);
  }

  /**
   * An Async wrapper for GetCapability that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetCapabilityRequestT = Model::GetCapabilityRequest>
  void GetCapabilityAsync(const GetCapabilityRequestT& request, const GetCapabilityResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CODAClient::GetCapability, request, handler, context);
  }

  /**
   * <p>Returns the specified capability grant.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/GetCapabilityGrant">AWS
   * API Reference</a></p>
   */
  virtual Model::GetCapabilityGrantOutcome GetCapabilityGrant(const Model::GetCapabilityGrantRequest& request) const;

  /**
   * A Callable wrapper for GetCapabilityGrant that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetCapabilityGrantRequestT = Model::GetCapabilityGrantRequest>
  Model::GetCapabilityGrantOutcomeCallable GetCapabilityGrantCallable(const GetCapabilityGrantRequestT& request) const {
    return SubmitCallable(&CODAClient::GetCapabilityGrant, request);
  }

  /**
   * An Async wrapper for GetCapabilityGrant that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetCapabilityGrantRequestT = Model::GetCapabilityGrantRequest>
  void GetCapabilityGrantAsync(const GetCapabilityGrantRequestT& request, const GetCapabilityGrantResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CODAClient::GetCapabilityGrant, request, handler, context);
  }

  /**
   * <p>Returns the specified delegation, including the permissions that each
   * capability provisions.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/GetDelegation">AWS
   * API Reference</a></p>
   */
  virtual Model::GetDelegationOutcome GetDelegation(const Model::GetDelegationRequest& request) const;

  /**
   * A Callable wrapper for GetDelegation that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetDelegationRequestT = Model::GetDelegationRequest>
  Model::GetDelegationOutcomeCallable GetDelegationCallable(const GetDelegationRequestT& request) const {
    return SubmitCallable(&CODAClient::GetDelegation, request);
  }

  /**
   * An Async wrapper for GetDelegation that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetDelegationRequestT = Model::GetDelegationRequest>
  void GetDelegationAsync(const GetDelegationRequestT& request, const GetDelegationResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CODAClient::GetDelegation, request, handler, context);
  }

  /**
   * <p>Returns the specified linked account.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/GetLinkedAccount">AWS
   * API Reference</a></p>
   */
  virtual Model::GetLinkedAccountOutcome GetLinkedAccount(const Model::GetLinkedAccountRequest& request) const;

  /**
   * A Callable wrapper for GetLinkedAccount that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetLinkedAccountRequestT = Model::GetLinkedAccountRequest>
  Model::GetLinkedAccountOutcomeCallable GetLinkedAccountCallable(const GetLinkedAccountRequestT& request) const {
    return SubmitCallable(&CODAClient::GetLinkedAccount, request);
  }

  /**
   * An Async wrapper for GetLinkedAccount that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetLinkedAccountRequestT = Model::GetLinkedAccountRequest>
  void GetLinkedAccountAsync(const GetLinkedAccountRequestT& request, const GetLinkedAccountResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CODAClient::GetLinkedAccount, request, handler, context);
  }

  /**
   * <p>Returns the specified package.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/GetPackage">AWS API
   * Reference</a></p>
   */
  virtual Model::GetPackageOutcome GetPackage(const Model::GetPackageRequest& request) const;

  /**
   * A Callable wrapper for GetPackage that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetPackageRequestT = Model::GetPackageRequest>
  Model::GetPackageOutcomeCallable GetPackageCallable(const GetPackageRequestT& request) const {
    return SubmitCallable(&CODAClient::GetPackage, request);
  }

  /**
   * An Async wrapper for GetPackage that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetPackageRequestT = Model::GetPackageRequest>
  void GetPackageAsync(const GetPackageRequestT& request, const GetPackageResponseReceivedHandler& handler,
                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CODAClient::GetPackage, request, handler, context);
  }

  /**
   * <p>Returns the settings of your service provider account, including the session
   * context mapping.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/GetSettings">AWS
   * API Reference</a></p>
   */
  virtual Model::GetSettingsOutcome GetSettings(const Model::GetSettingsRequest& request = {}) const;

  /**
   * A Callable wrapper for GetSettings that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetSettingsRequestT = Model::GetSettingsRequest>
  Model::GetSettingsOutcomeCallable GetSettingsCallable(const GetSettingsRequestT& request = {}) const {
    return SubmitCallable(&CODAClient::GetSettings, request);
  }

  /**
   * An Async wrapper for GetSettings that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetSettingsRequestT = Model::GetSettingsRequest>
  void GetSettingsAsync(const GetSettingsResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                        const GetSettingsRequestT& request = {}) const {
    return SubmitAsync(&CODAClient::GetSettings, request, handler, context);
  }

  /**
   * <p>Lists your access groups.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/ListAccessGroups">AWS
   * API Reference</a></p>
   */
  virtual Model::ListAccessGroupsOutcome ListAccessGroups(const Model::ListAccessGroupsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListAccessGroups that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListAccessGroupsRequestT = Model::ListAccessGroupsRequest>
  Model::ListAccessGroupsOutcomeCallable ListAccessGroupsCallable(const ListAccessGroupsRequestT& request = {}) const {
    return SubmitCallable(&CODAClient::ListAccessGroups, request);
  }

  /**
   * An Async wrapper for ListAccessGroups that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListAccessGroupsRequestT = Model::ListAccessGroupsRequest>
  void ListAccessGroupsAsync(const ListAccessGroupsResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                             const ListAccessGroupsRequestT& request = {}) const {
    return SubmitAsync(&CODAClient::ListAccessGroups, request, handler, context);
  }

  /**
   * <p>Lists your capabilities or Amazon Web Services managed
   * capabilities.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/ListCapabilities">AWS
   * API Reference</a></p>
   */
  virtual Model::ListCapabilitiesOutcome ListCapabilities(const Model::ListCapabilitiesRequest& request) const;

  /**
   * A Callable wrapper for ListCapabilities that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListCapabilitiesRequestT = Model::ListCapabilitiesRequest>
  Model::ListCapabilitiesOutcomeCallable ListCapabilitiesCallable(const ListCapabilitiesRequestT& request) const {
    return SubmitCallable(&CODAClient::ListCapabilities, request);
  }

  /**
   * An Async wrapper for ListCapabilities that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListCapabilitiesRequestT = Model::ListCapabilitiesRequest>
  void ListCapabilitiesAsync(const ListCapabilitiesRequestT& request, const ListCapabilitiesResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CODAClient::ListCapabilities, request, handler, context);
  }

  /**
   * <p>Lists your capability grants. The target account of a delegation can list
   * that delegation's grants; see <code>CapabilityArn</code>.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/ListCapabilityGrants">AWS
   * API Reference</a></p>
   */
  virtual Model::ListCapabilityGrantsOutcome ListCapabilityGrants(const Model::ListCapabilityGrantsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListCapabilityGrants that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListCapabilityGrantsRequestT = Model::ListCapabilityGrantsRequest>
  Model::ListCapabilityGrantsOutcomeCallable ListCapabilityGrantsCallable(const ListCapabilityGrantsRequestT& request = {}) const {
    return SubmitCallable(&CODAClient::ListCapabilityGrants, request);
  }

  /**
   * An Async wrapper for ListCapabilityGrants that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListCapabilityGrantsRequestT = Model::ListCapabilityGrantsRequest>
  void ListCapabilityGrantsAsync(const ListCapabilityGrantsResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                 const ListCapabilityGrantsRequestT& request = {}) const {
    return SubmitAsync(&CODAClient::ListCapabilityGrants, request, handler, context);
  }

  /**
   * <p>Lists the delegations that you offered (<code>OUTGOING</code>) or that target
   * your account (<code>INCOMING</code>).</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/ListDelegations">AWS
   * API Reference</a></p>
   */
  virtual Model::ListDelegationsOutcome ListDelegations(const Model::ListDelegationsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListDelegations that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListDelegationsRequestT = Model::ListDelegationsRequest>
  Model::ListDelegationsOutcomeCallable ListDelegationsCallable(const ListDelegationsRequestT& request = {}) const {
    return SubmitCallable(&CODAClient::ListDelegations, request);
  }

  /**
   * An Async wrapper for ListDelegations that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListDelegationsRequestT = Model::ListDelegationsRequest>
  void ListDelegationsAsync(const ListDelegationsResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                            const ListDelegationsRequestT& request = {}) const {
    return SubmitAsync(&CODAClient::ListDelegations, request, handler, context);
  }

  /**
   * <p>Lists your linked accounts, which are the accounts that you have capability
   * grants for.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/ListLinkedAccounts">AWS
   * API Reference</a></p>
   */
  virtual Model::ListLinkedAccountsOutcome ListLinkedAccounts(const Model::ListLinkedAccountsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListLinkedAccounts that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListLinkedAccountsRequestT = Model::ListLinkedAccountsRequest>
  Model::ListLinkedAccountsOutcomeCallable ListLinkedAccountsCallable(const ListLinkedAccountsRequestT& request = {}) const {
    return SubmitCallable(&CODAClient::ListLinkedAccounts, request);
  }

  /**
   * An Async wrapper for ListLinkedAccounts that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListLinkedAccountsRequestT = Model::ListLinkedAccountsRequest>
  void ListLinkedAccountsAsync(const ListLinkedAccountsResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                               const ListLinkedAccountsRequestT& request = {}) const {
    return SubmitAsync(&CODAClient::ListLinkedAccounts, request, handler, context);
  }

  /**
   * <p>Lists your packages.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/ListPackages">AWS
   * API Reference</a></p>
   */
  virtual Model::ListPackagesOutcome ListPackages(const Model::ListPackagesRequest& request = {}) const;

  /**
   * A Callable wrapper for ListPackages that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListPackagesRequestT = Model::ListPackagesRequest>
  Model::ListPackagesOutcomeCallable ListPackagesCallable(const ListPackagesRequestT& request = {}) const {
    return SubmitCallable(&CODAClient::ListPackages, request);
  }

  /**
   * An Async wrapper for ListPackages that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListPackagesRequestT = Model::ListPackagesRequest>
  void ListPackagesAsync(const ListPackagesResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                         const ListPackagesRequestT& request = {}) const {
    return SubmitAsync(&CODAClient::ListPackages, request, handler, context);
  }

  /**
   * <p>Lists the tags attached to the specified resource.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/ListTagsForResource">AWS
   * API Reference</a></p>
   */
  virtual Model::ListTagsForResourceOutcome ListTagsForResource(const Model::ListTagsForResourceRequest& request) const;

  /**
   * A Callable wrapper for ListTagsForResource that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListTagsForResourceRequestT = Model::ListTagsForResourceRequest>
  Model::ListTagsForResourceOutcomeCallable ListTagsForResourceCallable(const ListTagsForResourceRequestT& request) const {
    return SubmitCallable(&CODAClient::ListTagsForResource, request);
  }

  /**
   * An Async wrapper for ListTagsForResource that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListTagsForResourceRequestT = Model::ListTagsForResourceRequest>
  void ListTagsForResourceAsync(const ListTagsForResourceRequestT& request, const ListTagsForResourceResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CODAClient::ListTagsForResource, request, handler, context);
  }

  /**
   * <p>Sets the resource policy of the specified access group. The change can take a
   * short time to apply to calls to the IssueGrantContext operation of IAM CODA
   * Access.</p> <p>An empty policy document resets the access group to its default
   * policy, which allows principals in the owning account to call that operation if
   * their identity-based policies also allow it.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/PutAccessGroupPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::PutAccessGroupPolicyOutcome PutAccessGroupPolicy(const Model::PutAccessGroupPolicyRequest& request) const;

  /**
   * A Callable wrapper for PutAccessGroupPolicy that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename PutAccessGroupPolicyRequestT = Model::PutAccessGroupPolicyRequest>
  Model::PutAccessGroupPolicyOutcomeCallable PutAccessGroupPolicyCallable(const PutAccessGroupPolicyRequestT& request) const {
    return SubmitCallable(&CODAClient::PutAccessGroupPolicy, request);
  }

  /**
   * An Async wrapper for PutAccessGroupPolicy that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename PutAccessGroupPolicyRequestT = Model::PutAccessGroupPolicyRequest>
  void PutAccessGroupPolicyAsync(const PutAccessGroupPolicyRequestT& request, const PutAccessGroupPolicyResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CODAClient::PutAccessGroupPolicy, request, handler, context);
  }

  /**
   * <p>Rejects a delegation that was offered to your account or organization. Only
   * the customer that the delegation targets can call this operation, and only while
   * the delegation is <code>REQUESTED</code>. If the delegation is already
   * <code>REJECTED</code>, the operation returns it unchanged. For any other status,
   * the operation fails with <code>ConflictException</code>.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/RejectDelegation">AWS
   * API Reference</a></p>
   */
  virtual Model::RejectDelegationOutcome RejectDelegation(const Model::RejectDelegationRequest& request) const;

  /**
   * A Callable wrapper for RejectDelegation that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename RejectDelegationRequestT = Model::RejectDelegationRequest>
  Model::RejectDelegationOutcomeCallable RejectDelegationCallable(const RejectDelegationRequestT& request) const {
    return SubmitCallable(&CODAClient::RejectDelegation, request);
  }

  /**
   * An Async wrapper for RejectDelegation that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename RejectDelegationRequestT = Model::RejectDelegationRequest>
  void RejectDelegationAsync(const RejectDelegationRequestT& request, const RejectDelegationResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CODAClient::RejectDelegation, request, handler, context);
  }

  /**
   * <p>Rejects a pending renewal. The delegation keeps its current
   * <code>ExpiresAt</code> value. Only the customer that the delegation targets can
   * call this operation, and only while the delegation is <code>ACCEPTED</code> and
   * has a pending renewal. Otherwise, the operation fails with
   * <code>ConflictException</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/RejectDelegationRenewal">AWS
   * API Reference</a></p>
   */
  virtual Model::RejectDelegationRenewalOutcome RejectDelegationRenewal(const Model::RejectDelegationRenewalRequest& request) const;

  /**
   * A Callable wrapper for RejectDelegationRenewal that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename RejectDelegationRenewalRequestT = Model::RejectDelegationRenewalRequest>
  Model::RejectDelegationRenewalOutcomeCallable RejectDelegationRenewalCallable(const RejectDelegationRenewalRequestT& request) const {
    return SubmitCallable(&CODAClient::RejectDelegationRenewal, request);
  }

  /**
   * An Async wrapper for RejectDelegationRenewal that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename RejectDelegationRenewalRequestT = Model::RejectDelegationRenewalRequest>
  void RejectDelegationRenewalAsync(const RejectDelegationRenewalRequestT& request,
                                    const RejectDelegationRenewalResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CODAClient::RejectDelegationRenewal, request, handler, context);
  }

  /**
   * <p>Revokes a delegation. Only the service provider that created the delegation
   * or the customer that it targets can call this operation, and only while the
   * delegation is <code>ACCEPTED</code>. If the delegation is already
   * <code>REVOKED</code>, the operation returns it unchanged. For any other status,
   * the operation fails with <code>ConflictException</code>.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/RevokeDelegation">AWS
   * API Reference</a></p>
   */
  virtual Model::RevokeDelegationOutcome RevokeDelegation(const Model::RevokeDelegationRequest& request) const;

  /**
   * A Callable wrapper for RevokeDelegation that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename RevokeDelegationRequestT = Model::RevokeDelegationRequest>
  Model::RevokeDelegationOutcomeCallable RevokeDelegationCallable(const RevokeDelegationRequestT& request) const {
    return SubmitCallable(&CODAClient::RevokeDelegation, request);
  }

  /**
   * An Async wrapper for RevokeDelegation that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename RevokeDelegationRequestT = Model::RevokeDelegationRequest>
  void RevokeDelegationAsync(const RevokeDelegationRequestT& request, const RevokeDelegationResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CODAClient::RevokeDelegation, request, handler, context);
  }

  /**
   * <p>Adds or overwrites tags on the specified resource.</p><p><h3>See Also:</h3>
   * <a href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/TagResource">AWS
   * API Reference</a></p>
   */
  virtual Model::TagResourceOutcome TagResource(const Model::TagResourceRequest& request) const;

  /**
   * A Callable wrapper for TagResource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename TagResourceRequestT = Model::TagResourceRequest>
  Model::TagResourceOutcomeCallable TagResourceCallable(const TagResourceRequestT& request) const {
    return SubmitCallable(&CODAClient::TagResource, request);
  }

  /**
   * An Async wrapper for TagResource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename TagResourceRequestT = Model::TagResourceRequest>
  void TagResourceAsync(const TagResourceRequestT& request, const TagResourceResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CODAClient::TagResource, request, handler, context);
  }

  /**
   * <p>Removes the specified tags from the specified resource.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/UntagResource">AWS
   * API Reference</a></p>
   */
  virtual Model::UntagResourceOutcome UntagResource(const Model::UntagResourceRequest& request) const;

  /**
   * A Callable wrapper for UntagResource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UntagResourceRequestT = Model::UntagResourceRequest>
  Model::UntagResourceOutcomeCallable UntagResourceCallable(const UntagResourceRequestT& request) const {
    return SubmitCallable(&CODAClient::UntagResource, request);
  }

  /**
   * An Async wrapper for UntagResource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UntagResourceRequestT = Model::UntagResourceRequest>
  void UntagResourceAsync(const UntagResourceRequestT& request, const UntagResourceResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CODAClient::UntagResource, request, handler, context);
  }

  /**
   * <p>Updates the name or description of the specified access group.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/UpdateAccessGroup">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateAccessGroupOutcome UpdateAccessGroup(const Model::UpdateAccessGroupRequest& request) const;

  /**
   * A Callable wrapper for UpdateAccessGroup that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateAccessGroupRequestT = Model::UpdateAccessGroupRequest>
  Model::UpdateAccessGroupOutcomeCallable UpdateAccessGroupCallable(const UpdateAccessGroupRequestT& request) const {
    return SubmitCallable(&CODAClient::UpdateAccessGroup, request);
  }

  /**
   * An Async wrapper for UpdateAccessGroup that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename UpdateAccessGroupRequestT = Model::UpdateAccessGroupRequest>
  void UpdateAccessGroupAsync(const UpdateAccessGroupRequestT& request, const UpdateAccessGroupResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CODAClient::UpdateAccessGroup, request, handler, context);
  }

  /**
   * <p>Updates the display name of the specified linked account.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/UpdateLinkedAccount">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateLinkedAccountOutcome UpdateLinkedAccount(const Model::UpdateLinkedAccountRequest& request) const;

  /**
   * A Callable wrapper for UpdateLinkedAccount that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateLinkedAccountRequestT = Model::UpdateLinkedAccountRequest>
  Model::UpdateLinkedAccountOutcomeCallable UpdateLinkedAccountCallable(const UpdateLinkedAccountRequestT& request) const {
    return SubmitCallable(&CODAClient::UpdateLinkedAccount, request);
  }

  /**
   * An Async wrapper for UpdateLinkedAccount that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename UpdateLinkedAccountRequestT = Model::UpdateLinkedAccountRequest>
  void UpdateLinkedAccountAsync(const UpdateLinkedAccountRequestT& request, const UpdateLinkedAccountResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CODAClient::UpdateLinkedAccount, request, handler, context);
  }

  /**
   * <p>Replaces the session context mapping of your service provider account. The
   * operation replaces the entire mapping.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/UpdateSettings">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateSettingsOutcome UpdateSettings(const Model::UpdateSettingsRequest& request) const;

  /**
   * A Callable wrapper for UpdateSettings that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UpdateSettingsRequestT = Model::UpdateSettingsRequest>
  Model::UpdateSettingsOutcomeCallable UpdateSettingsCallable(const UpdateSettingsRequestT& request) const {
    return SubmitCallable(&CODAClient::UpdateSettings, request);
  }

  /**
   * An Async wrapper for UpdateSettings that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UpdateSettingsRequestT = Model::UpdateSettingsRequest>
  void UpdateSettingsAsync(const UpdateSettingsRequestT& request, const UpdateSettingsResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CODAClient::UpdateSettings, request, handler, context);
  }

  virtual void OverrideEndpoint(const Aws::String& endpoint);
  virtual std::shared_ptr<CODAEndpointProviderBase>& accessEndpointProvider();

 private:
  friend class Aws::Client::ClientWithAsyncTemplateMethods<CODAClient>;
  void init(const CODAClientConfiguration& clientConfiguration);

  typedef Aws::Utils::Outcome<Aws::AmazonWebServiceResult<RESPONSE>, CODAError> InvokeOperationOutcome;

  InvokeOperationOutcome InvokeServiceOperation(const AmazonWebServiceRequest& request, Aws::Http::HttpMethod httpMethod) const;

  CODAClientConfiguration m_clientConfiguration;
  std::shared_ptr<CODAEndpointProviderBase> m_endpointProvider;
};

}  // namespace CODA
}  // namespace Aws
