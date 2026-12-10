/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/client/AWSClient.h>
#include <aws/core/client/AWSClientAsyncCRTP.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/marketplace-agreement/AgreementServicePaginationBase.h>
#include <aws/marketplace-agreement/AgreementServiceServiceClientModel.h>
#include <aws/marketplace-agreement/AgreementServiceWaiter.h>
#include <aws/marketplace-agreement/AgreementService_EXPORTS.h>

namespace Aws {
namespace AgreementService {
/**
 * <p>AWS Marketplace is a curated digital catalog that customers can use to find,
 * buy, deploy, and manage third-party software, data, and services to build
 * solutions and run their businesses. The AWS Marketplace Agreement Service
 * provides an API interface that helps AWS Marketplace sellers and buyers manage
 * their product-related agreements, including listing, searching, creating, and
 * filtering agreements.</p>
 */
class AWS_AGREEMENTSERVICE_API AgreementServiceClient : public Aws::Client::AWSRpcV2CborClient,
                                                        public Aws::Client::ClientWithAsyncTemplateMethods<AgreementServiceClient>,
                                                        public AgreementServicePaginationBase<AgreementServiceClient>,
                                                        public AgreementServiceWaiter<AgreementServiceClient> {
 public:
  typedef Aws::Client::AWSRpcV2CborClient BASECLASS;
  static const char* GetServiceName();
  static const char* GetAllocationTag();

  typedef AgreementServiceClientConfiguration ClientConfigurationType;
  typedef AgreementServiceEndpointProvider EndpointProviderType;

  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  AgreementServiceClient(const Aws::AgreementService::AgreementServiceClientConfiguration& clientConfiguration =
                             Aws::AgreementService::AgreementServiceClientConfiguration(),
                         std::shared_ptr<AgreementServiceEndpointProviderBase> endpointProvider = nullptr);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  AgreementServiceClient(const Aws::Auth::AWSCredentials& credentials,
                         std::shared_ptr<AgreementServiceEndpointProviderBase> endpointProvider = nullptr,
                         const Aws::AgreementService::AgreementServiceClientConfiguration& clientConfiguration =
                             Aws::AgreementService::AgreementServiceClientConfiguration());

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  AgreementServiceClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                         std::shared_ptr<AgreementServiceEndpointProviderBase> endpointProvider = nullptr,
                         const Aws::AgreementService::AgreementServiceClientConfiguration& clientConfiguration =
                             Aws::AgreementService::AgreementServiceClientConfiguration());

  /* Legacy constructors due deprecation */
  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  AgreementServiceClient(const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  AgreementServiceClient(const Aws::Auth::AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  AgreementServiceClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                         const Aws::Client::ClientConfiguration& clientConfiguration);

  /* End of legacy constructors due deprecation */
  virtual ~AgreementServiceClient();

  /**
   * <p>Allows the management account or a delegated administrator of the buyer's AWS
   * organization to approve an agreement approval that is in
   * <code>PENDING_APPROVAL</code> status, as the organization administrator approver
   * or on behalf of another approver. Once every level is approved, the agreement
   * approval transitions to <code>APPROVED</code> status. You can optionally provide
   * purchase order references and a note.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/AcceptAgreementApproval">AWS
   * API Reference</a></p>
   */
  virtual Model::AcceptAgreementApprovalOutcome AcceptAgreementApproval(const Model::AcceptAgreementApprovalRequest& request = {}) const;

  /**
   * A Callable wrapper for AcceptAgreementApproval that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename AcceptAgreementApprovalRequestT = Model::AcceptAgreementApprovalRequest>
  Model::AcceptAgreementApprovalOutcomeCallable AcceptAgreementApprovalCallable(const AcceptAgreementApprovalRequestT& request = {}) const {
    return SubmitCallable(&AgreementServiceClient::AcceptAgreementApproval, request);
  }

  /**
   * An Async wrapper for AcceptAgreementApproval that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename AcceptAgreementApprovalRequestT = Model::AcceptAgreementApprovalRequest>
  void AcceptAgreementApprovalAsync(const AcceptAgreementApprovalResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                    const AcceptAgreementApprovalRequestT& request = {}) const {
    return SubmitAsync(&AgreementServiceClient::AcceptAgreementApproval, request, handler, context);
  }

  /**
   * <p>Allows buyers (acceptors) to accept a cancellation request that is in
   * <code>PENDING_APPROVAL</code> status. Once accepted, the cancellation request
   * transitions to <code>APPROVED</code> status and the agreement cancellation will
   * be processed.</p>  <p>Only cancellation requests in
   * <code>PENDING_APPROVAL</code> status can be accepted. A
   * <code>ConflictException</code> is thrown if the cancellation request is in any
   * other status.</p> <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/AcceptAgreementCancellationRequest">AWS
   * API Reference</a></p>
   */
  virtual Model::AcceptAgreementCancellationRequestOutcome AcceptAgreementCancellationRequest(
      const Model::AcceptAgreementCancellationRequestRequest& request) const;

  /**
   * A Callable wrapper for AcceptAgreementCancellationRequest that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename AcceptAgreementCancellationRequestRequestT = Model::AcceptAgreementCancellationRequestRequest>
  Model::AcceptAgreementCancellationRequestOutcomeCallable AcceptAgreementCancellationRequestCallable(
      const AcceptAgreementCancellationRequestRequestT& request) const {
    return SubmitCallable(&AgreementServiceClient::AcceptAgreementCancellationRequest, request);
  }

  /**
   * An Async wrapper for AcceptAgreementCancellationRequest that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename AcceptAgreementCancellationRequestRequestT = Model::AcceptAgreementCancellationRequestRequest>
  void AcceptAgreementCancellationRequestAsync(const AcceptAgreementCancellationRequestRequestT& request,
                                               const AcceptAgreementCancellationRequestResponseReceivedHandler& handler,
                                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AgreementServiceClient::AcceptAgreementCancellationRequest, request, handler, context);
  }

  /**
   * <p>Allows buyers (acceptors) to accept a payment request that is in
   * <code>PENDING_APPROVAL</code> status. Once accepted, the payment request
   * transitions to <code>APPROVED</code> status and the charge will be processed.
   * Buyers can optionally provide a purchase order reference for their internal
   * tracking.</p>  <p>Only payment requests in <code>PENDING_APPROVAL</code>
   * status can be accepted. A <code>ConflictException</code> is thrown if the
   * payment request is in any other status.</p> <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/AcceptAgreementPaymentRequest">AWS
   * API Reference</a></p>
   */
  virtual Model::AcceptAgreementPaymentRequestOutcome AcceptAgreementPaymentRequest(
      const Model::AcceptAgreementPaymentRequestRequest& request) const;

  /**
   * A Callable wrapper for AcceptAgreementPaymentRequest that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename AcceptAgreementPaymentRequestRequestT = Model::AcceptAgreementPaymentRequestRequest>
  Model::AcceptAgreementPaymentRequestOutcomeCallable AcceptAgreementPaymentRequestCallable(
      const AcceptAgreementPaymentRequestRequestT& request) const {
    return SubmitCallable(&AgreementServiceClient::AcceptAgreementPaymentRequest, request);
  }

  /**
   * An Async wrapper for AcceptAgreementPaymentRequest that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename AcceptAgreementPaymentRequestRequestT = Model::AcceptAgreementPaymentRequestRequest>
  void AcceptAgreementPaymentRequestAsync(const AcceptAgreementPaymentRequestRequestT& request,
                                          const AcceptAgreementPaymentRequestResponseReceivedHandler& handler,
                                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AgreementServiceClient::AcceptAgreementPaymentRequest, request, handler, context);
  }

  /**
   * <p>Accepts an agreement request to finalize the agreement. The acceptor can
   * optionally provide purchase orders to associate with the agreement
   * charges.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/AcceptAgreementRequest">AWS
   * API Reference</a></p>
   */
  virtual Model::AcceptAgreementRequestOutcome AcceptAgreementRequest(const Model::AcceptAgreementRequestRequest& request) const;

  /**
   * A Callable wrapper for AcceptAgreementRequest that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename AcceptAgreementRequestRequestT = Model::AcceptAgreementRequestRequest>
  Model::AcceptAgreementRequestOutcomeCallable AcceptAgreementRequestCallable(const AcceptAgreementRequestRequestT& request) const {
    return SubmitCallable(&AgreementServiceClient::AcceptAgreementRequest, request);
  }

  /**
   * An Async wrapper for AcceptAgreementRequest that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename AcceptAgreementRequestRequestT = Model::AcceptAgreementRequestRequest>
  void AcceptAgreementRequestAsync(const AcceptAgreementRequestRequestT& request,
                                   const AcceptAgreementRequestResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AgreementServiceClient::AcceptAgreementRequest, request, handler, context);
  }

  /**
   * <p>Allows sellers (proposers) to submit billing adjustment requests for one or
   * more invoices within an agreement. Each entry in the batch specifies an invoice
   * and the adjustment amount. The operation returns successfully created adjustment
   * request IDs and any errors for entries that failed to process.</p>
   * <p>Each entry requires a unique <code>clientToken</code> for idempotency.</p>
   * <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/BatchCreateBillingAdjustmentRequest">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchCreateBillingAdjustmentRequestOutcome BatchCreateBillingAdjustmentRequest(
      const Model::BatchCreateBillingAdjustmentRequestRequest& request) const;

  /**
   * A Callable wrapper for BatchCreateBillingAdjustmentRequest that returns a future to the operation so that it can be executed in
   * parallel to other requests.
   */
  template <typename BatchCreateBillingAdjustmentRequestRequestT = Model::BatchCreateBillingAdjustmentRequestRequest>
  Model::BatchCreateBillingAdjustmentRequestOutcomeCallable BatchCreateBillingAdjustmentRequestCallable(
      const BatchCreateBillingAdjustmentRequestRequestT& request) const {
    return SubmitCallable(&AgreementServiceClient::BatchCreateBillingAdjustmentRequest, request);
  }

  /**
   * An Async wrapper for BatchCreateBillingAdjustmentRequest that queues the request into a thread executor and triggers associated
   * callback when operation has finished.
   */
  template <typename BatchCreateBillingAdjustmentRequestRequestT = Model::BatchCreateBillingAdjustmentRequestRequest>
  void BatchCreateBillingAdjustmentRequestAsync(const BatchCreateBillingAdjustmentRequestRequestT& request,
                                                const BatchCreateBillingAdjustmentRequestResponseReceivedHandler& handler,
                                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AgreementServiceClient::BatchCreateBillingAdjustmentRequest, request, handler, context);
  }

