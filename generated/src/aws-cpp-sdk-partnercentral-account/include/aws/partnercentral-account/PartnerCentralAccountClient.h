/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/client/AWSClient.h>
#include <aws/core/client/AWSClientAsyncCRTP.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/partnercentral-account/PartnerCentralAccountPaginationBase.h>
#include <aws/partnercentral-account/PartnerCentralAccountServiceClientModel.h>
#include <aws/partnercentral-account/PartnerCentralAccountWaiter.h>
#include <aws/partnercentral-account/PartnerCentralAccount_EXPORTS.h>

namespace Aws {
namespace PartnerCentralAccount {
/**
 * <p>AWS Partner Central Account service provides APIs for managing partner
 * accounts, connections, and profiles within the AWS Partner Network. This service
 * enables partners to create and manage their partner profiles, establish
 * connections with other partners, and maintain their account information.</p>
 */
class AWS_PARTNERCENTRALACCOUNT_API PartnerCentralAccountClient
    : public Aws::Client::AWSJsonClient,
      public Aws::Client::ClientWithAsyncTemplateMethods<PartnerCentralAccountClient>,
      public PartnerCentralAccountPaginationBase<PartnerCentralAccountClient>,
      public PartnerCentralAccountWaiter<PartnerCentralAccountClient> {
 public:
  typedef Aws::Client::AWSJsonClient BASECLASS;
  static const char* GetServiceName();
  static const char* GetAllocationTag();

  typedef PartnerCentralAccountClientConfiguration ClientConfigurationType;
  typedef PartnerCentralAccountEndpointProvider EndpointProviderType;

  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  PartnerCentralAccountClient(const Aws::PartnerCentralAccount::PartnerCentralAccountClientConfiguration& clientConfiguration =
                                  Aws::PartnerCentralAccount::PartnerCentralAccountClientConfiguration(),
                              std::shared_ptr<PartnerCentralAccountEndpointProviderBase> endpointProvider = nullptr);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  PartnerCentralAccountClient(const Aws::Auth::AWSCredentials& credentials,
                              std::shared_ptr<PartnerCentralAccountEndpointProviderBase> endpointProvider = nullptr,
                              const Aws::PartnerCentralAccount::PartnerCentralAccountClientConfiguration& clientConfiguration =
                                  Aws::PartnerCentralAccount::PartnerCentralAccountClientConfiguration());

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  PartnerCentralAccountClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                              std::shared_ptr<PartnerCentralAccountEndpointProviderBase> endpointProvider = nullptr,
                              const Aws::PartnerCentralAccount::PartnerCentralAccountClientConfiguration& clientConfiguration =
                                  Aws::PartnerCentralAccount::PartnerCentralAccountClientConfiguration());

  /* Legacy constructors due deprecation */
  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  PartnerCentralAccountClient(const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  PartnerCentralAccountClient(const Aws::Auth::AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  PartnerCentralAccountClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                              const Aws::Client::ClientConfiguration& clientConfiguration);

  /* End of legacy constructors due deprecation */
  virtual ~PartnerCentralAccountClient();

  /**
   * <p>Accepts a connection invitation from another partner, establishing a formal
   * partnership connection between the two parties.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/AcceptConnectionInvitation">AWS
   * API Reference</a></p>
   */
  virtual Model::AcceptConnectionInvitationOutcome AcceptConnectionInvitation(
      const Model::AcceptConnectionInvitationRequest& request) const;

  /**
   * A Callable wrapper for AcceptConnectionInvitation that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename AcceptConnectionInvitationRequestT = Model::AcceptConnectionInvitationRequest>
  Model::AcceptConnectionInvitationOutcomeCallable AcceptConnectionInvitationCallable(
      const AcceptConnectionInvitationRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::AcceptConnectionInvitation, request);
  }

  /**
   * An Async wrapper for AcceptConnectionInvitation that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename AcceptConnectionInvitationRequestT = Model::AcceptConnectionInvitationRequest>
  void AcceptConnectionInvitationAsync(const AcceptConnectionInvitationRequestT& request,
                                       const AcceptConnectionInvitationResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::AcceptConnectionInvitation, request, handler, context);
  }

  /**
   * <p>Associates an email domain with AWS training and certification for the
   * partner account, enabling automatic verification of employee
   * certifications.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/AssociateAwsTrainingCertificationEmailDomain">AWS
   * API Reference</a></p>
   */
  virtual Model::AssociateAwsTrainingCertificationEmailDomainOutcome AssociateAwsTrainingCertificationEmailDomain(
      const Model::AssociateAwsTrainingCertificationEmailDomainRequest& request) const;

  /**
   * A Callable wrapper for AssociateAwsTrainingCertificationEmailDomain that returns a future to the operation so that it can be executed
   * in parallel to other requests.
   */
  template <typename AssociateAwsTrainingCertificationEmailDomainRequestT = Model::AssociateAwsTrainingCertificationEmailDomainRequest>
  Model::AssociateAwsTrainingCertificationEmailDomainOutcomeCallable AssociateAwsTrainingCertificationEmailDomainCallable(
      const AssociateAwsTrainingCertificationEmailDomainRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::AssociateAwsTrainingCertificationEmailDomain, request);
  }

  /**
   * An Async wrapper for AssociateAwsTrainingCertificationEmailDomain that queues the request into a thread executor and triggers
   * associated callback when operation has finished.
   */
  template <typename AssociateAwsTrainingCertificationEmailDomainRequestT = Model::AssociateAwsTrainingCertificationEmailDomainRequest>
  void AssociateAwsTrainingCertificationEmailDomainAsync(
      const AssociateAwsTrainingCertificationEmailDomainRequestT& request,
      const AssociateAwsTrainingCertificationEmailDomainResponseReceivedHandler& handler,
      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::AssociateAwsTrainingCertificationEmailDomain, request, handler, context);
  }

  /**
   * <p>Links an item in a business plan to an opportunity or a campaign in AWS
   * Partner Central. If the link already exists, the request succeeds without
   * changing anything. You can link items in a plan of any status, and each item can
   * have up to 20 associations.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/AssociateBusinessPlan">AWS
   * API Reference</a></p>
   */
  virtual Model::AssociateBusinessPlanOutcome AssociateBusinessPlan(const Model::AssociateBusinessPlanRequest& request) const;

  /**
   * A Callable wrapper for AssociateBusinessPlan that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename AssociateBusinessPlanRequestT = Model::AssociateBusinessPlanRequest>
  Model::AssociateBusinessPlanOutcomeCallable AssociateBusinessPlanCallable(const AssociateBusinessPlanRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::AssociateBusinessPlan, request);
  }

  /**
   * An Async wrapper for AssociateBusinessPlan that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename AssociateBusinessPlanRequestT = Model::AssociateBusinessPlanRequest>
  void AssociateBusinessPlanAsync(const AssociateBusinessPlanRequestT& request, const AssociateBusinessPlanResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::AssociateBusinessPlan, request, handler, context);
  }

  /**
   * <p>Cancels a business plan in <code>DRAFT</code>, <code>IN_REVIEW</code>, or
   * <code>ACTIVE</code> status and returns the canceled plan. You can't undo this
   * action. Canceling an <code>IN_REVIEW</code> plan also cancels its open
   * submission task.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/CancelBusinessPlan">AWS
   * API Reference</a></p>
   */
  virtual Model::CancelBusinessPlanOutcome CancelBusinessPlan(const Model::CancelBusinessPlanRequest& request) const;

  /**
   * A Callable wrapper for CancelBusinessPlan that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CancelBusinessPlanRequestT = Model::CancelBusinessPlanRequest>
  Model::CancelBusinessPlanOutcomeCallable CancelBusinessPlanCallable(const CancelBusinessPlanRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::CancelBusinessPlan, request);
  }

  /**
   * An Async wrapper for CancelBusinessPlan that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CancelBusinessPlanRequestT = Model::CancelBusinessPlanRequest>
  void CancelBusinessPlanAsync(const CancelBusinessPlanRequestT& request, const CancelBusinessPlanResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::CancelBusinessPlan, request, handler, context);
  }

  /**
   * <p>Cancels the open submission task of a business plan, which withdraws the plan
   * from review. The task status changes to <code>CANCELED</code>, and the plan
   * returns from <code>IN_REVIEW</code> to <code>DRAFT</code> status. You can cancel
   * only the plan's most recent submission task, and only while its status is
   * <code>IN_PROGRESS</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/CancelBusinessPlanSubmissionTask">AWS
   * API Reference</a></p>
   */
  virtual Model::CancelBusinessPlanSubmissionTaskOutcome CancelBusinessPlanSubmissionTask(
      const Model::CancelBusinessPlanSubmissionTaskRequest& request) const;

  /**
   * A Callable wrapper for CancelBusinessPlanSubmissionTask that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename CancelBusinessPlanSubmissionTaskRequestT = Model::CancelBusinessPlanSubmissionTaskRequest>
  Model::CancelBusinessPlanSubmissionTaskOutcomeCallable CancelBusinessPlanSubmissionTaskCallable(
      const CancelBusinessPlanSubmissionTaskRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::CancelBusinessPlanSubmissionTask, request);
  }

  /**
   * An Async wrapper for CancelBusinessPlanSubmissionTask that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename CancelBusinessPlanSubmissionTaskRequestT = Model::CancelBusinessPlanSubmissionTaskRequest>
  void CancelBusinessPlanSubmissionTaskAsync(const CancelBusinessPlanSubmissionTaskRequestT& request,
                                             const CancelBusinessPlanSubmissionTaskResponseReceivedHandler& handler,
                                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::CancelBusinessPlanSubmissionTask, request, handler, context);
  }

  /**
   * <p>Cancels an existing connection between partners, terminating the partnership
   * relationship.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/CancelConnection">AWS
   * API Reference</a></p>
   */
  virtual Model::CancelConnectionOutcome CancelConnection(const Model::CancelConnectionRequest& request) const;