  /**
   * <p>Allows an acceptor to cancel an active agreement. Not all agreements are
   * eligible for cancellation. Use the error response to determine why a
   * cancellation request was rejected.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/CancelAgreement">AWS
   * API Reference</a></p>
   */
  virtual Model::CancelAgreementOutcome CancelAgreement(const Model::CancelAgreementRequest& request) const;

  /**
   * A Callable wrapper for CancelAgreement that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CancelAgreementRequestT = Model::CancelAgreementRequest>
  Model::CancelAgreementOutcomeCallable CancelAgreementCallable(const CancelAgreementRequestT& request) const {
    return SubmitCallable(&AgreementServiceClient::CancelAgreement, request);
  }

  /**
   * An Async wrapper for CancelAgreement that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CancelAgreementRequestT = Model::CancelAgreementRequest>
  void CancelAgreementAsync(const CancelAgreementRequestT& request, const CancelAgreementResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AgreementServiceClient::CancelAgreement, request, handler, context);
  }

  /**
   * <p>Allows sellers (proposers) to withdraw an existing agreement cancellation
   * request that is in a pending state. Once cancelled, the cancellation request
   * transitions to <code>CANCELLED</code> status and can no longer be approved or
   * rejected by the buyer.</p>  <p>Only cancellation requests in
   * <code>PENDING_APPROVAL</code> status can be cancelled. A
   * <code>ConflictException</code> is thrown if the cancellation request is in any
   * other status.</p> <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/CancelAgreementCancellationRequest">AWS
   * API Reference</a></p>
   */
  virtual Model::CancelAgreementCancellationRequestOutcome CancelAgreementCancellationRequest(
      const Model::CancelAgreementCancellationRequestRequest& request) const;

  /**
   * A Callable wrapper for CancelAgreementCancellationRequest that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename CancelAgreementCancellationRequestRequestT = Model::CancelAgreementCancellationRequestRequest>
  Model::CancelAgreementCancellationRequestOutcomeCallable CancelAgreementCancellationRequestCallable(
      const CancelAgreementCancellationRequestRequestT& request) const {
    return SubmitCallable(&AgreementServiceClient::CancelAgreementCancellationRequest, request);
  }

  /**
   * An Async wrapper for CancelAgreementCancellationRequest that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename CancelAgreementCancellationRequestRequestT = Model::CancelAgreementCancellationRequestRequest>
  void CancelAgreementCancellationRequestAsync(const CancelAgreementCancellationRequestRequestT& request,
                                               const CancelAgreementCancellationRequestResponseReceivedHandler& handler,
                                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AgreementServiceClient::CancelAgreementCancellationRequest, request, handler, context);
  }

  /**
   * <p>Allows sellers (proposers) to cancel a payment request that is in
   * <code>PENDING_APPROVAL</code> status. Once cancelled, the payment request
   * transitions to <code>CANCELLED</code> status and can no longer be accepted or
   * rejected by the buyer.</p>  <p>Only payment requests in
   * <code>PENDING_APPROVAL</code> status can be cancelled. A
   * <code>ConflictException</code> is thrown if the payment request is in any other
   * status.</p> <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/CancelAgreementPaymentRequest">AWS
   * API Reference</a></p>
   */
  virtual Model::CancelAgreementPaymentRequestOutcome CancelAgreementPaymentRequest(
      const Model::CancelAgreementPaymentRequestRequest& request) const;

  /**
   * A Callable wrapper for CancelAgreementPaymentRequest that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename CancelAgreementPaymentRequestRequestT = Model::CancelAgreementPaymentRequestRequest>
  Model::CancelAgreementPaymentRequestOutcomeCallable CancelAgreementPaymentRequestCallable(
      const CancelAgreementPaymentRequestRequestT& request) const {
    return SubmitCallable(&AgreementServiceClient::CancelAgreementPaymentRequest, request);
  }

  /**
   * An Async wrapper for CancelAgreementPaymentRequest that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CancelAgreementPaymentRequestRequestT = Model::CancelAgreementPaymentRequestRequest>
  void CancelAgreementPaymentRequestAsync(const CancelAgreementPaymentRequestRequestT& request,
                                          const CancelAgreementPaymentRequestResponseReceivedHandler& handler,
                                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AgreementServiceClient::CancelAgreementPaymentRequest, request, handler, context);
  }

  /**
   * <p>Allows buyers (acceptors) to cancel an agreement request that is in
   * <code>PENDING_APPROVAL</code> status, or in <code>APPROVED</code> status when no
   * agreement has been created from it. Once cancelled, the agreement request
   * transitions to <code>CANCELLED</code> status and its open agreement approvals
   * are cancelled.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/CancelAgreementRequest">AWS
   * API Reference</a></p>
   */
  virtual Model::CancelAgreementRequestOutcome CancelAgreementRequest(const Model::CancelAgreementRequestRequest& request) const;

  /**
   * A Callable wrapper for CancelAgreementRequest that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CancelAgreementRequestRequestT = Model::CancelAgreementRequestRequest>
  Model::CancelAgreementRequestOutcomeCallable CancelAgreementRequestCallable(const CancelAgreementRequestRequestT& request) const {
    return SubmitCallable(&AgreementServiceClient::CancelAgreementRequest, request);
  }

  /**
   * An Async wrapper for CancelAgreementRequest that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CancelAgreementRequestRequestT = Model::CancelAgreementRequestRequest>
  void CancelAgreementRequestAsync(const CancelAgreementRequestRequestT& request,
                                   const CancelAgreementRequestResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AgreementServiceClient::CancelAgreementRequest, request, handler, context);
  }

  /**
   * <p>Creates an agreement request that acts as a quote for the terms you want to
   * accept. The agreement request captures the requested terms, calculates charges,
   * and returns a summary. Use <code>AcceptAgreementRequest</code> with the returned
   * <code>agreementRequestId</code> to finalize the agreement.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/CreateAgreementRequest">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateAgreementRequestOutcome CreateAgreementRequest(const Model::CreateAgreementRequestRequest& request) const;

  /**
   * A Callable wrapper for CreateAgreementRequest that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateAgreementRequestRequestT = Model::CreateAgreementRequestRequest>
  Model::CreateAgreementRequestOutcomeCallable CreateAgreementRequestCallable(const CreateAgreementRequestRequestT& request) const {
    return SubmitCallable(&AgreementServiceClient::CreateAgreementRequest, request);
  }

  /**
   * An Async wrapper for CreateAgreementRequest that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateAgreementRequestRequestT = Model::CreateAgreementRequestRequest>
  void CreateAgreementRequestAsync(const CreateAgreementRequestRequestT& request,
                                   const CreateAgreementRequestResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AgreementServiceClient::CreateAgreementRequest, request, handler, context);
  }

  /**
   * <p>Provides details about an agreement, such as the proposer, acceptor, start
   * date, and end date.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/DescribeAgreement">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeAgreementOutcome DescribeAgreement(const Model::DescribeAgreementRequest& request) const;

  /**
   * A Callable wrapper for DescribeAgreement that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeAgreementRequestT = Model::DescribeAgreementRequest>
  Model::DescribeAgreementOutcomeCallable DescribeAgreementCallable(const DescribeAgreementRequestT& request) const {
    return SubmitCallable(&AgreementServiceClient::DescribeAgreement, request);
  }

  /**
   * An Async wrapper for DescribeAgreement that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DescribeAgreementRequestT = Model::DescribeAgreementRequest>
  void DescribeAgreementAsync(const DescribeAgreementRequestT& request, const DescribeAgreementResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AgreementServiceClient::DescribeAgreement, request, handler, context);
  }

  /**
   * <p>Retrieves detailed information about a specific agreement approval, including
   * its approval levels, the approvers at each level, and the decision of each
   * approver. The acceptor, or the management account or a delegated administrator
   * of the acceptor's AWS organization, can call this operation.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/GetAgreementApproval">AWS
   * API Reference</a></p>
   */
  virtual Model::GetAgreementApprovalOutcome GetAgreementApproval(const Model::GetAgreementApprovalRequest& request) const;

  /**
   * A Callable wrapper for GetAgreementApproval that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetAgreementApprovalRequestT = Model::GetAgreementApprovalRequest>
  Model::GetAgreementApprovalOutcomeCallable GetAgreementApprovalCallable(const GetAgreementApprovalRequestT& request) const {
    return SubmitCallable(&AgreementServiceClient::GetAgreementApproval, request);
  }

  /**
   * An Async wrapper for GetAgreementApproval that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetAgreementApprovalRequestT = Model::GetAgreementApprovalRequest>
  void GetAgreementApprovalAsync(const GetAgreementApprovalRequestT& request, const GetAgreementApprovalResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AgreementServiceClient::GetAgreementApproval, request, handler, context);
  }

  /**
   * <p>Retrieves detailed information about a specific agreement cancellation
   * request. Both sellers (proposers) and buyers (acceptors) can use this operation
   * to view cancellation requests associated with their agreements.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/GetAgreementCancellationRequest">AWS
   * API Reference</a></p>
   */
  virtual Model::GetAgreementCancellationRequestOutcome GetAgreementCancellationRequest(
      const Model::GetAgreementCancellationRequestRequest& request) const;