  /**
   * A Callable wrapper for CancelConnection that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CancelConnectionRequestT = Model::CancelConnectionRequest>
  Model::CancelConnectionOutcomeCallable CancelConnectionCallable(const CancelConnectionRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::CancelConnection, request);
  }

  /**
   * An Async wrapper for CancelConnection that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CancelConnectionRequestT = Model::CancelConnectionRequest>
  void CancelConnectionAsync(const CancelConnectionRequestT& request, const CancelConnectionResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::CancelConnection, request, handler, context);
  }

  /**
   * <p>Cancels a pending connection invitation before it has been accepted or
   * rejected.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/CancelConnectionInvitation">AWS
   * API Reference</a></p>
   */
  virtual Model::CancelConnectionInvitationOutcome CancelConnectionInvitation(
      const Model::CancelConnectionInvitationRequest& request) const;

  /**
   * A Callable wrapper for CancelConnectionInvitation that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename CancelConnectionInvitationRequestT = Model::CancelConnectionInvitationRequest>
  Model::CancelConnectionInvitationOutcomeCallable CancelConnectionInvitationCallable(
      const CancelConnectionInvitationRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::CancelConnectionInvitation, request);
  }

  /**
   * An Async wrapper for CancelConnectionInvitation that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CancelConnectionInvitationRequestT = Model::CancelConnectionInvitationRequest>
  void CancelConnectionInvitationAsync(const CancelConnectionInvitationRequestT& request,
                                       const CancelConnectionInvitationResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::CancelConnectionInvitation, request, handler, context);
  }

  /**
   * <p>Cancels an in-progress profile update task, stopping any pending changes to
   * the partner profile.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/CancelProfileUpdateTask">AWS
   * API Reference</a></p>
   */
  virtual Model::CancelProfileUpdateTaskOutcome CancelProfileUpdateTask(const Model::CancelProfileUpdateTaskRequest& request) const;

  /**
   * A Callable wrapper for CancelProfileUpdateTask that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CancelProfileUpdateTaskRequestT = Model::CancelProfileUpdateTaskRequest>
  Model::CancelProfileUpdateTaskOutcomeCallable CancelProfileUpdateTaskCallable(const CancelProfileUpdateTaskRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::CancelProfileUpdateTask, request);
  }

  /**
   * An Async wrapper for CancelProfileUpdateTask that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CancelProfileUpdateTaskRequestT = Model::CancelProfileUpdateTaskRequest>
  void CancelProfileUpdateTaskAsync(const CancelProfileUpdateTaskRequestT& request,
                                    const CancelProfileUpdateTaskResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::CancelProfileUpdateTask, request, handler, context);
  }

  /**
   * <p>Creates a business plan in <code>DRAFT</code> status. The UTC calendar year
   * of <code>EndedAt</code> is the plan year, and it must be the current year or the
   * next year. Plan names must be unique in your account for each catalog. If you
   * don't provide an <code>AnalysisDocument</code>, the plan starts with a narrative
   * template.</p> <p>The <i>Rate of business plans per account per year</i> quota
   * limits how many business plans you can create each year. For more information,
   * see <a
   * href="https://docs.aws.amazon.com/partner-central/latest/developer-guide/account-quotas.html">Quotas
   * for the AWS Partner Central Account API</a>. For more information about business
   * plans, see <a
   * href="https://docs.aws.amazon.com/partner-central/latest/developer-guide/working-with-business-plans-api.html">Working
   * with business plans</a> in the <i>AWS Partner Central Developer
   * Guide</i>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/CreateBusinessPlan">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateBusinessPlanOutcome CreateBusinessPlan(const Model::CreateBusinessPlanRequest& request) const;

  /**
   * A Callable wrapper for CreateBusinessPlan that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateBusinessPlanRequestT = Model::CreateBusinessPlanRequest>
  Model::CreateBusinessPlanOutcomeCallable CreateBusinessPlanCallable(const CreateBusinessPlanRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::CreateBusinessPlan, request);
  }

  /**
   * An Async wrapper for CreateBusinessPlan that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateBusinessPlanRequestT = Model::CreateBusinessPlanRequest>
  void CreateBusinessPlanAsync(const CreateBusinessPlanRequestT& request, const CreateBusinessPlanResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::CreateBusinessPlan, request, handler, context);
  }

  /**
   * <p>Creates an item in a business plan. An item is a goal, key performance
   * indicator (KPI), initiative, or activity. The plan must be in <code>DRAFT</code>
   * or <code>ACTIVE</code> status.</p> <p>The item's <code>Detail</code> must follow
   * the plan's item schema. To get the schema, call
   * <code>GetBusinessPlanItemSchema</code>. The <i>Items per business plan</i> quota
   * limits how many items a plan can contain. For more information, see <a
   * href="https://docs.aws.amazon.com/partner-central/latest/developer-guide/account-quotas.html">Quotas
   * for the AWS Partner Central Account API</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/CreateBusinessPlanItem">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateBusinessPlanItemOutcome CreateBusinessPlanItem(const Model::CreateBusinessPlanItemRequest& request) const;

  /**
   * A Callable wrapper for CreateBusinessPlanItem that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateBusinessPlanItemRequestT = Model::CreateBusinessPlanItemRequest>
  Model::CreateBusinessPlanItemOutcomeCallable CreateBusinessPlanItemCallable(const CreateBusinessPlanItemRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::CreateBusinessPlanItem, request);
  }

  /**
   * An Async wrapper for CreateBusinessPlanItem that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateBusinessPlanItemRequestT = Model::CreateBusinessPlanItemRequest>
  void CreateBusinessPlanItemAsync(const CreateBusinessPlanItemRequestT& request,
                                   const CreateBusinessPlanItemResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::CreateBusinessPlanItem, request, handler, context);
  }

  /**
   * <p>Creates a new connection invitation to establish a partnership with another
   * organization.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/CreateConnectionInvitation">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateConnectionInvitationOutcome CreateConnectionInvitation(
      const Model::CreateConnectionInvitationRequest& request) const;

  /**
   * A Callable wrapper for CreateConnectionInvitation that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename CreateConnectionInvitationRequestT = Model::CreateConnectionInvitationRequest>
  Model::CreateConnectionInvitationOutcomeCallable CreateConnectionInvitationCallable(
      const CreateConnectionInvitationRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::CreateConnectionInvitation, request);
  }

  /**
   * An Async wrapper for CreateConnectionInvitation that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateConnectionInvitationRequestT = Model::CreateConnectionInvitationRequest>
  void CreateConnectionInvitationAsync(const CreateConnectionInvitationRequestT& request,
                                       const CreateConnectionInvitationResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::CreateConnectionInvitation, request, handler, context);
  }

  /**
   * <p>Creates a new partner account in the AWS Partner Network with the specified
   * details and configuration.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/CreatePartner">AWS
   * API Reference</a></p>
   */
  virtual Model::CreatePartnerOutcome CreatePartner(const Model::CreatePartnerRequest& request) const;

  /**
   * A Callable wrapper for CreatePartner that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreatePartnerRequestT = Model::CreatePartnerRequest>
  Model::CreatePartnerOutcomeCallable CreatePartnerCallable(const CreatePartnerRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::CreatePartner, request);
  }

  /**
   * An Async wrapper for CreatePartner that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreatePartnerRequestT = Model::CreatePartnerRequest>
  void CreatePartnerAsync(const CreatePartnerRequestT& request, const CreatePartnerResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::CreatePartner, request, handler, context);
  }

  /**
   * <p>Deletes an attachment from a business plan and returns the details of the
   * deleted attachment. The plan must be in <code>DRAFT</code> or
   * <code>ACTIVE</code> status. You can't delete an attachment while an attachment
   * import task for it is in progress.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/DeleteBusinessPlanAttachment">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteBusinessPlanAttachmentOutcome DeleteBusinessPlanAttachment(
      const Model::DeleteBusinessPlanAttachmentRequest& request) const;

  /**
   * A Callable wrapper for DeleteBusinessPlanAttachment that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DeleteBusinessPlanAttachmentRequestT = Model::DeleteBusinessPlanAttachmentRequest>
  Model::DeleteBusinessPlanAttachmentOutcomeCallable DeleteBusinessPlanAttachmentCallable(
      const DeleteBusinessPlanAttachmentRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::DeleteBusinessPlanAttachment, request);
  }

  /**
   * An Async wrapper for DeleteBusinessPlanAttachment that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteBusinessPlanAttachmentRequestT = Model::DeleteBusinessPlanAttachmentRequest>
  void DeleteBusinessPlanAttachmentAsync(const DeleteBusinessPlanAttachmentRequestT& request,
                                         const DeleteBusinessPlanAttachmentResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::DeleteBusinessPlanAttachment, request, handler, context);
  }

  /**
   * <p>Permanently deletes an item from a business plan. The plan must be in
   * <code>DRAFT</code> status.</p> <p>Before you delete an item, remove its child
   * activities, contribution links, and associations.</p> <p>To stop working on an
   * item without deleting it, call <code>UpdateBusinessPlanItem</code> and set its
   * <code>Status</code> to <code>DROPPED</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/DeleteBusinessPlanItem">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteBusinessPlanItemOutcome DeleteBusinessPlanItem(const Model::DeleteBusinessPlanItemRequest& request) const;

  /**
   * A Callable wrapper for DeleteBusinessPlanItem that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteBusinessPlanItemRequestT = Model::DeleteBusinessPlanItemRequest>
  Model::DeleteBusinessPlanItemOutcomeCallable DeleteBusinessPlanItemCallable(const DeleteBusinessPlanItemRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::DeleteBusinessPlanItem, request);
  }

  /**
   * An Async wrapper for DeleteBusinessPlanItem that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteBusinessPlanItemRequestT = Model::DeleteBusinessPlanItemRequest>
  void DeleteBusinessPlanItemAsync(const DeleteBusinessPlanItemRequestT& request,
                                   const DeleteBusinessPlanItemResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::DeleteBusinessPlanItem, request, handler, context);
  }

  /**
   * <p>Removes the association between an email domain and AWS training and
   * certification for the partner account.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/DisassociateAwsTrainingCertificationEmailDomain">AWS
   * API Reference</a></p>
   */
  virtual Model::DisassociateAwsTrainingCertificationEmailDomainOutcome DisassociateAwsTrainingCertificationEmailDomain(
      const Model::DisassociateAwsTrainingCertificationEmailDomainRequest& request) const;