  /**
   * A Callable wrapper for GetAgreementCancellationRequest that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename GetAgreementCancellationRequestRequestT = Model::GetAgreementCancellationRequestRequest>
  Model::GetAgreementCancellationRequestOutcomeCallable GetAgreementCancellationRequestCallable(
      const GetAgreementCancellationRequestRequestT& request) const {
    return SubmitCallable(&AgreementServiceClient::GetAgreementCancellationRequest, request);
  }

  /**
   * An Async wrapper for GetAgreementCancellationRequest that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename GetAgreementCancellationRequestRequestT = Model::GetAgreementCancellationRequestRequest>
  void GetAgreementCancellationRequestAsync(const GetAgreementCancellationRequestRequestT& request,
                                            const GetAgreementCancellationRequestResponseReceivedHandler& handler,
                                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AgreementServiceClient::GetAgreementCancellationRequest, request, handler, context);
  }

  /**
   * <p>Obtains details about the acceptor's contact information for an active
   * agreement that you participate in as the proposer, acceptor, or
   * manufacturer.</p>  <p>If the acceptor's contact information isn't
   * available, the operation succeeds but doesn't return
   * <code>acceptorContact</code>. This happens when the acceptor didn't provide it,
   * the information was removed, or the agreement isn't active.</p>
   * <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/GetAgreementContacts">AWS
   * API Reference</a></p>
   */
  virtual Model::GetAgreementContactsOutcome GetAgreementContacts(const Model::GetAgreementContactsRequest& request) const;

  /**
   * A Callable wrapper for GetAgreementContacts that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetAgreementContactsRequestT = Model::GetAgreementContactsRequest>
  Model::GetAgreementContactsOutcomeCallable GetAgreementContactsCallable(const GetAgreementContactsRequestT& request) const {
    return SubmitCallable(&AgreementServiceClient::GetAgreementContacts, request);
  }

  /**
   * An Async wrapper for GetAgreementContacts that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetAgreementContactsRequestT = Model::GetAgreementContactsRequest>
  void GetAgreementContactsAsync(const GetAgreementContactsRequestT& request, const GetAgreementContactsResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AgreementServiceClient::GetAgreementContacts, request, handler, context);
  }

  /**
   * <p>Obtains details about the entitlements of an agreement.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/GetAgreementEntitlements">AWS
   * API Reference</a></p>
   */
  virtual Model::GetAgreementEntitlementsOutcome GetAgreementEntitlements(const Model::GetAgreementEntitlementsRequest& request) const;

  /**
   * A Callable wrapper for GetAgreementEntitlements that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetAgreementEntitlementsRequestT = Model::GetAgreementEntitlementsRequest>
  Model::GetAgreementEntitlementsOutcomeCallable GetAgreementEntitlementsCallable(const GetAgreementEntitlementsRequestT& request) const {
    return SubmitCallable(&AgreementServiceClient::GetAgreementEntitlements, request);
  }

  /**
   * An Async wrapper for GetAgreementEntitlements that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetAgreementEntitlementsRequestT = Model::GetAgreementEntitlementsRequest>
  void GetAgreementEntitlementsAsync(const GetAgreementEntitlementsRequestT& request,
                                     const GetAgreementEntitlementsResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AgreementServiceClient::GetAgreementEntitlements, request, handler, context);
  }

  /**
   * <p>Retrieves detailed information about a specific payment request. Both sellers
   * (proposers) and buyers (acceptors) can use this operation to view payment
   * requests associated with their agreements. The response includes the current
   * status, charge details, timestamps, and the charge ID if the request has been
   * approved.</p>  <p>The calling identity must be either the acceptor or
   * proposer of the payment request. A <code>ResourceNotFoundException</code> is
   * returned if the payment request does not exist.</p> <p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/GetAgreementPaymentRequest">AWS
   * API Reference</a></p>
   */
  virtual Model::GetAgreementPaymentRequestOutcome GetAgreementPaymentRequest(
      const Model::GetAgreementPaymentRequestRequest& request) const;

  /**
   * A Callable wrapper for GetAgreementPaymentRequest that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename GetAgreementPaymentRequestRequestT = Model::GetAgreementPaymentRequestRequest>
  Model::GetAgreementPaymentRequestOutcomeCallable GetAgreementPaymentRequestCallable(
      const GetAgreementPaymentRequestRequestT& request) const {
    return SubmitCallable(&AgreementServiceClient::GetAgreementPaymentRequest, request);
  }

  /**
   * An Async wrapper for GetAgreementPaymentRequest that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetAgreementPaymentRequestRequestT = Model::GetAgreementPaymentRequestRequest>
  void GetAgreementPaymentRequestAsync(const GetAgreementPaymentRequestRequestT& request,
                                       const GetAgreementPaymentRequestResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AgreementServiceClient::GetAgreementPaymentRequest, request, handler, context);
  }

  /**
   * <p>Retrieves detailed information about a specific agreement request, including
   * its status, intent, approval requirement, and charges. The acceptor, or the
   * management account or a delegated administrator of the acceptor's AWS
   * organization, can call this operation.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/GetAgreementRequest">AWS
   * API Reference</a></p>
   */
  virtual Model::GetAgreementRequestOutcome GetAgreementRequest(const Model::GetAgreementRequestRequest& request) const;

  /**
   * A Callable wrapper for GetAgreementRequest that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetAgreementRequestRequestT = Model::GetAgreementRequestRequest>
  Model::GetAgreementRequestOutcomeCallable GetAgreementRequestCallable(const GetAgreementRequestRequestT& request) const {
    return SubmitCallable(&AgreementServiceClient::GetAgreementRequest, request);
  }

  /**
   * An Async wrapper for GetAgreementRequest that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetAgreementRequestRequestT = Model::GetAgreementRequestRequest>
  void GetAgreementRequestAsync(const GetAgreementRequestRequestT& request, const GetAgreementRequestResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AgreementServiceClient::GetAgreementRequest, request, handler, context);
  }

  /**
   * <p>Retrieves the approval plans that apply to an agreement request. The
   * acceptor, or the management account or a delegated administrator of the
   * acceptor's AWS organization, can call this operation. Each approval plan lists
   * its approval levels and the approvers at each level. Pass the
   * <code>planReference</code> of an approval plan to
   * <code>StartAgreementApprovals</code> to start an agreement approval for
   * it.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/GetAgreementRequestApprovalPlans">AWS
   * API Reference</a></p>
   */
  virtual Model::GetAgreementRequestApprovalPlansOutcome GetAgreementRequestApprovalPlans(
      const Model::GetAgreementRequestApprovalPlansRequest& request) const;