  /**
   * A Callable wrapper for DisassociateAwsTrainingCertificationEmailDomain that returns a future to the operation so that it can be
   * executed in parallel to other requests.
   */
  template <
      typename DisassociateAwsTrainingCertificationEmailDomainRequestT = Model::DisassociateAwsTrainingCertificationEmailDomainRequest>
  Model::DisassociateAwsTrainingCertificationEmailDomainOutcomeCallable DisassociateAwsTrainingCertificationEmailDomainCallable(
      const DisassociateAwsTrainingCertificationEmailDomainRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::DisassociateAwsTrainingCertificationEmailDomain, request);
  }

  /**
   * An Async wrapper for DisassociateAwsTrainingCertificationEmailDomain that queues the request into a thread executor and triggers
   * associated callback when operation has finished.
   */
  template <
      typename DisassociateAwsTrainingCertificationEmailDomainRequestT = Model::DisassociateAwsTrainingCertificationEmailDomainRequest>
  void DisassociateAwsTrainingCertificationEmailDomainAsync(
      const DisassociateAwsTrainingCertificationEmailDomainRequestT& request,
      const DisassociateAwsTrainingCertificationEmailDomainResponseReceivedHandler& handler,
      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::DisassociateAwsTrainingCertificationEmailDomain, request, handler, context);
  }

  /**
   * <p>Removes the link between an item in a business plan and an opportunity or a
   * campaign. If the link doesn't exist, the request succeeds without changing
   * anything.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/DisassociateBusinessPlan">AWS
   * API Reference</a></p>
   */
  virtual Model::DisassociateBusinessPlanOutcome DisassociateBusinessPlan(const Model::DisassociateBusinessPlanRequest& request) const;

  /**
   * A Callable wrapper for DisassociateBusinessPlan that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DisassociateBusinessPlanRequestT = Model::DisassociateBusinessPlanRequest>
  Model::DisassociateBusinessPlanOutcomeCallable DisassociateBusinessPlanCallable(const DisassociateBusinessPlanRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::DisassociateBusinessPlan, request);
  }

  /**
   * An Async wrapper for DisassociateBusinessPlan that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DisassociateBusinessPlanRequestT = Model::DisassociateBusinessPlanRequest>
  void DisassociateBusinessPlanAsync(const DisassociateBusinessPlanRequestT& request,
                                     const DisassociateBusinessPlanResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::DisassociateBusinessPlan, request, handler, context);
  }

  /**
   * <p>Retrieves the alliance lead contact information for a partner
   * account.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/GetAllianceLeadContact">AWS
   * API Reference</a></p>
   */
  virtual Model::GetAllianceLeadContactOutcome GetAllianceLeadContact(const Model::GetAllianceLeadContactRequest& request) const;

  /**
   * A Callable wrapper for GetAllianceLeadContact that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetAllianceLeadContactRequestT = Model::GetAllianceLeadContactRequest>
  Model::GetAllianceLeadContactOutcomeCallable GetAllianceLeadContactCallable(const GetAllianceLeadContactRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::GetAllianceLeadContact, request);
  }

  /**
   * An Async wrapper for GetAllianceLeadContact that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetAllianceLeadContactRequestT = Model::GetAllianceLeadContactRequest>
  void GetAllianceLeadContactAsync(const GetAllianceLeadContactRequestT& request,
                                   const GetAllianceLeadContactResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::GetAllianceLeadContact, request, handler, context);
  }

  /**
   * <p>Returns the details of a business plan. To get the plan's items, attachments,
   * and change history, call <code>ListBusinessPlanItems</code>,
   * <code>ListBusinessPlanAttachments</code>, and
   * <code>ListBusinessPlanHistory</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/GetBusinessPlan">AWS
   * API Reference</a></p>
   */
  virtual Model::GetBusinessPlanOutcome GetBusinessPlan(const Model::GetBusinessPlanRequest& request) const;

  /**
   * A Callable wrapper for GetBusinessPlan that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetBusinessPlanRequestT = Model::GetBusinessPlanRequest>
  Model::GetBusinessPlanOutcomeCallable GetBusinessPlanCallable(const GetBusinessPlanRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::GetBusinessPlan, request);
  }

  /**
   * An Async wrapper for GetBusinessPlan that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetBusinessPlanRequestT = Model::GetBusinessPlanRequest>
  void GetBusinessPlanAsync(const GetBusinessPlanRequestT& request, const GetBusinessPlanResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::GetBusinessPlan, request, handler, context);
  }

  /**
   * <p>Returns the details of an attachment in a business plan and a presigned URL
   * that you can use to download the file. You can get an attachment only after its
   * attachment import task succeeds.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/GetBusinessPlanAttachment">AWS
   * API Reference</a></p>
   */
  virtual Model::GetBusinessPlanAttachmentOutcome GetBusinessPlanAttachment(const Model::GetBusinessPlanAttachmentRequest& request) const;

  /**
   * A Callable wrapper for GetBusinessPlanAttachment that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetBusinessPlanAttachmentRequestT = Model::GetBusinessPlanAttachmentRequest>
  Model::GetBusinessPlanAttachmentOutcomeCallable GetBusinessPlanAttachmentCallable(
      const GetBusinessPlanAttachmentRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::GetBusinessPlanAttachment, request);
  }

  /**
   * An Async wrapper for GetBusinessPlanAttachment that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetBusinessPlanAttachmentRequestT = Model::GetBusinessPlanAttachmentRequest>
  void GetBusinessPlanAttachmentAsync(const GetBusinessPlanAttachmentRequestT& request,
                                      const GetBusinessPlanAttachmentResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::GetBusinessPlanAttachment, request, handler, context);
  }

  /**
   * <p>Returns the details of an attachment import task. If the task status is
   * <code>FAILED</code>, <code>ErrorDetailList</code> describes why the file wasn't
   * attached.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/GetBusinessPlanAttachmentImportTask">AWS
   * API Reference</a></p>
   */
  virtual Model::GetBusinessPlanAttachmentImportTaskOutcome GetBusinessPlanAttachmentImportTask(
      const Model::GetBusinessPlanAttachmentImportTaskRequest& request) const;

  /**
   * A Callable wrapper for GetBusinessPlanAttachmentImportTask that returns a future to the operation so that it can be executed in
   * parallel to other requests.
   */
  template <typename GetBusinessPlanAttachmentImportTaskRequestT = Model::GetBusinessPlanAttachmentImportTaskRequest>
  Model::GetBusinessPlanAttachmentImportTaskOutcomeCallable GetBusinessPlanAttachmentImportTaskCallable(
      const GetBusinessPlanAttachmentImportTaskRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::GetBusinessPlanAttachmentImportTask, request);
  }

  /**
   * An Async wrapper for GetBusinessPlanAttachmentImportTask that queues the request into a thread executor and triggers associated
   * callback when operation has finished.
   */
  template <typename GetBusinessPlanAttachmentImportTaskRequestT = Model::GetBusinessPlanAttachmentImportTaskRequest>
  void GetBusinessPlanAttachmentImportTaskAsync(const GetBusinessPlanAttachmentImportTaskRequestT& request,
                                                const GetBusinessPlanAttachmentImportTaskResponseReceivedHandler& handler,
                                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::GetBusinessPlanAttachmentImportTask, request, handler, context);
  }

  /**
   * <p>Returns the details of an item in a business plan, including its
   * <code>Detail</code>. You can get the items of a plan in any
   * status.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/GetBusinessPlanItem">AWS
   * API Reference</a></p>
   */
  virtual Model::GetBusinessPlanItemOutcome GetBusinessPlanItem(const Model::GetBusinessPlanItemRequest& request) const;

  /**
   * A Callable wrapper for GetBusinessPlanItem that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetBusinessPlanItemRequestT = Model::GetBusinessPlanItemRequest>
  Model::GetBusinessPlanItemOutcomeCallable GetBusinessPlanItemCallable(const GetBusinessPlanItemRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::GetBusinessPlanItem, request);
  }

  /**
   * An Async wrapper for GetBusinessPlanItem that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetBusinessPlanItemRequestT = Model::GetBusinessPlanItemRequest>
  void GetBusinessPlanItemAsync(const GetBusinessPlanItemRequestT& request, const GetBusinessPlanItemResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::GetBusinessPlanItem, request, handler, context);
  }

  /**
   * <p>Returns the JSON Schema (draft-07) that the items of a business plan must
   * follow. Use the schema to build the <code>Detail</code> of each item. A plan
   * keeps the schema that it was created with.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/GetBusinessPlanItemSchema">AWS
   * API Reference</a></p>
   */
  virtual Model::GetBusinessPlanItemSchemaOutcome GetBusinessPlanItemSchema(const Model::GetBusinessPlanItemSchemaRequest& request) const;

  /**
   * A Callable wrapper for GetBusinessPlanItemSchema that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetBusinessPlanItemSchemaRequestT = Model::GetBusinessPlanItemSchemaRequest>
  Model::GetBusinessPlanItemSchemaOutcomeCallable GetBusinessPlanItemSchemaCallable(
      const GetBusinessPlanItemSchemaRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::GetBusinessPlanItemSchema, request);
  }

  /**
   * An Async wrapper for GetBusinessPlanItemSchema that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetBusinessPlanItemSchemaRequestT = Model::GetBusinessPlanItemSchemaRequest>
  void GetBusinessPlanItemSchemaAsync(const GetBusinessPlanItemSchemaRequestT& request,
                                      const GetBusinessPlanItemSchemaResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::GetBusinessPlanItemSchema, request, handler, context);
  }

  /**
   * <p>Returns your business plan settings for a catalog, including whether you
   * allow AWS to make changes to your business plans. If you have never turned on
   * AWS engagement in the catalog, <code>AllowAwsEngagement</code> is
   * <code>DISABLED</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/GetBusinessPlanSettings">AWS
   * API Reference</a></p>
   */
  virtual Model::GetBusinessPlanSettingsOutcome GetBusinessPlanSettings(const Model::GetBusinessPlanSettingsRequest& request) const;

  /**
   * A Callable wrapper for GetBusinessPlanSettings that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetBusinessPlanSettingsRequestT = Model::GetBusinessPlanSettingsRequest>
  Model::GetBusinessPlanSettingsOutcomeCallable GetBusinessPlanSettingsCallable(const GetBusinessPlanSettingsRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::GetBusinessPlanSettings, request);
  }

  /**
   * An Async wrapper for GetBusinessPlanSettings that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetBusinessPlanSettingsRequestT = Model::GetBusinessPlanSettingsRequest>
  void GetBusinessPlanSettingsAsync(const GetBusinessPlanSettingsRequestT& request,
                                    const GetBusinessPlanSettingsResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::GetBusinessPlanSettings, request, handler, context);
  }

  /**
   * <p>Returns the details of a submission task. When AWS approves the plan, the
   * task status is <code>SUCCEEDED</code> and the plan status is
   * <code>ACTIVE</code>. When AWS asks for changes, the task status is
   * <code>FAILED</code>, <code>ErrorDetailList</code> contains the reason
   * <code>REWORK_NEEDED</code>, and the plan returns to <code>DRAFT</code>
   * status.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/GetBusinessPlanSubmissionTask">AWS
   * API Reference</a></p>
   */
  virtual Model::GetBusinessPlanSubmissionTaskOutcome GetBusinessPlanSubmissionTask(
      const Model::GetBusinessPlanSubmissionTaskRequest& request) const;

  /**
   * A Callable wrapper for GetBusinessPlanSubmissionTask that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename GetBusinessPlanSubmissionTaskRequestT = Model::GetBusinessPlanSubmissionTaskRequest>
  Model::GetBusinessPlanSubmissionTaskOutcomeCallable GetBusinessPlanSubmissionTaskCallable(
      const GetBusinessPlanSubmissionTaskRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::GetBusinessPlanSubmissionTask, request);
  }

  /**
   * An Async wrapper for GetBusinessPlanSubmissionTask that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetBusinessPlanSubmissionTaskRequestT = Model::GetBusinessPlanSubmissionTaskRequest>
  void GetBusinessPlanSubmissionTaskAsync(const GetBusinessPlanSubmissionTaskRequestT& request,
                                          const GetBusinessPlanSubmissionTaskResponseReceivedHandler& handler,
                                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::GetBusinessPlanSubmissionTask, request, handler, context);
  }

  /**
   * <p>Retrieves detailed information about a specific connection between
   * partners.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/GetConnection">AWS
   * API Reference</a></p>
   */
  virtual Model::GetConnectionOutcome GetConnection(const Model::GetConnectionRequest& request) const;

  /**
   * A Callable wrapper for GetConnection that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetConnectionRequestT = Model::GetConnectionRequest>
  Model::GetConnectionOutcomeCallable GetConnectionCallable(const GetConnectionRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::GetConnection, request);
  }

  /**
   * An Async wrapper for GetConnection that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetConnectionRequestT = Model::GetConnectionRequest>
  void GetConnectionAsync(const GetConnectionRequestT& request, const GetConnectionResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::GetConnection, request, handler, context);
  }

  /**
   * <p>Retrieves detailed information about a specific connection
   * invitation.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/GetConnectionInvitation">AWS
   * API Reference</a></p>
   */
  virtual Model::GetConnectionInvitationOutcome GetConnectionInvitation(const Model::GetConnectionInvitationRequest& request) const;

  /**
   * A Callable wrapper for GetConnectionInvitation that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetConnectionInvitationRequestT = Model::GetConnectionInvitationRequest>
  Model::GetConnectionInvitationOutcomeCallable GetConnectionInvitationCallable(const GetConnectionInvitationRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::GetConnectionInvitation, request);
  }

  /**
   * An Async wrapper for GetConnectionInvitation that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetConnectionInvitationRequestT = Model::GetConnectionInvitationRequest>
  void GetConnectionInvitationAsync(const GetConnectionInvitationRequestT& request,
                                    const GetConnectionInvitationResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::GetConnectionInvitation, request, handler, context);
  }

  /**
   * <p>Retrieves the connection preferences for a partner account, including access
   * settings and exclusions.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/GetConnectionPreferences">AWS
   * API Reference</a></p>
   */
  virtual Model::GetConnectionPreferencesOutcome GetConnectionPreferences(const Model::GetConnectionPreferencesRequest& request) const;

  /**
   * A Callable wrapper for GetConnectionPreferences that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetConnectionPreferencesRequestT = Model::GetConnectionPreferencesRequest>
  Model::GetConnectionPreferencesOutcomeCallable GetConnectionPreferencesCallable(const GetConnectionPreferencesRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::GetConnectionPreferences, request);
  }

  /**
   * An Async wrapper for GetConnectionPreferences that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetConnectionPreferencesRequestT = Model::GetConnectionPreferencesRequest>
  void GetConnectionPreferencesAsync(const GetConnectionPreferencesRequestT& request,
                                     const GetConnectionPreferencesResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::GetConnectionPreferences, request, handler, context);
  }

  /**
   * <p>Retrieves detailed information about a specific partner
   * account.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/GetPartner">AWS
   * API Reference</a></p>
   */
  virtual Model::GetPartnerOutcome GetPartner(const Model::GetPartnerRequest& request) const;

  /**
   * A Callable wrapper for GetPartner that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetPartnerRequestT = Model::GetPartnerRequest>
  Model::GetPartnerOutcomeCallable GetPartnerCallable(const GetPartnerRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::GetPartner, request);
  }

  /**
   * An Async wrapper for GetPartner that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetPartnerRequestT = Model::GetPartnerRequest>
  void GetPartnerAsync(const GetPartnerRequestT& request, const GetPartnerResponseReceivedHandler& handler,
                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::GetPartner, request, handler, context);
  }

  /**
   * <p>Retrieves information about a specific profile update task.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/GetProfileUpdateTask">AWS
   * API Reference</a></p>
   */
  virtual Model::GetProfileUpdateTaskOutcome GetProfileUpdateTask(const Model::GetProfileUpdateTaskRequest& request) const;

  /**
   * A Callable wrapper for GetProfileUpdateTask that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetProfileUpdateTaskRequestT = Model::GetProfileUpdateTaskRequest>
  Model::GetProfileUpdateTaskOutcomeCallable GetProfileUpdateTaskCallable(const GetProfileUpdateTaskRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::GetProfileUpdateTask, request);
  }

  /**
   * An Async wrapper for GetProfileUpdateTask that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetProfileUpdateTaskRequestT = Model::GetProfileUpdateTaskRequest>
  void GetProfileUpdateTaskAsync(const GetProfileUpdateTaskRequestT& request, const GetProfileUpdateTaskResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::GetProfileUpdateTask, request, handler, context);
  }

  /**
   * <p>Retrieves the visibility settings for a partner profile, determining who can
   * see the profile information.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/GetProfileVisibility">AWS
   * API Reference</a></p>
   */
  virtual Model::GetProfileVisibilityOutcome GetProfileVisibility(const Model::GetProfileVisibilityRequest& request) const;

  /**
   * A Callable wrapper for GetProfileVisibility that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetProfileVisibilityRequestT = Model::GetProfileVisibilityRequest>
  Model::GetProfileVisibilityOutcomeCallable GetProfileVisibilityCallable(const GetProfileVisibilityRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::GetProfileVisibility, request);
  }

  /**
   * An Async wrapper for GetProfileVisibility that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetProfileVisibilityRequestT = Model::GetProfileVisibilityRequest>
  void GetProfileVisibilityAsync(const GetProfileVisibilityRequestT& request, const GetProfileVisibilityResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::GetProfileVisibility, request, handler, context);
  }

  /**
   * <p>Returns your current qualifications association status, the primary partner,
   * and the full list of partners associated under the primary
   * partner.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/GetQualificationsAssociationDetails">AWS
   * API Reference</a></p>
   */
  virtual Model::GetQualificationsAssociationDetailsOutcome GetQualificationsAssociationDetails(
      const Model::GetQualificationsAssociationDetailsRequest& request) const;

  /**
   * A Callable wrapper for GetQualificationsAssociationDetails that returns a future to the operation so that it can be executed in
   * parallel to other requests.
   */
  template <typename GetQualificationsAssociationDetailsRequestT = Model::GetQualificationsAssociationDetailsRequest>
  Model::GetQualificationsAssociationDetailsOutcomeCallable GetQualificationsAssociationDetailsCallable(
      const GetQualificationsAssociationDetailsRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::GetQualificationsAssociationDetails, request);
  }

  /**
   * An Async wrapper for GetQualificationsAssociationDetails that queues the request into a thread executor and triggers associated
   * callback when operation has finished.
   */
  template <typename GetQualificationsAssociationDetailsRequestT = Model::GetQualificationsAssociationDetailsRequest>
  void GetQualificationsAssociationDetailsAsync(const GetQualificationsAssociationDetailsRequestT& request,
                                                const GetQualificationsAssociationDetailsResponseReceivedHandler& handler,
                                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::GetQualificationsAssociationDetails, request, handler, context);
  }

  /**
   * <p>Retrieves the status and details of the most recent qualifications
   * association task for your partner account. Use this operation to poll the
   * progress of an association task initiated by
   * <code>StartQualificationsAssociationTask</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/GetQualificationsAssociationTask">AWS
   * API Reference</a></p>
   */
  virtual Model::GetQualificationsAssociationTaskOutcome GetQualificationsAssociationTask(
      const Model::GetQualificationsAssociationTaskRequest& request) const;

  /**
   * A Callable wrapper for GetQualificationsAssociationTask that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename GetQualificationsAssociationTaskRequestT = Model::GetQualificationsAssociationTaskRequest>
  Model::GetQualificationsAssociationTaskOutcomeCallable GetQualificationsAssociationTaskCallable(
      const GetQualificationsAssociationTaskRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::GetQualificationsAssociationTask, request);
  }

  /**
   * An Async wrapper for GetQualificationsAssociationTask that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename GetQualificationsAssociationTaskRequestT = Model::GetQualificationsAssociationTaskRequest>
  void GetQualificationsAssociationTaskAsync(const GetQualificationsAssociationTaskRequestT& request,
                                             const GetQualificationsAssociationTaskResponseReceivedHandler& handler,
                                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::GetQualificationsAssociationTask, request, handler, context);
  }

  /**
   * <p>Retrieves the status and details of the most recent qualifications
   * disassociation task for your partner account. Use this operation to poll the
   * progress of a disassociation task initiated by
   * <code>StartQualificationsDisassociationTask</code>.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/GetQualificationsDisassociationTask">AWS
   * API Reference</a></p>
   */
  virtual Model::GetQualificationsDisassociationTaskOutcome GetQualificationsDisassociationTask(
      const Model::GetQualificationsDisassociationTaskRequest& request) const;

  /**
   * A Callable wrapper for GetQualificationsDisassociationTask that returns a future to the operation so that it can be executed in
   * parallel to other requests.
   */
  template <typename GetQualificationsDisassociationTaskRequestT = Model::GetQualificationsDisassociationTaskRequest>
  Model::GetQualificationsDisassociationTaskOutcomeCallable GetQualificationsDisassociationTaskCallable(
      const GetQualificationsDisassociationTaskRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::GetQualificationsDisassociationTask, request);
  }

  /**
   * An Async wrapper for GetQualificationsDisassociationTask that queues the request into a thread executor and triggers associated
   * callback when operation has finished.
   */
  template <typename GetQualificationsDisassociationTaskRequestT = Model::GetQualificationsDisassociationTaskRequest>
  void GetQualificationsDisassociationTaskAsync(const GetQualificationsDisassociationTaskRequestT& request,
                                                const GetQualificationsDisassociationTaskResponseReceivedHandler& handler,
                                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::GetQualificationsDisassociationTask, request, handler, context);
  }

  /**
   * <p>Retrieves the current status and details of a verification process for a
   * partner account. This operation allows partners to check the progress and
   * results of business or registrant verification processes.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/GetVerification">AWS
   * API Reference</a></p>
   */
  virtual Model::GetVerificationOutcome GetVerification(const Model::GetVerificationRequest& request) const;

  /**
   * A Callable wrapper for GetVerification that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetVerificationRequestT = Model::GetVerificationRequest>
  Model::GetVerificationOutcomeCallable GetVerificationCallable(const GetVerificationRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::GetVerification, request);
  }

  /**
   * An Async wrapper for GetVerification that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetVerificationRequestT = Model::GetVerificationRequest>
  void GetVerificationAsync(const GetVerificationRequestT& request, const GetVerificationResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::GetVerification, request, handler, context);
  }

  /**
   * <p>Lists the associations between your business plan items and opportunities or
   * campaigns, newest first. To narrow the results, filter by plan, by associated
   * resource, or by both. Without filters, the operation lists the associations of
   * all your plans in the catalog. If the response includes <code>NextToken</code>,
   * call the operation again with that token to get the next page.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/ListBusinessPlanAssociations">AWS
   * API Reference</a></p>
   */
  virtual Model::ListBusinessPlanAssociationsOutcome ListBusinessPlanAssociations(
      const Model::ListBusinessPlanAssociationsRequest& request) const;

  /**
   * A Callable wrapper for ListBusinessPlanAssociations that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListBusinessPlanAssociationsRequestT = Model::ListBusinessPlanAssociationsRequest>
  Model::ListBusinessPlanAssociationsOutcomeCallable ListBusinessPlanAssociationsCallable(
      const ListBusinessPlanAssociationsRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::ListBusinessPlanAssociations, request);
  }

  /**
   * An Async wrapper for ListBusinessPlanAssociations that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListBusinessPlanAssociationsRequestT = Model::ListBusinessPlanAssociationsRequest>
  void ListBusinessPlanAssociationsAsync(const ListBusinessPlanAssociationsRequestT& request,
                                         const ListBusinessPlanAssociationsResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::ListBusinessPlanAssociations, request, handler, context);
  }

  /**
   * <p>Lists the attachment import tasks of a business plan, newest first. If the
   * response includes <code>NextToken</code>, call the operation again with that
   * token to get the next page.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/ListBusinessPlanAttachmentImportTasks">AWS
   * API Reference</a></p>
   */
  virtual Model::ListBusinessPlanAttachmentImportTasksOutcome ListBusinessPlanAttachmentImportTasks(
      const Model::ListBusinessPlanAttachmentImportTasksRequest& request) const;

  /**
   * A Callable wrapper for ListBusinessPlanAttachmentImportTasks that returns a future to the operation so that it can be executed in
   * parallel to other requests.
   */
  template <typename ListBusinessPlanAttachmentImportTasksRequestT = Model::ListBusinessPlanAttachmentImportTasksRequest>
  Model::ListBusinessPlanAttachmentImportTasksOutcomeCallable ListBusinessPlanAttachmentImportTasksCallable(
      const ListBusinessPlanAttachmentImportTasksRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::ListBusinessPlanAttachmentImportTasks, request);
  }

  /**
   * An Async wrapper for ListBusinessPlanAttachmentImportTasks that queues the request into a thread executor and triggers associated
   * callback when operation has finished.
   */
  template <typename ListBusinessPlanAttachmentImportTasksRequestT = Model::ListBusinessPlanAttachmentImportTasksRequest>
  void ListBusinessPlanAttachmentImportTasksAsync(const ListBusinessPlanAttachmentImportTasksRequestT& request,
                                                  const ListBusinessPlanAttachmentImportTasksResponseReceivedHandler& handler,
                                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::ListBusinessPlanAttachmentImportTasks, request, handler, context);
  }

  /**
   * <p>Lists the attachments of a business plan in file name order. The list
   * includes only attachments whose import task succeeded.</p> <p>A page can contain
   * fewer results than <code>MaxResults</code>, or none, while more results remain.
   * If the response includes <code>NextToken</code>, call the operation again with
   * that token to get the next page. To download a file, call
   * <code>GetBusinessPlanAttachment</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/ListBusinessPlanAttachments">AWS
   * API Reference</a></p>
   */
  virtual Model::ListBusinessPlanAttachmentsOutcome ListBusinessPlanAttachments(
      const Model::ListBusinessPlanAttachmentsRequest& request) const;

  /**
   * A Callable wrapper for ListBusinessPlanAttachments that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListBusinessPlanAttachmentsRequestT = Model::ListBusinessPlanAttachmentsRequest>
  Model::ListBusinessPlanAttachmentsOutcomeCallable ListBusinessPlanAttachmentsCallable(
      const ListBusinessPlanAttachmentsRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::ListBusinessPlanAttachments, request);
  }

  /**
   * An Async wrapper for ListBusinessPlanAttachments that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListBusinessPlanAttachmentsRequestT = Model::ListBusinessPlanAttachmentsRequest>
  void ListBusinessPlanAttachmentsAsync(const ListBusinessPlanAttachmentsRequestT& request,
                                        const ListBusinessPlanAttachmentsResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::ListBusinessPlanAttachments, request, handler, context);
  }

  /**
   * <p>Lists the change history of a business plan and its items, newest first. Each
   * entry lists the attributes that one change modified, and whether you or AWS made
   * the change. If the response includes <code>NextToken</code>, call the operation
   * again with that token to get the next page.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/ListBusinessPlanHistory">AWS
   * API Reference</a></p>
   */
  virtual Model::ListBusinessPlanHistoryOutcome ListBusinessPlanHistory(const Model::ListBusinessPlanHistoryRequest& request) const;

  /**
   * A Callable wrapper for ListBusinessPlanHistory that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListBusinessPlanHistoryRequestT = Model::ListBusinessPlanHistoryRequest>
  Model::ListBusinessPlanHistoryOutcomeCallable ListBusinessPlanHistoryCallable(const ListBusinessPlanHistoryRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::ListBusinessPlanHistory, request);
  }

  /**
   * An Async wrapper for ListBusinessPlanHistory that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListBusinessPlanHistoryRequestT = Model::ListBusinessPlanHistoryRequest>
  void ListBusinessPlanHistoryAsync(const ListBusinessPlanHistoryRequestT& request,
                                    const ListBusinessPlanHistoryResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::ListBusinessPlanHistory, request, handler, context);
  }

  /**
   * <p>Lists business plan items, most recently updated first. To list the items of
   * one plan, provide <code>PlanIdentifier</code>. If you don't, the operation lists
   * the items of all your plans in the catalog. If the response includes
   * <code>NextToken</code>, call the operation again with that token to get the next
   * page.</p> <p>The filters match item fields such as <code>Type</code> and
   * <code>Status</code>, not the fields in an item's <code>Detail</code>. Use
   * <code>ParentItemId</code> to list an initiative's activities,
   * <code>ContributionByItemId</code> to list the goals and key performance
   * indicators (KPIs) that an item contributes to, and
   * <code>ContributionToItemId</code> to list the items that contribute to a goal or
   * KPI.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/ListBusinessPlanItems">AWS
   * API Reference</a></p>
   */
  virtual Model::ListBusinessPlanItemsOutcome ListBusinessPlanItems(const Model::ListBusinessPlanItemsRequest& request) const;

  /**
   * A Callable wrapper for ListBusinessPlanItems that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListBusinessPlanItemsRequestT = Model::ListBusinessPlanItemsRequest>
  Model::ListBusinessPlanItemsOutcomeCallable ListBusinessPlanItemsCallable(const ListBusinessPlanItemsRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::ListBusinessPlanItems, request);
  }

  /**
   * An Async wrapper for ListBusinessPlanItems that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListBusinessPlanItemsRequestT = Model::ListBusinessPlanItemsRequest>
  void ListBusinessPlanItemsAsync(const ListBusinessPlanItemsRequestT& request, const ListBusinessPlanItemsResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::ListBusinessPlanItems, request, handler, context);
  }

  /**
   * <p>Lists the submission tasks of a business plan, newest first. The list
   * includes every time that the plan was submitted for review. If the response
   * includes <code>NextToken</code>, call the operation again with that token to get
   * the next page.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/ListBusinessPlanSubmissionTasks">AWS
   * API Reference</a></p>
   */
  virtual Model::ListBusinessPlanSubmissionTasksOutcome ListBusinessPlanSubmissionTasks(
      const Model::ListBusinessPlanSubmissionTasksRequest& request) const;

  /**
   * A Callable wrapper for ListBusinessPlanSubmissionTasks that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListBusinessPlanSubmissionTasksRequestT = Model::ListBusinessPlanSubmissionTasksRequest>
  Model::ListBusinessPlanSubmissionTasksOutcomeCallable ListBusinessPlanSubmissionTasksCallable(
      const ListBusinessPlanSubmissionTasksRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::ListBusinessPlanSubmissionTasks, request);
  }

  /**
   * An Async wrapper for ListBusinessPlanSubmissionTasks that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename ListBusinessPlanSubmissionTasksRequestT = Model::ListBusinessPlanSubmissionTasksRequest>
  void ListBusinessPlanSubmissionTasksAsync(const ListBusinessPlanSubmissionTasksRequestT& request,
                                            const ListBusinessPlanSubmissionTasksResponseReceivedHandler& handler,
                                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::ListBusinessPlanSubmissionTasks, request, handler, context);
  }

  /**
   * <p>Lists your business plans in a catalog, most recently updated first. You can
   * filter the results by status, name, location, and end date. If the response
   * includes <code>NextToken</code>, call the operation again with that token to get
   * the next page.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/ListBusinessPlans">AWS
   * API Reference</a></p>
   */
  virtual Model::ListBusinessPlansOutcome ListBusinessPlans(const Model::ListBusinessPlansRequest& request) const;

  /**
   * A Callable wrapper for ListBusinessPlans that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListBusinessPlansRequestT = Model::ListBusinessPlansRequest>
  Model::ListBusinessPlansOutcomeCallable ListBusinessPlansCallable(const ListBusinessPlansRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::ListBusinessPlans, request);
  }

  /**
   * An Async wrapper for ListBusinessPlans that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListBusinessPlansRequestT = Model::ListBusinessPlansRequest>
  void ListBusinessPlansAsync(const ListBusinessPlansRequestT& request, const ListBusinessPlansResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::ListBusinessPlans, request, handler, context);
  }

  /**
   * <p>Lists connection invitations for the partner account, with optional filtering
   * by status, type, and other criteria.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/ListConnectionInvitations">AWS
   * API Reference</a></p>
   */
  virtual Model::ListConnectionInvitationsOutcome ListConnectionInvitations(const Model::ListConnectionInvitationsRequest& request) const;

  /**
   * A Callable wrapper for ListConnectionInvitations that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListConnectionInvitationsRequestT = Model::ListConnectionInvitationsRequest>
  Model::ListConnectionInvitationsOutcomeCallable ListConnectionInvitationsCallable(
      const ListConnectionInvitationsRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::ListConnectionInvitations, request);
  }

  /**
   * An Async wrapper for ListConnectionInvitations that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListConnectionInvitationsRequestT = Model::ListConnectionInvitationsRequest>
  void ListConnectionInvitationsAsync(const ListConnectionInvitationsRequestT& request,
                                      const ListConnectionInvitationsResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::ListConnectionInvitations, request, handler, context);
  }

  /**
   * <p>Lists active connections for the partner account, with optional filtering by
   * connection type and participant.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/ListConnections">AWS
   * API Reference</a></p>
   */
  virtual Model::ListConnectionsOutcome ListConnections(const Model::ListConnectionsRequest& request) const;

  /**
   * A Callable wrapper for ListConnections that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListConnectionsRequestT = Model::ListConnectionsRequest>
  Model::ListConnectionsOutcomeCallable ListConnectionsCallable(const ListConnectionsRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::ListConnections, request);
  }

  /**
   * An Async wrapper for ListConnections that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListConnectionsRequestT = Model::ListConnectionsRequest>
  void ListConnectionsAsync(const ListConnectionsRequestT& request, const ListConnectionsResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::ListConnections, request, handler, context);
  }

  /**
   * <p>Lists partner accounts in the catalog, providing a summary view of all
   * partners.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/ListPartners">AWS
   * API Reference</a></p>
   */
  virtual Model::ListPartnersOutcome ListPartners(const Model::ListPartnersRequest& request) const;

  /**
   * A Callable wrapper for ListPartners that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListPartnersRequestT = Model::ListPartnersRequest>
  Model::ListPartnersOutcomeCallable ListPartnersCallable(const ListPartnersRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::ListPartners, request);
  }

  /**
   * An Async wrapper for ListPartners that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListPartnersRequestT = Model::ListPartnersRequest>
  void ListPartnersAsync(const ListPartnersRequestT& request, const ListPartnersResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::ListPartners, request, handler, context);
  }

  /**
   * <p>Lists all tags associated with a specific AWS Partner Central Account
   * resource.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/ListTagsForResource">AWS
   * API Reference</a></p>
   */
  virtual Model::ListTagsForResourceOutcome ListTagsForResource(const Model::ListTagsForResourceRequest& request) const;

  /**
   * A Callable wrapper for ListTagsForResource that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListTagsForResourceRequestT = Model::ListTagsForResourceRequest>
  Model::ListTagsForResourceOutcomeCallable ListTagsForResourceCallable(const ListTagsForResourceRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::ListTagsForResource, request);
  }

  /**
   * An Async wrapper for ListTagsForResource that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListTagsForResourceRequestT = Model::ListTagsForResourceRequest>
  void ListTagsForResourceAsync(const ListTagsForResourceRequestT& request, const ListTagsForResourceResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::ListTagsForResource, request, handler, context);
  }

  /**
   * <p>Creates or updates the alliance lead contact information for a partner
   * account.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/PutAllianceLeadContact">AWS
   * API Reference</a></p>
   */
  virtual Model::PutAllianceLeadContactOutcome PutAllianceLeadContact(const Model::PutAllianceLeadContactRequest& request) const;

  /**
   * A Callable wrapper for PutAllianceLeadContact that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename PutAllianceLeadContactRequestT = Model::PutAllianceLeadContactRequest>
  Model::PutAllianceLeadContactOutcomeCallable PutAllianceLeadContactCallable(const PutAllianceLeadContactRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::PutAllianceLeadContact, request);
  }

  /**
   * An Async wrapper for PutAllianceLeadContact that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename PutAllianceLeadContactRequestT = Model::PutAllianceLeadContactRequest>
  void PutAllianceLeadContactAsync(const PutAllianceLeadContactRequestT& request,
                                   const PutAllianceLeadContactResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::PutAllianceLeadContact, request, handler, context);
  }

  /**
   * <p>Updates your business plan settings for a catalog. To allow AWS to make
   * changes to your business plans in the catalog, set
   * <code>AllowAwsEngagement</code> to <code>ENABLED</code>. To stop allowing
   * changes, set it to <code>DISABLED</code>. The setting doesn't affect AWS access
   * to view your plans.</p> <p>AWS can make changes only when your account also has
   * the <code>AWSServiceRoleForPartnerCentralAccount</code> service-linked role.
   * This operation doesn't create the role. For more information, see <a
   * href="https://docs.aws.amazon.com/partner-central/latest/getting-started/using-roles-for-partner-central-account.html">Managing
   * service-linked roles for business plans</a> in the <i>AWS Partner Central
   * Getting Started Guide</i>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/PutBusinessPlanSettings">AWS
   * API Reference</a></p>
   */
  virtual Model::PutBusinessPlanSettingsOutcome PutBusinessPlanSettings(const Model::PutBusinessPlanSettingsRequest& request) const;

  /**
   * A Callable wrapper for PutBusinessPlanSettings that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename PutBusinessPlanSettingsRequestT = Model::PutBusinessPlanSettingsRequest>
  Model::PutBusinessPlanSettingsOutcomeCallable PutBusinessPlanSettingsCallable(const PutBusinessPlanSettingsRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::PutBusinessPlanSettings, request);
  }

  /**
   * An Async wrapper for PutBusinessPlanSettings that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename PutBusinessPlanSettingsRequestT = Model::PutBusinessPlanSettingsRequest>
  void PutBusinessPlanSettingsAsync(const PutBusinessPlanSettingsRequestT& request,
                                    const PutBusinessPlanSettingsResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::PutBusinessPlanSettings, request, handler, context);
  }

  /**
   * <p>Sets the visibility level for a partner profile, controlling who can view the
   * profile information.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/PutProfileVisibility">AWS
   * API Reference</a></p>
   */
  virtual Model::PutProfileVisibilityOutcome PutProfileVisibility(const Model::PutProfileVisibilityRequest& request) const;

  /**
   * A Callable wrapper for PutProfileVisibility that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename PutProfileVisibilityRequestT = Model::PutProfileVisibilityRequest>
  Model::PutProfileVisibilityOutcomeCallable PutProfileVisibilityCallable(const PutProfileVisibilityRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::PutProfileVisibility, request);
  }

  /**
   * An Async wrapper for PutProfileVisibility that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename PutProfileVisibilityRequestT = Model::PutProfileVisibilityRequest>
  void PutProfileVisibilityAsync(const PutProfileVisibilityRequestT& request, const PutProfileVisibilityResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::PutProfileVisibility, request, handler, context);
  }

  /**
   * <p>Rejects a connection invitation from another partner, declining the
   * partnership request.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/RejectConnectionInvitation">AWS
   * API Reference</a></p>
   */
  virtual Model::RejectConnectionInvitationOutcome RejectConnectionInvitation(
      const Model::RejectConnectionInvitationRequest& request) const;

  /**
   * A Callable wrapper for RejectConnectionInvitation that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename RejectConnectionInvitationRequestT = Model::RejectConnectionInvitationRequest>
  Model::RejectConnectionInvitationOutcomeCallable RejectConnectionInvitationCallable(
      const RejectConnectionInvitationRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::RejectConnectionInvitation, request);
  }

  /**
   * An Async wrapper for RejectConnectionInvitation that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename RejectConnectionInvitationRequestT = Model::RejectConnectionInvitationRequest>
  void RejectConnectionInvitationAsync(const RejectConnectionInvitationRequestT& request,
                                       const RejectConnectionInvitationResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::RejectConnectionInvitation, request, handler, context);
  }

  /**
   * <p>Sends an email verification code to the specified email address for account
   * verification purposes.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/SendEmailVerificationCode">AWS
   * API Reference</a></p>
   */
  virtual Model::SendEmailVerificationCodeOutcome SendEmailVerificationCode(const Model::SendEmailVerificationCodeRequest& request) const;

  /**
   * A Callable wrapper for SendEmailVerificationCode that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename SendEmailVerificationCodeRequestT = Model::SendEmailVerificationCodeRequest>
  Model::SendEmailVerificationCodeOutcomeCallable SendEmailVerificationCodeCallable(
      const SendEmailVerificationCodeRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::SendEmailVerificationCode, request);
  }

  /**
   * An Async wrapper for SendEmailVerificationCode that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename SendEmailVerificationCodeRequestT = Model::SendEmailVerificationCodeRequest>
  void SendEmailVerificationCodeAsync(const SendEmailVerificationCodeRequestT& request,
                                      const SendEmailVerificationCodeResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::SendEmailVerificationCode, request, handler, context);
  }

  /**
   * <p>Starts a task that attaches a file to a business plan. In
   * <code>FileUrl</code>, provide an HTTPS URL for the file. The plan must be in
   * <code>DRAFT</code> or <code>ACTIVE</code> status.</p> <p>The attachment's file
   * name is the last segment of the URL path. If the plan already has an attachment
   * with that name, the new file replaces it. To check whether the file was
   * attached, call <code>GetBusinessPlanAttachmentImportTask</code>. The
   * <i>Attachments per business plan</i> quota limits how many attachments a plan
   * can contain, including imports in progress. For more information, see <a
   * href="https://docs.aws.amazon.com/partner-central/latest/developer-guide/account-quotas.html">Quotas
   * for the AWS Partner Central Account API</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/StartBusinessPlanAttachmentImportTask">AWS
   * API Reference</a></p>
   */
  virtual Model::StartBusinessPlanAttachmentImportTaskOutcome StartBusinessPlanAttachmentImportTask(
      const Model::StartBusinessPlanAttachmentImportTaskRequest& request) const;

  /**
   * A Callable wrapper for StartBusinessPlanAttachmentImportTask that returns a future to the operation so that it can be executed in
   * parallel to other requests.
   */
  template <typename StartBusinessPlanAttachmentImportTaskRequestT = Model::StartBusinessPlanAttachmentImportTaskRequest>
  Model::StartBusinessPlanAttachmentImportTaskOutcomeCallable StartBusinessPlanAttachmentImportTaskCallable(
      const StartBusinessPlanAttachmentImportTaskRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::StartBusinessPlanAttachmentImportTask, request);
  }

  /**
   * An Async wrapper for StartBusinessPlanAttachmentImportTask that queues the request into a thread executor and triggers associated
   * callback when operation has finished.
   */
  template <typename StartBusinessPlanAttachmentImportTaskRequestT = Model::StartBusinessPlanAttachmentImportTaskRequest>
  void StartBusinessPlanAttachmentImportTaskAsync(const StartBusinessPlanAttachmentImportTaskRequestT& request,
                                                  const StartBusinessPlanAttachmentImportTaskResponseReceivedHandler& handler,
                                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::StartBusinessPlanAttachmentImportTask, request, handler, context);
  }

  /**
   * <p>Submits a business plan in <code>DRAFT</code> status for AWS review. The plan
   * status changes to <code>IN_REVIEW</code>, and the task status is
   * <code>IN_PROGRESS</code>. To get the result of the review, call
   * <code>GetBusinessPlanSubmissionTask</code>.</p> <p>The plan must contain the
   * content that its item schema requires. A plan can have only one open submission
   * task. For more information, see <a
   * href="https://docs.aws.amazon.com/partner-central/latest/developer-guide/working-with-business-plans-api.html">Working
   * with business plans</a> in the <i>AWS Partner Central Developer
   * Guide</i>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/StartBusinessPlanSubmissionTask">AWS
   * API Reference</a></p>
   */
  virtual Model::StartBusinessPlanSubmissionTaskOutcome StartBusinessPlanSubmissionTask(
      const Model::StartBusinessPlanSubmissionTaskRequest& request) const;

  /**
   * A Callable wrapper for StartBusinessPlanSubmissionTask that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename StartBusinessPlanSubmissionTaskRequestT = Model::StartBusinessPlanSubmissionTaskRequest>
  Model::StartBusinessPlanSubmissionTaskOutcomeCallable StartBusinessPlanSubmissionTaskCallable(
      const StartBusinessPlanSubmissionTaskRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::StartBusinessPlanSubmissionTask, request);
  }

  /**
   * An Async wrapper for StartBusinessPlanSubmissionTask that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename StartBusinessPlanSubmissionTaskRequestT = Model::StartBusinessPlanSubmissionTaskRequest>
  void StartBusinessPlanSubmissionTaskAsync(const StartBusinessPlanSubmissionTaskRequestT& request,
                                            const StartBusinessPlanSubmissionTaskResponseReceivedHandler& handler,
                                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::StartBusinessPlanSubmissionTask, request, handler, context);
  }

  /**
   * <p>Initiates a profile update task to modify partner profile information
   * asynchronously.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/StartProfileUpdateTask">AWS
   * API Reference</a></p>
   */
  virtual Model::StartProfileUpdateTaskOutcome StartProfileUpdateTask(const Model::StartProfileUpdateTaskRequest& request) const;

  /**
   * A Callable wrapper for StartProfileUpdateTask that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename StartProfileUpdateTaskRequestT = Model::StartProfileUpdateTaskRequest>
  Model::StartProfileUpdateTaskOutcomeCallable StartProfileUpdateTaskCallable(const StartProfileUpdateTaskRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::StartProfileUpdateTask, request);
  }

  /**
   * An Async wrapper for StartProfileUpdateTask that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename StartProfileUpdateTaskRequestT = Model::StartProfileUpdateTaskRequest>
  void StartProfileUpdateTaskAsync(const StartProfileUpdateTaskRequestT& request,
                                   const StartProfileUpdateTaskResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::StartProfileUpdateTask, request, handler, context);
  }

  /**
   * <p>Initiates an asynchronous task to associate your partner qualifications with
   * a primary account. You must be a subsidiary of the primary account with an
   * active subsidiary connection. Use <code>GetQualificationsAssociationTask</code>
   * to monitor task progress.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/StartQualificationsAssociationTask">AWS
   * API Reference</a></p>
   */
  virtual Model::StartQualificationsAssociationTaskOutcome StartQualificationsAssociationTask(
      const Model::StartQualificationsAssociationTaskRequest& request) const;

  /**
   * A Callable wrapper for StartQualificationsAssociationTask that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename StartQualificationsAssociationTaskRequestT = Model::StartQualificationsAssociationTaskRequest>
  Model::StartQualificationsAssociationTaskOutcomeCallable StartQualificationsAssociationTaskCallable(
      const StartQualificationsAssociationTaskRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::StartQualificationsAssociationTask, request);
  }

  /**
   * An Async wrapper for StartQualificationsAssociationTask that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename StartQualificationsAssociationTaskRequestT = Model::StartQualificationsAssociationTaskRequest>
  void StartQualificationsAssociationTaskAsync(const StartQualificationsAssociationTaskRequestT& request,
                                               const StartQualificationsAssociationTaskResponseReceivedHandler& handler,
                                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::StartQualificationsAssociationTask, request, handler, context);
  }

  /**
   * <p>Initiates an asynchronous task to disassociate your partner qualifications
   * from a primary account. You must currently be associated and cannot disassociate
   * if you are the primary partner. Use
   * <code>GetQualificationsDisassociationTask</code> to monitor task
   * progress.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/StartQualificationsDisassociationTask">AWS
   * API Reference</a></p>
   */
  virtual Model::StartQualificationsDisassociationTaskOutcome StartQualificationsDisassociationTask(
      const Model::StartQualificationsDisassociationTaskRequest& request) const;

  /**
   * A Callable wrapper for StartQualificationsDisassociationTask that returns a future to the operation so that it can be executed in
   * parallel to other requests.
   */
  template <typename StartQualificationsDisassociationTaskRequestT = Model::StartQualificationsDisassociationTaskRequest>
  Model::StartQualificationsDisassociationTaskOutcomeCallable StartQualificationsDisassociationTaskCallable(
      const StartQualificationsDisassociationTaskRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::StartQualificationsDisassociationTask, request);
  }

  /**
   * An Async wrapper for StartQualificationsDisassociationTask that queues the request into a thread executor and triggers associated
   * callback when operation has finished.
   */
  template <typename StartQualificationsDisassociationTaskRequestT = Model::StartQualificationsDisassociationTaskRequest>
  void StartQualificationsDisassociationTaskAsync(const StartQualificationsDisassociationTaskRequestT& request,
                                                  const StartQualificationsDisassociationTaskResponseReceivedHandler& handler,
                                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::StartQualificationsDisassociationTask, request, handler, context);
  }

  /**
   * <p>Initiates a new verification process for a partner account. This operation
   * begins the verification workflow for either business registration or individual
   * registrant identity verification as required by AWS Partner
   * Central.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/StartVerification">AWS
   * API Reference</a></p>
   */
  virtual Model::StartVerificationOutcome StartVerification(const Model::StartVerificationRequest& request = {}) const;

  /**
   * A Callable wrapper for StartVerification that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename StartVerificationRequestT = Model::StartVerificationRequest>
  Model::StartVerificationOutcomeCallable StartVerificationCallable(const StartVerificationRequestT& request = {}) const {
    return SubmitCallable(&PartnerCentralAccountClient::StartVerification, request);
  }

  /**
   * An Async wrapper for StartVerification that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename StartVerificationRequestT = Model::StartVerificationRequest>
  void StartVerificationAsync(const StartVerificationResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                              const StartVerificationRequestT& request = {}) const {
    return SubmitAsync(&PartnerCentralAccountClient::StartVerification, request, handler, context);
  }

  /**
   * <p>Adds or updates tags for a specified AWS Partner Central Account
   * resource.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/TagResource">AWS
   * API Reference</a></p>
   */
  virtual Model::TagResourceOutcome TagResource(const Model::TagResourceRequest& request) const;

  /**
   * A Callable wrapper for TagResource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename TagResourceRequestT = Model::TagResourceRequest>
  Model::TagResourceOutcomeCallable TagResourceCallable(const TagResourceRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::TagResource, request);
  }

  /**
   * An Async wrapper for TagResource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename TagResourceRequestT = Model::TagResourceRequest>
  void TagResourceAsync(const TagResourceRequestT& request, const TagResourceResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::TagResource, request, handler, context);
  }

  /**
   * <p>Removes specified tags from an AWS Partner Central Account
   * resource.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/UntagResource">AWS
   * API Reference</a></p>
   */
  virtual Model::UntagResourceOutcome UntagResource(const Model::UntagResourceRequest& request) const;

  /**
   * A Callable wrapper for UntagResource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UntagResourceRequestT = Model::UntagResourceRequest>
  Model::UntagResourceOutcomeCallable UntagResourceCallable(const UntagResourceRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::UntagResource, request);
  }

  /**
   * An Async wrapper for UntagResource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UntagResourceRequestT = Model::UntagResourceRequest>
  void UntagResourceAsync(const UntagResourceRequestT& request, const UntagResourceResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::UntagResource, request, handler, context);
  }

  /**
   * <p>Updates a business plan and returns the updated plan. Only the fields that
   * you provide change. The plan must be in <code>DRAFT</code> or
   * <code>ACTIVE</code> status. If you change <code>EndedAt</code>, the new end date
   * must be in the same UTC calendar year as the current one.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/UpdateBusinessPlan">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateBusinessPlanOutcome UpdateBusinessPlan(const Model::UpdateBusinessPlanRequest& request) const;

  /**
   * A Callable wrapper for UpdateBusinessPlan that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateBusinessPlanRequestT = Model::UpdateBusinessPlanRequest>
  Model::UpdateBusinessPlanOutcomeCallable UpdateBusinessPlanCallable(const UpdateBusinessPlanRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::UpdateBusinessPlan, request);
  }

  /**
   * An Async wrapper for UpdateBusinessPlan that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename UpdateBusinessPlanRequestT = Model::UpdateBusinessPlanRequest>
  void UpdateBusinessPlanAsync(const UpdateBusinessPlanRequestT& request, const UpdateBusinessPlanResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::UpdateBusinessPlan, request, handler, context);
  }

  /**
   * <p>Updates an item in a business plan and returns the updated item. Only the
   * fields that you provide change. <code>ContributesToItemIds</code> and
   * <code>Keywords</code> are exceptions: a list that you provide replaces the
   * current list. The plan must be in <code>DRAFT</code> or <code>ACTIVE</code>
   * status, and you can't change the item's <code>Type</code>.</p> <p>You must
   * provide <code>Name</code> in every update, even one that changes only the
   * <code>Status</code>. To stop working on an item without deleting it, set its
   * <code>Status</code> to <code>DROPPED</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/UpdateBusinessPlanItem">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateBusinessPlanItemOutcome UpdateBusinessPlanItem(const Model::UpdateBusinessPlanItemRequest& request) const;

  /**
   * A Callable wrapper for UpdateBusinessPlanItem that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateBusinessPlanItemRequestT = Model::UpdateBusinessPlanItemRequest>
  Model::UpdateBusinessPlanItemOutcomeCallable UpdateBusinessPlanItemCallable(const UpdateBusinessPlanItemRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::UpdateBusinessPlanItem, request);
  }

  /**
   * An Async wrapper for UpdateBusinessPlanItem that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateBusinessPlanItemRequestT = Model::UpdateBusinessPlanItemRequest>
  void UpdateBusinessPlanItemAsync(const UpdateBusinessPlanItemRequestT& request,
                                   const UpdateBusinessPlanItemResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::UpdateBusinessPlanItem, request, handler, context);
  }

  /**
   * <p>Updates the connection preferences for a partner account, modifying access
   * settings and exclusions.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/UpdateConnectionPreferences">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateConnectionPreferencesOutcome UpdateConnectionPreferences(
      const Model::UpdateConnectionPreferencesRequest& request) const;

  /**
   * A Callable wrapper for UpdateConnectionPreferences that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename UpdateConnectionPreferencesRequestT = Model::UpdateConnectionPreferencesRequest>
  Model::UpdateConnectionPreferencesOutcomeCallable UpdateConnectionPreferencesCallable(
      const UpdateConnectionPreferencesRequestT& request) const {
    return SubmitCallable(&PartnerCentralAccountClient::UpdateConnectionPreferences, request);
  }

  /**
   * An Async wrapper for UpdateConnectionPreferences that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateConnectionPreferencesRequestT = Model::UpdateConnectionPreferencesRequest>
  void UpdateConnectionPreferencesAsync(const UpdateConnectionPreferencesRequestT& request,
                                        const UpdateConnectionPreferencesResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&PartnerCentralAccountClient::UpdateConnectionPreferences, request, handler, context);
  }

  virtual void OverrideEndpoint(const Aws::String& endpoint);
  virtual std::shared_ptr<PartnerCentralAccountEndpointProviderBase>& accessEndpointProvider();

 private:
  friend class Aws::Client::ClientWithAsyncTemplateMethods<PartnerCentralAccountClient>;
  void init(const PartnerCentralAccountClientConfiguration& clientConfiguration);

  typedef Aws::Utils::Outcome<Aws::AmazonWebServiceResult<RESPONSE>, PartnerCentralAccountError> InvokeOperationOutcome;

  InvokeOperationOutcome InvokeServiceOperation(const AmazonWebServiceRequest& request, Aws::Http::HttpMethod httpMethod) const;

  PartnerCentralAccountClientConfiguration m_clientConfiguration;
  std::shared_ptr<PartnerCentralAccountEndpointProviderBase> m_endpointProvider;
};

}  // namespace PartnerCentralAccount
}  // namespace Aws