  /**
   * A Callable wrapper for GetAgreementRequestApprovalPlans that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename GetAgreementRequestApprovalPlansRequestT = Model::GetAgreementRequestApprovalPlansRequest>
  Model::GetAgreementRequestApprovalPlansOutcomeCallable GetAgreementRequestApprovalPlansCallable(
      const GetAgreementRequestApprovalPlansRequestT& request) const {
    return SubmitCallable(&AgreementServiceClient::GetAgreementRequestApprovalPlans, request);
  }

  /**
   * An Async wrapper for GetAgreementRequestApprovalPlans that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename GetAgreementRequestApprovalPlansRequestT = Model::GetAgreementRequestApprovalPlansRequest>
  void GetAgreementRequestApprovalPlansAsync(const GetAgreementRequestApprovalPlansRequestT& request,
                                             const GetAgreementRequestApprovalPlansResponseReceivedHandler& handler,
                                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AgreementServiceClient::GetAgreementRequestApprovalPlans, request, handler, context);
  }

  /**
   * <p>Retrieves the terms proposed for an agreement request, such as pricing,
   * legal, and renewal terms. The acceptor, or the management account or a delegated
   * administrator of the acceptor's AWS organization, can call this operation. This
   * operation is similar to <code>GetAgreementTerms</code>, but it takes an
   * <code>agreementRequestId</code> instead of an
   * <code>agreementId</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/GetAgreementRequestTerms">AWS
   * API Reference</a></p>
   */
  virtual Model::GetAgreementRequestTermsOutcome GetAgreementRequestTerms(const Model::GetAgreementRequestTermsRequest& request) const;

  /**
   * A Callable wrapper for GetAgreementRequestTerms that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetAgreementRequestTermsRequestT = Model::GetAgreementRequestTermsRequest>
  Model::GetAgreementRequestTermsOutcomeCallable GetAgreementRequestTermsCallable(const GetAgreementRequestTermsRequestT& request) const {
    return SubmitCallable(&AgreementServiceClient::GetAgreementRequestTerms, request);
  }

  /**
   * An Async wrapper for GetAgreementRequestTerms that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetAgreementRequestTermsRequestT = Model::GetAgreementRequestTermsRequest>
  void GetAgreementRequestTermsAsync(const GetAgreementRequestTermsRequestT& request,
                                     const GetAgreementRequestTermsResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AgreementServiceClient::GetAgreementRequestTerms, request, handler, context);
  }

  /**
   * <p>Obtains details about the terms in an agreement that you participated in as
   * proposer or acceptor.</p> <p>The details include:</p> <ul> <li> <p>
   * <code>TermType</code> – The type of term, such as <code>LegalTerm</code>,
   * <code>RenewalTerm</code>, or <code>ConfigurableUpfrontPricingTerm</code>.</p>
   * </li> <li> <p> <code>TermID</code> – The ID of the particular term, which is
   * common between offer and agreement.</p> </li> <li> <p> <code>TermPayload</code>
   * – The key information contained in the term, such as the EULA for
   * <code>LegalTerm</code> or pricing and dimensions for various pricing terms, such
   * as <code>ConfigurableUpfrontPricingTerm</code> or
   * <code>UsageBasedPricingTerm</code>.</p> </li> </ul> <ul> <li> <p>
   * <code>Configuration</code> – The buyer/acceptor's selection at the time of
   * agreement creation, such as the number of units purchased for a dimension or
   * setting the <code>EnableAutoRenew</code> flag.</p> </li> </ul><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/GetAgreementTerms">AWS
   * API Reference</a></p>
   */
  virtual Model::GetAgreementTermsOutcome GetAgreementTerms(const Model::GetAgreementTermsRequest& request) const;

  /**
   * A Callable wrapper for GetAgreementTerms that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetAgreementTermsRequestT = Model::GetAgreementTermsRequest>
  Model::GetAgreementTermsOutcomeCallable GetAgreementTermsCallable(const GetAgreementTermsRequestT& request) const {
    return SubmitCallable(&AgreementServiceClient::GetAgreementTerms, request);
  }

  /**
   * An Async wrapper for GetAgreementTerms that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetAgreementTermsRequestT = Model::GetAgreementTermsRequest>
  void GetAgreementTermsAsync(const GetAgreementTermsRequestT& request, const GetAgreementTermsResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AgreementServiceClient::GetAgreementTerms, request, handler, context);
  }

  /**
   * <p>Retrieves detailed information about a specific billing adjustment request.
   * Sellers (proposers) can use this operation to view the status and details of a
   * billing adjustment request they submitted.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/GetBillingAdjustmentRequest">AWS
   * API Reference</a></p>
   */
  virtual Model::GetBillingAdjustmentRequestOutcome GetBillingAdjustmentRequest(
      const Model::GetBillingAdjustmentRequestRequest& request) const;

  /**
   * A Callable wrapper for GetBillingAdjustmentRequest that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename GetBillingAdjustmentRequestRequestT = Model::GetBillingAdjustmentRequestRequest>
  Model::GetBillingAdjustmentRequestOutcomeCallable GetBillingAdjustmentRequestCallable(
      const GetBillingAdjustmentRequestRequestT& request) const {
    return SubmitCallable(&AgreementServiceClient::GetBillingAdjustmentRequest, request);
  }

  /**
   * An Async wrapper for GetBillingAdjustmentRequest that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetBillingAdjustmentRequestRequestT = Model::GetBillingAdjustmentRequestRequest>
  void GetBillingAdjustmentRequestAsync(const GetBillingAdjustmentRequestRequestT& request,
                                        const GetBillingAdjustmentRequestResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AgreementServiceClient::GetBillingAdjustmentRequest, request, handler, context);
  }

  /**
   * <p>Lists agreement approvals available to you as a buyer. Use
   * <code>REQUESTER</code> as the <code>partyType</code> to list the agreement
   * approvals that your account started. Use <code>AWS_ORGANIZATION_ADMIN</code> to
   * list the agreement approvals in your AWS organization, if your account is the
   * management account or a delegated administrator of the organization. You can
   * filter the results by agreement request, approval type, and
   * status.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/ListAgreementApprovals">AWS
   * API Reference</a></p>
   */
  virtual Model::ListAgreementApprovalsOutcome ListAgreementApprovals(const Model::ListAgreementApprovalsRequest& request) const;

  /**
   * A Callable wrapper for ListAgreementApprovals that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListAgreementApprovalsRequestT = Model::ListAgreementApprovalsRequest>
  Model::ListAgreementApprovalsOutcomeCallable ListAgreementApprovalsCallable(const ListAgreementApprovalsRequestT& request) const {
    return SubmitCallable(&AgreementServiceClient::ListAgreementApprovals, request);
  }

  /**
   * An Async wrapper for ListAgreementApprovals that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListAgreementApprovalsRequestT = Model::ListAgreementApprovalsRequest>
  void ListAgreementApprovalsAsync(const ListAgreementApprovalsRequestT& request,
                                   const ListAgreementApprovalsResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AgreementServiceClient::ListAgreementApprovals, request, handler, context);
  }

  /**
   * <p>Lists agreement cancellation requests available to you as a seller or buyer.
   * Both sellers (proposers) and buyers (acceptors) can use this operation to find
   * cancellation requests by specifying their party type and applying optional
   * filters.</p>  <p> <code>PartyType</code> is a required parameter. A
   * <code>ValidationException</code> is returned if <code>PartyType</code> is not
   * provided.</p> <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/ListAgreementCancellationRequests">AWS
   * API Reference</a></p>
   */
  virtual Model::ListAgreementCancellationRequestsOutcome ListAgreementCancellationRequests(
      const Model::ListAgreementCancellationRequestsRequest& request) const;

  /**
   * A Callable wrapper for ListAgreementCancellationRequests that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename ListAgreementCancellationRequestsRequestT = Model::ListAgreementCancellationRequestsRequest>
  Model::ListAgreementCancellationRequestsOutcomeCallable ListAgreementCancellationRequestsCallable(
      const ListAgreementCancellationRequestsRequestT& request) const {
    return SubmitCallable(&AgreementServiceClient::ListAgreementCancellationRequests, request);
  }

  /**
   * An Async wrapper for ListAgreementCancellationRequests that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename ListAgreementCancellationRequestsRequestT = Model::ListAgreementCancellationRequestsRequest>
  void ListAgreementCancellationRequestsAsync(const ListAgreementCancellationRequestsRequestT& request,
                                              const ListAgreementCancellationRequestsResponseReceivedHandler& handler,
                                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AgreementServiceClient::ListAgreementCancellationRequests, request, handler, context);
  }

  /**
   * <p>Allows acceptors to view charges and purchase orders that are associated with
   * an agreement. The response includes details about all charges regardless of
   * whether a purchase order is linked to each charge.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/ListAgreementCharges">AWS
   * API Reference</a></p>
   */
  virtual Model::ListAgreementChargesOutcome ListAgreementCharges(const Model::ListAgreementChargesRequest& request = {}) const;

  /**
   * A Callable wrapper for ListAgreementCharges that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListAgreementChargesRequestT = Model::ListAgreementChargesRequest>
  Model::ListAgreementChargesOutcomeCallable ListAgreementChargesCallable(const ListAgreementChargesRequestT& request = {}) const {
    return SubmitCallable(&AgreementServiceClient::ListAgreementCharges, request);
  }

  /**
   * An Async wrapper for ListAgreementCharges that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListAgreementChargesRequestT = Model::ListAgreementChargesRequest>
  void ListAgreementChargesAsync(const ListAgreementChargesResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                 const ListAgreementChargesRequestT& request = {}) const {
    return SubmitAsync(&AgreementServiceClient::ListAgreementCharges, request, handler, context);
  }

  /**
   * <p>Allows sellers (proposers) to retrieve aggregated billing data from AWS
   * Marketplace agreements using flexible grouping. Supports invoice-level
   * aggregation with filtering by billing period, invoice type, and issued date.</p>
   *  <p>The <code>groupBy</code> parameter is required and supports only
   * <code>INVOICE_ID</code> as a value. The <code>agreementId</code> parameter is
   * required.</p> <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/ListAgreementInvoiceLineItems">AWS
   * API Reference</a></p>
   */
  virtual Model::ListAgreementInvoiceLineItemsOutcome ListAgreementInvoiceLineItems(
      const Model::ListAgreementInvoiceLineItemsRequest& request) const;

  /**
   * A Callable wrapper for ListAgreementInvoiceLineItems that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListAgreementInvoiceLineItemsRequestT = Model::ListAgreementInvoiceLineItemsRequest>
  Model::ListAgreementInvoiceLineItemsOutcomeCallable ListAgreementInvoiceLineItemsCallable(
      const ListAgreementInvoiceLineItemsRequestT& request) const {
    return SubmitCallable(&AgreementServiceClient::ListAgreementInvoiceLineItems, request);
  }

  /**
   * An Async wrapper for ListAgreementInvoiceLineItems that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListAgreementInvoiceLineItemsRequestT = Model::ListAgreementInvoiceLineItemsRequest>
  void ListAgreementInvoiceLineItemsAsync(const ListAgreementInvoiceLineItemsRequestT& request,
                                          const ListAgreementInvoiceLineItemsResponseReceivedHandler& handler,
                                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AgreementServiceClient::ListAgreementInvoiceLineItems, request, handler, context);
  }

  /**
   * <p>Lists payment requests available to you as a seller or buyer. Both sellers
   * (proposers) and buyers (acceptors) can use this operation to find payment
   * requests by specifying their party type and applying optional parameters.</p>
   *  <p> <code>PartyType</code> is a required parameter. A
   * <code>ValidationException</code> is returned if <code>PartyType</code> is not
   * provided. Pagination is supported through <code>maxResults</code> (1-50, default
   * 50) and <code>nextToken</code> parameters.</p> <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/ListAgreementPaymentRequests">AWS
   * API Reference</a></p>
   */
  virtual Model::ListAgreementPaymentRequestsOutcome ListAgreementPaymentRequests(
      const Model::ListAgreementPaymentRequestsRequest& request) const;

  /**
   * A Callable wrapper for ListAgreementPaymentRequests that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListAgreementPaymentRequestsRequestT = Model::ListAgreementPaymentRequestsRequest>
  Model::ListAgreementPaymentRequestsOutcomeCallable ListAgreementPaymentRequestsCallable(
      const ListAgreementPaymentRequestsRequestT& request) const {
    return SubmitCallable(&AgreementServiceClient::ListAgreementPaymentRequests, request);
  }

  /**
   * An Async wrapper for ListAgreementPaymentRequests that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListAgreementPaymentRequestsRequestT = Model::ListAgreementPaymentRequestsRequest>
  void ListAgreementPaymentRequestsAsync(const ListAgreementPaymentRequestsRequestT& request,
                                         const ListAgreementPaymentRequestsResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AgreementServiceClient::ListAgreementPaymentRequests, request, handler, context);
  }

  /**
   * <p>Lists agreement requests available to you as a buyer (acceptor). You can
   * filter the results by <code>catalog</code>, <code>status</code>, and
   * <code>resourceId</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/ListAgreementRequests">AWS
   * API Reference</a></p>
   */
  virtual Model::ListAgreementRequestsOutcome ListAgreementRequests(const Model::ListAgreementRequestsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListAgreementRequests that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListAgreementRequestsRequestT = Model::ListAgreementRequestsRequest>
  Model::ListAgreementRequestsOutcomeCallable ListAgreementRequestsCallable(const ListAgreementRequestsRequestT& request = {}) const {
    return SubmitCallable(&AgreementServiceClient::ListAgreementRequests, request);
  }

  /**
   * An Async wrapper for ListAgreementRequests that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListAgreementRequestsRequestT = Model::ListAgreementRequestsRequest>
  void ListAgreementRequestsAsync(const ListAgreementRequestsResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                  const ListAgreementRequestsRequestT& request = {}) const {
    return SubmitAsync(&AgreementServiceClient::ListAgreementRequests, request, handler, context);
  }

  /**
   * <p>Lists billing adjustment requests for a specific agreement. Sellers
   * (proposers) can use this operation to view all billing adjustment requests
   * associated with an agreement.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/ListBillingAdjustmentRequests">AWS
   * API Reference</a></p>
   */
  virtual Model::ListBillingAdjustmentRequestsOutcome ListBillingAdjustmentRequests(
      const Model::ListBillingAdjustmentRequestsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListBillingAdjustmentRequests that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListBillingAdjustmentRequestsRequestT = Model::ListBillingAdjustmentRequestsRequest>
  Model::ListBillingAdjustmentRequestsOutcomeCallable ListBillingAdjustmentRequestsCallable(
      const ListBillingAdjustmentRequestsRequestT& request = {}) const {
    return SubmitCallable(&AgreementServiceClient::ListBillingAdjustmentRequests, request);
  }

  /**
   * An Async wrapper for ListBillingAdjustmentRequests that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListBillingAdjustmentRequestsRequestT = Model::ListBillingAdjustmentRequestsRequest>
  void ListBillingAdjustmentRequestsAsync(const ListBillingAdjustmentRequestsResponseReceivedHandler& handler,
                                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                          const ListBillingAdjustmentRequestsRequestT& request = {}) const {
    return SubmitAsync(&AgreementServiceClient::ListBillingAdjustmentRequests, request, handler, context);
  }

  /**
   * <p>Allows the management account or a delegated administrator of the buyer's AWS
   * organization to reject an agreement approval that is in
   * <code>PENDING_APPROVAL</code> status, as the organization administrator approver
   * or on behalf of another approver. Once rejected, the agreement approval and its
   * agreement request transition to <code>REJECTED</code> status. You must provide a
   * reason for the rejection.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/RejectAgreementApproval">AWS
   * API Reference</a></p>
   */
  virtual Model::RejectAgreementApprovalOutcome RejectAgreementApproval(const Model::RejectAgreementApprovalRequest& request = {}) const;

  /**
   * A Callable wrapper for RejectAgreementApproval that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename RejectAgreementApprovalRequestT = Model::RejectAgreementApprovalRequest>
  Model::RejectAgreementApprovalOutcomeCallable RejectAgreementApprovalCallable(const RejectAgreementApprovalRequestT& request = {}) const {
    return SubmitCallable(&AgreementServiceClient::RejectAgreementApproval, request);
  }

  /**
   * An Async wrapper for RejectAgreementApproval that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename RejectAgreementApprovalRequestT = Model::RejectAgreementApprovalRequest>
  void RejectAgreementApprovalAsync(const RejectAgreementApprovalResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                    const RejectAgreementApprovalRequestT& request = {}) const {
    return SubmitAsync(&AgreementServiceClient::RejectAgreementApproval, request, handler, context);
  }

  /**
   * <p>Allows buyers (acceptors) to reject a cancellation request that is in
   * <code>PENDING_APPROVAL</code> status. Once rejected, the cancellation request
   * transitions to <code>REJECTED</code> status and the agreement remains active.
   * Buyers must provide a reason for the rejection.</p>  <p>Only cancellation
   * requests in <code>PENDING_APPROVAL</code> status can be rejected. A
   * <code>ConflictException</code> is thrown if the cancellation request is in any
   * other status.</p> <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/RejectAgreementCancellationRequest">AWS
   * API Reference</a></p>
   */
  virtual Model::RejectAgreementCancellationRequestOutcome RejectAgreementCancellationRequest(
      const Model::RejectAgreementCancellationRequestRequest& request) const;

  /**
   * A Callable wrapper for RejectAgreementCancellationRequest that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename RejectAgreementCancellationRequestRequestT = Model::RejectAgreementCancellationRequestRequest>
  Model::RejectAgreementCancellationRequestOutcomeCallable RejectAgreementCancellationRequestCallable(
      const RejectAgreementCancellationRequestRequestT& request) const {
    return SubmitCallable(&AgreementServiceClient::RejectAgreementCancellationRequest, request);
  }

  /**
   * An Async wrapper for RejectAgreementCancellationRequest that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename RejectAgreementCancellationRequestRequestT = Model::RejectAgreementCancellationRequestRequest>
  void RejectAgreementCancellationRequestAsync(const RejectAgreementCancellationRequestRequestT& request,
                                               const RejectAgreementCancellationRequestResponseReceivedHandler& handler,
                                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AgreementServiceClient::RejectAgreementCancellationRequest, request, handler, context);
  }

  /**
   * <p>Allows buyers (acceptors) to reject a payment request that is in
   * <code>PENDING_APPROVAL</code> status. Once rejected, the payment request
   * transitions to <code>REJECTED</code> status and cannot be accepted. Buyers can
   * optionally provide a reason for the rejection.</p>  <p>Only payment
   * requests in <code>PENDING_APPROVAL</code> status can be rejected. A
   * <code>ConflictException</code> is thrown if the payment request is in any other
   * status.</p> <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/RejectAgreementPaymentRequest">AWS
   * API Reference</a></p>
   */
  virtual Model::RejectAgreementPaymentRequestOutcome RejectAgreementPaymentRequest(
      const Model::RejectAgreementPaymentRequestRequest& request) const;

  /**
   * A Callable wrapper for RejectAgreementPaymentRequest that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename RejectAgreementPaymentRequestRequestT = Model::RejectAgreementPaymentRequestRequest>
  Model::RejectAgreementPaymentRequestOutcomeCallable RejectAgreementPaymentRequestCallable(
      const RejectAgreementPaymentRequestRequestT& request) const {
    return SubmitCallable(&AgreementServiceClient::RejectAgreementPaymentRequest, request);
  }

  /**
   * An Async wrapper for RejectAgreementPaymentRequest that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename RejectAgreementPaymentRequestRequestT = Model::RejectAgreementPaymentRequestRequest>
  void RejectAgreementPaymentRequestAsync(const RejectAgreementPaymentRequestRequestT& request,
                                          const RejectAgreementPaymentRequestResponseReceivedHandler& handler,
                                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AgreementServiceClient::RejectAgreementPaymentRequest, request, handler, context);
  }

  /**
   * <p>Searches across all agreements that a proposer or an acceptor has in AWS
   * Marketplace. The search returns a list of agreements with basic agreement
   * information.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/SearchAgreements">AWS
   * API Reference</a></p>
   */
  virtual Model::SearchAgreementsOutcome SearchAgreements(const Model::SearchAgreementsRequest& request = {}) const;

  /**
   * A Callable wrapper for SearchAgreements that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename SearchAgreementsRequestT = Model::SearchAgreementsRequest>
  Model::SearchAgreementsOutcomeCallable SearchAgreementsCallable(const SearchAgreementsRequestT& request = {}) const {
    return SubmitCallable(&AgreementServiceClient::SearchAgreements, request);
  }

  /**
   * An Async wrapper for SearchAgreements that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename SearchAgreementsRequestT = Model::SearchAgreementsRequest>
  void SearchAgreementsAsync(const SearchAgreementsResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                             const SearchAgreementsRequestT& request = {}) const {
    return SubmitAsync(&AgreementServiceClient::SearchAgreements, request, handler, context);
  }

  /**
   * <p>Allows sellers (proposers) to submit a cancellation request for an active
   * agreement. The cancellation request is created in <code>PENDING_APPROVAL</code>
   * status, at which point the buyer can review it.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/SendAgreementCancellationRequest">AWS
   * API Reference</a></p>
   */
  virtual Model::SendAgreementCancellationRequestOutcome SendAgreementCancellationRequest(
      const Model::SendAgreementCancellationRequestRequest& request) const;

  /**
   * A Callable wrapper for SendAgreementCancellationRequest that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename SendAgreementCancellationRequestRequestT = Model::SendAgreementCancellationRequestRequest>
  Model::SendAgreementCancellationRequestOutcomeCallable SendAgreementCancellationRequestCallable(
      const SendAgreementCancellationRequestRequestT& request) const {
    return SubmitCallable(&AgreementServiceClient::SendAgreementCancellationRequest, request);
  }

  /**
   * An Async wrapper for SendAgreementCancellationRequest that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename SendAgreementCancellationRequestRequestT = Model::SendAgreementCancellationRequestRequest>
  void SendAgreementCancellationRequestAsync(const SendAgreementCancellationRequestRequestT& request,
                                             const SendAgreementCancellationRequestResponseReceivedHandler& handler,
                                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AgreementServiceClient::SendAgreementCancellationRequest, request, handler, context);
  }

  /**
   * <p>Allows sellers (proposers) to submit a payment request to buyers (acceptors)
   * for a specific charge amount for an agreement that includes a
   * <code>VariablePaymentTerm</code>. The payment request is created in
   * <code>PENDING_APPROVAL</code> status, at which point the buyer can accept or
   * reject it.</p>  <p>The agreement must be active and have a
   * <code>VariablePaymentTerm</code> to support payment requests. The
   * <code>chargeAmount</code> must not exceed the remaining available balance under
   * the <code>VariablePaymentTerm</code> <code>maxTotalChargeAmount</code>.</p>
   * <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/SendAgreementPaymentRequest">AWS
   * API Reference</a></p>
   */
  virtual Model::SendAgreementPaymentRequestOutcome SendAgreementPaymentRequest(
      const Model::SendAgreementPaymentRequestRequest& request) const;

  /**
   * A Callable wrapper for SendAgreementPaymentRequest that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename SendAgreementPaymentRequestRequestT = Model::SendAgreementPaymentRequestRequest>
  Model::SendAgreementPaymentRequestOutcomeCallable SendAgreementPaymentRequestCallable(
      const SendAgreementPaymentRequestRequestT& request) const {
    return SubmitCallable(&AgreementServiceClient::SendAgreementPaymentRequest, request);
  }

  /**
   * An Async wrapper for SendAgreementPaymentRequest that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename SendAgreementPaymentRequestRequestT = Model::SendAgreementPaymentRequestRequest>
  void SendAgreementPaymentRequestAsync(const SendAgreementPaymentRequestRequestT& request,
                                        const SendAgreementPaymentRequestResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AgreementServiceClient::SendAgreementPaymentRequest, request, handler, context);
  }

  /**
   * <p>Allows buyers (acceptors) to start the approvals that their organization
   * requires for an agreement request. You start one agreement approval for each
   * approval plan that you specify. Use
   * <code>GetAgreementRequestApprovalPlans</code> to retrieve the approval plans of
   * the agreement request. Once the agreement approvals start, the agreement request
   * transitions to <code>PENDING_APPROVAL</code> status.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/StartAgreementApprovals">AWS
   * API Reference</a></p>
   */
  virtual Model::StartAgreementApprovalsOutcome StartAgreementApprovals(const Model::StartAgreementApprovalsRequest& request) const;

  /**
   * A Callable wrapper for StartAgreementApprovals that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename StartAgreementApprovalsRequestT = Model::StartAgreementApprovalsRequest>
  Model::StartAgreementApprovalsOutcomeCallable StartAgreementApprovalsCallable(const StartAgreementApprovalsRequestT& request) const {
    return SubmitCallable(&AgreementServiceClient::StartAgreementApprovals, request);
  }

  /**
   * An Async wrapper for StartAgreementApprovals that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename StartAgreementApprovalsRequestT = Model::StartAgreementApprovalsRequest>
  void StartAgreementApprovalsAsync(const StartAgreementApprovalsRequestT& request,
                                    const StartAgreementApprovalsResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AgreementServiceClient::StartAgreementApprovals, request, handler, context);
  }

  /**
   * <p>Allows acceptors to associate purchase orders with agreement charges after an
   * agreement is created.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/UpdatePurchaseOrders">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdatePurchaseOrdersOutcome UpdatePurchaseOrders(const Model::UpdatePurchaseOrdersRequest& request) const;

  /**
   * A Callable wrapper for UpdatePurchaseOrders that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdatePurchaseOrdersRequestT = Model::UpdatePurchaseOrdersRequest>
  Model::UpdatePurchaseOrdersOutcomeCallable UpdatePurchaseOrdersCallable(const UpdatePurchaseOrdersRequestT& request) const {
    return SubmitCallable(&AgreementServiceClient::UpdatePurchaseOrders, request);
  }

  /**
   * An Async wrapper for UpdatePurchaseOrders that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdatePurchaseOrdersRequestT = Model::UpdatePurchaseOrdersRequest>
  void UpdatePurchaseOrdersAsync(const UpdatePurchaseOrdersRequestT& request, const UpdatePurchaseOrdersResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&AgreementServiceClient::UpdatePurchaseOrders, request, handler, context);
  }

  virtual void OverrideEndpoint(const Aws::String& endpoint);
  virtual std::shared_ptr<AgreementServiceEndpointProviderBase>& accessEndpointProvider();

 private:
  friend class Aws::Client::ClientWithAsyncTemplateMethods<AgreementServiceClient>;
  void init(const AgreementServiceClientConfiguration& clientConfiguration);

  typedef Aws::Utils::Outcome<Aws::AmazonWebServiceResult<RESPONSE>, AgreementServiceError> InvokeOperationOutcome;

  InvokeOperationOutcome InvokeServiceOperation(const AmazonWebServiceRequest& request, Aws::Http::HttpMethod httpMethod) const;

  AgreementServiceClientConfiguration m_clientConfiguration;
  std::shared_ptr<AgreementServiceEndpointProviderBase> m_endpointProvider;
};

}  // namespace AgreementService
}  // namespace Aws
