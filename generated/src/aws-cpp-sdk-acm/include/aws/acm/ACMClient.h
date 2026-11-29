/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACMPaginationBase.h>
#include <aws/acm/ACMServiceClientModel.h>
#include <aws/acm/ACMWaiter.h>
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/core/client/AWSClient.h>
#include <aws/core/client/AWSClientAsyncCRTP.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>

namespace Aws {
namespace ACM {
/**
 * <p><fullname>Certificate Manager</fullname> <p>You can use Certificate Manager
 * (ACM) to manage SSL/TLS certificates for your Amazon Web Services-based websites
 * and applications. For more information about using ACM, see the <a
 * href="https://docs.aws.amazon.com/acm/latest/userguide/">Certificate Manager
 * User Guide</a>.</p></p>
 */
class AWS_ACM_API ACMClient : public Aws::Client::AWSJsonClient,
                              public Aws::Client::ClientWithAsyncTemplateMethods<ACMClient>,
                              public ACMPaginationBase<ACMClient>,
                              public ACMWaiter<ACMClient> {
 public:
  typedef Aws::Client::AWSJsonClient BASECLASS;
  static const char* GetServiceName();
  static const char* GetAllocationTag();

  typedef ACMClientConfiguration ClientConfigurationType;
  typedef ACMEndpointProvider EndpointProviderType;

  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  ACMClient(const Aws::ACM::ACMClientConfiguration& clientConfiguration = Aws::ACM::ACMClientConfiguration(),
            std::shared_ptr<ACMEndpointProviderBase> endpointProvider = nullptr);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  ACMClient(const Aws::Auth::AWSCredentials& credentials, std::shared_ptr<ACMEndpointProviderBase> endpointProvider = nullptr,
            const Aws::ACM::ACMClientConfiguration& clientConfiguration = Aws::ACM::ACMClientConfiguration());

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  ACMClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
            std::shared_ptr<ACMEndpointProviderBase> endpointProvider = nullptr,
            const Aws::ACM::ACMClientConfiguration& clientConfiguration = Aws::ACM::ACMClientConfiguration());

  /* Legacy constructors due deprecation */
  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  ACMClient(const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  ACMClient(const Aws::Auth::AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  ACMClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
            const Aws::Client::ClientConfiguration& clientConfiguration);

  /* End of legacy constructors due deprecation */
  virtual ~ACMClient();

  /**
   * <p>Adds one or more tags to an ACM certificate. Tags are labels that you can use
   * to identify and organize your Amazon Web Services resources. Each tag consists
   * of a <code>key</code> and an optional <code>value</code>. You specify the
   * certificate on input by its Amazon Resource Name (ARN). You specify the tag by
   * using a key-value pair. </p>  <p>This action applies only to the
   * <code>certificate</code> resource type. For all other ACM resource types, use
   * <a>TagResource</a> instead.</p>  <p>You can apply a tag to just one
   * certificate if you want to identify a specific characteristic of that
   * certificate, or you can apply the same tag to multiple certificates if you want
   * to filter for a common relationship among those certificates. Similarly, you can
   * apply the same tag to multiple resources if you want to specify a relationship
   * among those resources. For example, you can add the same tag to an ACM
   * certificate and an Elastic Load Balancing load balancer to indicate that they
   * are both used by the same website. For more information, see <a
   * href="https://docs.aws.amazon.com/acm/latest/userguide/tags.html">Tagging ACM
   * certificates</a>. </p> <p>To remove one or more tags, use the
   * <a>RemoveTagsFromCertificate</a> action. To view all of the tags that have been
   * applied to the certificate, use the <a>ListTagsForCertificate</a> action.
   * </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/AddTagsToCertificate">AWS
   * API Reference</a></p>
   */
  virtual Model::AddTagsToCertificateOutcome AddTagsToCertificate(const Model::AddTagsToCertificateRequest& request) const;

  /**
   * A Callable wrapper for AddTagsToCertificate that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename AddTagsToCertificateRequestT = Model::AddTagsToCertificateRequest>
  Model::AddTagsToCertificateOutcomeCallable AddTagsToCertificateCallable(const AddTagsToCertificateRequestT& request) const {
    return SubmitCallable(&ACMClient::AddTagsToCertificate, request);
  }

  /**
   * An Async wrapper for AddTagsToCertificate that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename AddTagsToCertificateRequestT = Model::AddTagsToCertificateRequest>
  void AddTagsToCertificateAsync(const AddTagsToCertificateRequestT& request, const AddTagsToCertificateResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::AddTagsToCertificate, request, handler, context);
  }

  /**
   * <p>Creates a domain validation for an ACME endpoint. Domain validations
   * authorize the endpoint to issue certificates for specified domain names. You
   * configure prevalidation to prove domain ownership.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/CreateAcmeDomainValidation">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateAcmeDomainValidationOutcome CreateAcmeDomainValidation(
      const Model::CreateAcmeDomainValidationRequest& request) const;

  /**
   * A Callable wrapper for CreateAcmeDomainValidation that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename CreateAcmeDomainValidationRequestT = Model::CreateAcmeDomainValidationRequest>
  Model::CreateAcmeDomainValidationOutcomeCallable CreateAcmeDomainValidationCallable(
      const CreateAcmeDomainValidationRequestT& request) const {
    return SubmitCallable(&ACMClient::CreateAcmeDomainValidation, request);
  }

  /**
   * An Async wrapper for CreateAcmeDomainValidation that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateAcmeDomainValidationRequestT = Model::CreateAcmeDomainValidationRequest>
  void CreateAcmeDomainValidationAsync(const CreateAcmeDomainValidationRequestT& request,
                                       const CreateAcmeDomainValidationResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::CreateAcmeDomainValidation, request, handler, context);
  }

  /**
   * <p>Creates an ACME endpoint, which is a managed ACME server with a unique
   * endpoint URL. After creation, ACME clients can use the endpoint URL to automate
   * certificate issuance using the ACME protocol.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/CreateAcmeEndpoint">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateAcmeEndpointOutcome CreateAcmeEndpoint(const Model::CreateAcmeEndpointRequest& request) const;

  /**
   * A Callable wrapper for CreateAcmeEndpoint that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateAcmeEndpointRequestT = Model::CreateAcmeEndpointRequest>
  Model::CreateAcmeEndpointOutcomeCallable CreateAcmeEndpointCallable(const CreateAcmeEndpointRequestT& request) const {
    return SubmitCallable(&ACMClient::CreateAcmeEndpoint, request);
  }

  /**
   * An Async wrapper for CreateAcmeEndpoint that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateAcmeEndpointRequestT = Model::CreateAcmeEndpointRequest>
  void CreateAcmeEndpointAsync(const CreateAcmeEndpointRequestT& request, const CreateAcmeEndpointResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::CreateAcmeEndpoint, request, handler, context);
  }

  /**
   * <p>Creates an external account binding (EAB) for an ACME endpoint. An EAB
   * provides credentials that authorize an ACME client to register an account with
   * the endpoint. Each EAB is associated with an IAM role that controls what
   * certificate operations the ACME client can perform.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/CreateAcmeExternalAccountBinding">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateAcmeExternalAccountBindingOutcome CreateAcmeExternalAccountBinding(
      const Model::CreateAcmeExternalAccountBindingRequest& request) const;

  /**
   * A Callable wrapper for CreateAcmeExternalAccountBinding that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename CreateAcmeExternalAccountBindingRequestT = Model::CreateAcmeExternalAccountBindingRequest>
  Model::CreateAcmeExternalAccountBindingOutcomeCallable CreateAcmeExternalAccountBindingCallable(
      const CreateAcmeExternalAccountBindingRequestT& request) const {
    return SubmitCallable(&ACMClient::CreateAcmeExternalAccountBinding, request);
  }

  /**
   * An Async wrapper for CreateAcmeExternalAccountBinding that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename CreateAcmeExternalAccountBindingRequestT = Model::CreateAcmeExternalAccountBindingRequest>
  void CreateAcmeExternalAccountBindingAsync(const CreateAcmeExternalAccountBindingRequestT& request,
                                             const CreateAcmeExternalAccountBindingResponseReceivedHandler& handler,
                                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::CreateAcmeExternalAccountBinding, request, handler, context);
  }

  /**
   * <p>Deletes a domain validation. After deletion, the ACME endpoint can no longer
   * issue certificates for the associated domain.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/DeleteAcmeDomainValidation">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteAcmeDomainValidationOutcome DeleteAcmeDomainValidation(
      const Model::DeleteAcmeDomainValidationRequest& request) const;

  /**
   * A Callable wrapper for DeleteAcmeDomainValidation that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DeleteAcmeDomainValidationRequestT = Model::DeleteAcmeDomainValidationRequest>
  Model::DeleteAcmeDomainValidationOutcomeCallable DeleteAcmeDomainValidationCallable(
      const DeleteAcmeDomainValidationRequestT& request) const {
    return SubmitCallable(&ACMClient::DeleteAcmeDomainValidation, request);
  }

  /**
   * An Async wrapper for DeleteAcmeDomainValidation that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteAcmeDomainValidationRequestT = Model::DeleteAcmeDomainValidationRequest>
  void DeleteAcmeDomainValidationAsync(const DeleteAcmeDomainValidationRequestT& request,
                                       const DeleteAcmeDomainValidationResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::DeleteAcmeDomainValidation, request, handler, context);
  }

  /**
   * <p>Deletes an ACME endpoint. After deletion, the endpoint URL is no longer
   * accessible and ACME clients cannot issue certificates through it. Any existing
   * external account bindings and domain validations associated with the endpoint
   * are also deleted.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/DeleteAcmeEndpoint">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteAcmeEndpointOutcome DeleteAcmeEndpoint(const Model::DeleteAcmeEndpointRequest& request) const;

  /**
   * A Callable wrapper for DeleteAcmeEndpoint that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteAcmeEndpointRequestT = Model::DeleteAcmeEndpointRequest>
  Model::DeleteAcmeEndpointOutcomeCallable DeleteAcmeEndpointCallable(const DeleteAcmeEndpointRequestT& request) const {
    return SubmitCallable(&ACMClient::DeleteAcmeEndpoint, request);
  }

  /**
   * An Async wrapper for DeleteAcmeEndpoint that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteAcmeEndpointRequestT = Model::DeleteAcmeEndpointRequest>
  void DeleteAcmeEndpointAsync(const DeleteAcmeEndpointRequestT& request, const DeleteAcmeEndpointResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::DeleteAcmeEndpoint, request, handler, context);
  }

  /**
   * <p>Deletes an external account binding. Previously fetched credentials for this
   * binding will no longer be usable for account registration. A deleted binding
   * cannot be recovered.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/DeleteAcmeExternalAccountBinding">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteAcmeExternalAccountBindingOutcome DeleteAcmeExternalAccountBinding(
      const Model::DeleteAcmeExternalAccountBindingRequest& request) const;

  /**
   * A Callable wrapper for DeleteAcmeExternalAccountBinding that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename DeleteAcmeExternalAccountBindingRequestT = Model::DeleteAcmeExternalAccountBindingRequest>
  Model::DeleteAcmeExternalAccountBindingOutcomeCallable DeleteAcmeExternalAccountBindingCallable(
      const DeleteAcmeExternalAccountBindingRequestT& request) const {
    return SubmitCallable(&ACMClient::DeleteAcmeExternalAccountBinding, request);
  }

  /**
   * An Async wrapper for DeleteAcmeExternalAccountBinding that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename DeleteAcmeExternalAccountBindingRequestT = Model::DeleteAcmeExternalAccountBindingRequest>
  void DeleteAcmeExternalAccountBindingAsync(const DeleteAcmeExternalAccountBindingRequestT& request,
                                             const DeleteAcmeExternalAccountBindingResponseReceivedHandler& handler,
                                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::DeleteAcmeExternalAccountBinding, request, handler, context);
  }

  /**
   * <p>Deletes a certificate and its associated private key. If this action
   * succeeds, the certificate is not available for use by Amazon Web Services
   * services integrated with ACM. Deleting a certificate is eventually consistent.
   * The may be a short delay before the certificate no longer appears in the list
   * that can be displayed by calling the <a>ListCertificates</a> action or be
   * retrieved by calling the <a>GetCertificate</a> action.</p>  <p>You cannot
   * delete an ACM certificate that is being used by another Amazon Web Services
   * service. To delete a certificate that is in use, you must first remove the
   * certificate association using the console or the CLI for the associated
   * service.</p> <p>Deleting a certificate issued by a private certificate authority
   * (CA) has no effect on the CA. You will continue to be charged for the CA until
   * it is deleted. For more information, see <a
   * href="https://docs.aws.amazon.com/privateca/latest/userguide/PCADeleteCA.html">
   * Deleting Your Private CA</a> in the <i>Private Certificate Authority User
   * Guide</i>.</p> <p>You cannot delete a certificate with a
   * <code>CertificateKeyPairOrigin</code> of <code>ACME</code>. ACM automatically
   * deletes these certificates 1 year after they expire.</p>  <p>Deleting a
   * certificate issued by a private certificate authority (CA) has no effect on the
   * CA. You will continue to be charged for the CA until it is deleted. For more
   * information, see <a
   * href="https://docs.aws.amazon.com/privateca/latest/userguide/PCADeleteCA.html">Deleting
   * your private CA</a> in the <i>Amazon Web Services Private Certificate Authority
   * User Guide</i>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/DeleteCertificate">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteCertificateOutcome DeleteCertificate(const Model::DeleteCertificateRequest& request) const;

  /**
   * A Callable wrapper for DeleteCertificate that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteCertificateRequestT = Model::DeleteCertificateRequest>
  Model::DeleteCertificateOutcomeCallable DeleteCertificateCallable(const DeleteCertificateRequestT& request) const {
    return SubmitCallable(&ACMClient::DeleteCertificate, request);
  }

  /**
   * An Async wrapper for DeleteCertificate that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteCertificateRequestT = Model::DeleteCertificateRequest>
  void DeleteCertificateAsync(const DeleteCertificateRequestT& request, const DeleteCertificateResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::DeleteCertificate, request, handler, context);
  }

  /**
   * <p>Deletes an AWS Certificate Manager (ACM) certificate in a member account of
   * the caller's organization. ACM applies the rules of its DeleteCertificate
   * operation, including when it cannot delete a certificate. For details, see
   * DeleteCertificate in the AWS Certificate Manager API Reference.</p> <p>The
   * caller must be the organization's management account or its delegated
   * administrator, Certificate actions for organizations must be on, and the call
   * must be made in the organization's home Region. For every check and error, see
   * RenewMemberCertificate.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/DeleteMemberCertificate">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteMemberCertificateOutcome DeleteMemberCertificate(const Model::DeleteMemberCertificateRequest& request) const;

  /**
   * A Callable wrapper for DeleteMemberCertificate that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteMemberCertificateRequestT = Model::DeleteMemberCertificateRequest>
  Model::DeleteMemberCertificateOutcomeCallable DeleteMemberCertificateCallable(const DeleteMemberCertificateRequestT& request) const {
    return SubmitCallable(&ACMClient::DeleteMemberCertificate, request);
  }

  /**
   * An Async wrapper for DeleteMemberCertificate that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteMemberCertificateRequestT = Model::DeleteMemberCertificateRequest>
  void DeleteMemberCertificateAsync(const DeleteMemberCertificateRequestT& request,
                                    const DeleteMemberCertificateResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::DeleteMemberCertificate, request, handler, context);
  }

  /**
   * <p>Deletes a private certificate authority (CA) in a member account of the
   * caller's organization. AWS Private Certificate Authority (AWS Private CA)
   * applies the rules of its DeleteCertificateAuthority operation, including which
   * CA states can be deleted and how long a deleted CA can be restored. For details,
   * see DeleteCertificateAuthority in the AWS Private CA API Reference.</p> <p>The
   * caller must be the organization's management account or its delegated
   * administrator, Certificate actions for organizations must be on, and the call
   * must be made in the organization's home Region. For every check and error, see
   * UpdateMemberCertificateAuthority.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/DeleteMemberCertificateAuthority">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteMemberCertificateAuthorityOutcome DeleteMemberCertificateAuthority(
      const Model::DeleteMemberCertificateAuthorityRequest& request) const;

  /**
   * A Callable wrapper for DeleteMemberCertificateAuthority that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename DeleteMemberCertificateAuthorityRequestT = Model::DeleteMemberCertificateAuthorityRequest>
  Model::DeleteMemberCertificateAuthorityOutcomeCallable DeleteMemberCertificateAuthorityCallable(
      const DeleteMemberCertificateAuthorityRequestT& request) const {
    return SubmitCallable(&ACMClient::DeleteMemberCertificateAuthority, request);
  }

  /**
   * An Async wrapper for DeleteMemberCertificateAuthority that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename DeleteMemberCertificateAuthorityRequestT = Model::DeleteMemberCertificateAuthorityRequest>
  void DeleteMemberCertificateAuthorityAsync(const DeleteMemberCertificateAuthorityRequestT& request,
                                             const DeleteMemberCertificateAuthorityResponseReceivedHandler& handler,
                                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::DeleteMemberCertificateAuthority, request, handler, context);
  }

  /**
   * <p>Returns detailed metadata about the specified ACME account, including its
   * status, public key thumbprint, and associated external account
   * binding.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/DescribeAcmeAccount">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeAcmeAccountOutcome DescribeAcmeAccount(const Model::DescribeAcmeAccountRequest& request) const;

  /**
   * A Callable wrapper for DescribeAcmeAccount that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeAcmeAccountRequestT = Model::DescribeAcmeAccountRequest>
  Model::DescribeAcmeAccountOutcomeCallable DescribeAcmeAccountCallable(const DescribeAcmeAccountRequestT& request) const {
    return SubmitCallable(&ACMClient::DescribeAcmeAccount, request);
  }

  /**
   * An Async wrapper for DescribeAcmeAccount that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DescribeAcmeAccountRequestT = Model::DescribeAcmeAccountRequest>
  void DescribeAcmeAccountAsync(const DescribeAcmeAccountRequestT& request, const DescribeAcmeAccountResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::DescribeAcmeAccount, request, handler, context);
  }

  /**
   * <p>Returns detailed metadata about the specified domain validation, including
   * its status, domain scope, and DNS resource records required for
   * validation.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/DescribeAcmeDomainValidation">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeAcmeDomainValidationOutcome DescribeAcmeDomainValidation(
      const Model::DescribeAcmeDomainValidationRequest& request) const;

  /**
   * A Callable wrapper for DescribeAcmeDomainValidation that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DescribeAcmeDomainValidationRequestT = Model::DescribeAcmeDomainValidationRequest>
  Model::DescribeAcmeDomainValidationOutcomeCallable DescribeAcmeDomainValidationCallable(
      const DescribeAcmeDomainValidationRequestT& request) const {
    return SubmitCallable(&ACMClient::DescribeAcmeDomainValidation, request);
  }

  /**
   * An Async wrapper for DescribeAcmeDomainValidation that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeAcmeDomainValidationRequestT = Model::DescribeAcmeDomainValidationRequest>
  void DescribeAcmeDomainValidationAsync(const DescribeAcmeDomainValidationRequestT& request,
                                         const DescribeAcmeDomainValidationResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::DescribeAcmeDomainValidation, request, handler, context);
  }

  /**
   * <p>Returns detailed metadata about the specified ACME endpoint, including its
   * status, URL, authorization behavior, and certificate authority
   * configuration.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/DescribeAcmeEndpoint">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeAcmeEndpointOutcome DescribeAcmeEndpoint(const Model::DescribeAcmeEndpointRequest& request) const;

  /**
   * A Callable wrapper for DescribeAcmeEndpoint that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeAcmeEndpointRequestT = Model::DescribeAcmeEndpointRequest>
  Model::DescribeAcmeEndpointOutcomeCallable DescribeAcmeEndpointCallable(const DescribeAcmeEndpointRequestT& request) const {
    return SubmitCallable(&ACMClient::DescribeAcmeEndpoint, request);
  }

  /**
   * An Async wrapper for DescribeAcmeEndpoint that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeAcmeEndpointRequestT = Model::DescribeAcmeEndpointRequest>
  void DescribeAcmeEndpointAsync(const DescribeAcmeEndpointRequestT& request, const DescribeAcmeEndpointResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::DescribeAcmeEndpoint, request, handler, context);
  }

  /**
   * <p>Returns detailed metadata about the specified external account binding,
   * including the associated IAM role, expiration time, and usage
   * history.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/DescribeAcmeExternalAccountBinding">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeAcmeExternalAccountBindingOutcome DescribeAcmeExternalAccountBinding(
      const Model::DescribeAcmeExternalAccountBindingRequest& request) const;

  /**
   * A Callable wrapper for DescribeAcmeExternalAccountBinding that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename DescribeAcmeExternalAccountBindingRequestT = Model::DescribeAcmeExternalAccountBindingRequest>
  Model::DescribeAcmeExternalAccountBindingOutcomeCallable DescribeAcmeExternalAccountBindingCallable(
      const DescribeAcmeExternalAccountBindingRequestT& request) const {
    return SubmitCallable(&ACMClient::DescribeAcmeExternalAccountBinding, request);
  }

  /**
   * An Async wrapper for DescribeAcmeExternalAccountBinding that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename DescribeAcmeExternalAccountBindingRequestT = Model::DescribeAcmeExternalAccountBindingRequest>
  void DescribeAcmeExternalAccountBindingAsync(const DescribeAcmeExternalAccountBindingRequestT& request,
                                               const DescribeAcmeExternalAccountBindingResponseReceivedHandler& handler,
                                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::DescribeAcmeExternalAccountBinding, request, handler, context);
  }

  /**
   * <p>Returns detailed metadata about the specified ACM certificate.</p> <p>If you
   * have just created a certificate using the <code>RequestCertificate</code>
   * action, there is a delay of several seconds before you can retrieve information
   * about it.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/DescribeCertificate">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeCertificateOutcome DescribeCertificate(const Model::DescribeCertificateRequest& request) const;

  /**
   * A Callable wrapper for DescribeCertificate that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeCertificateRequestT = Model::DescribeCertificateRequest>
  Model::DescribeCertificateOutcomeCallable DescribeCertificateCallable(const DescribeCertificateRequestT& request) const {
    return SubmitCallable(&ACMClient::DescribeCertificate, request);
  }

  /**
   * An Async wrapper for DescribeCertificate that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DescribeCertificateRequestT = Model::DescribeCertificateRequest>
  void DescribeCertificateAsync(const DescribeCertificateRequestT& request, const DescribeCertificateResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::DescribeCertificate, request, handler, context);
  }

  /**
   * <p>Exports a private certificate issued by a private certificate authority (CA)
   * or a public certificate for use anywhere. The exported file contains the
   * certificate, the certificate chain, and the encrypted private key associated
   * with the public key that is embedded in the certificate. For security, you must
   * assign a passphrase for the private key when exporting it. </p> <p>For
   * information about exporting and formatting a certificate using the ACM console
   * or CLI, see <a
   * href="https://docs.aws.amazon.com/acm/latest/userguide/export-private.html">Export
   * a private certificate</a> and <a
   * href="https://docs.aws.amazon.com/acm/latest/userguide/export-public-certificate">Export
   * a public certificate</a>.</p>  <p>ACM public certificates created prior to
   * June 17, 2025 cannot be exported.</p> <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/ExportCertificate">AWS
   * API Reference</a></p>
   */
  virtual Model::ExportCertificateOutcome ExportCertificate(const Model::ExportCertificateRequest& request) const;

  /**
   * A Callable wrapper for ExportCertificate that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ExportCertificateRequestT = Model::ExportCertificateRequest>
  Model::ExportCertificateOutcomeCallable ExportCertificateCallable(const ExportCertificateRequestT& request) const {
    return SubmitCallable(&ACMClient::ExportCertificate, request);
  }

  /**
   * An Async wrapper for ExportCertificate that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ExportCertificateRequestT = Model::ExportCertificateRequest>
  void ExportCertificateAsync(const ExportCertificateRequestT& request, const ExportCertificateResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::ExportCertificate, request, handler, context);
  }

  /**
   * <p>Returns the account configuration options associated with an Amazon Web
   * Services account.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/GetAccountConfiguration">AWS
   * API Reference</a></p>
   */
  virtual Model::GetAccountConfigurationOutcome GetAccountConfiguration(const Model::GetAccountConfigurationRequest& request = {}) const;

  /**
   * A Callable wrapper for GetAccountConfiguration that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetAccountConfigurationRequestT = Model::GetAccountConfigurationRequest>
  Model::GetAccountConfigurationOutcomeCallable GetAccountConfigurationCallable(const GetAccountConfigurationRequestT& request = {}) const {
    return SubmitCallable(&ACMClient::GetAccountConfiguration, request);
  }

  /**
   * An Async wrapper for GetAccountConfiguration that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetAccountConfigurationRequestT = Model::GetAccountConfigurationRequest>
  void GetAccountConfigurationAsync(const GetAccountConfigurationResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                    const GetAccountConfigurationRequestT& request = {}) const {
    return SubmitAsync(&ACMClient::GetAccountConfiguration, request, handler, context);
  }

  /**
   * <p>Retrieves the key ID and MAC key credentials for an external account binding.
   * These credentials are used by ACME clients during account registration to bind
   * to the endpoint.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/GetAcmeExternalAccountBindingCredentials">AWS
   * API Reference</a></p>
   */
  virtual Model::GetAcmeExternalAccountBindingCredentialsOutcome GetAcmeExternalAccountBindingCredentials(
      const Model::GetAcmeExternalAccountBindingCredentialsRequest& request) const;

  /**
   * A Callable wrapper for GetAcmeExternalAccountBindingCredentials that returns a future to the operation so that it can be executed in
   * parallel to other requests.
   */
  template <typename GetAcmeExternalAccountBindingCredentialsRequestT = Model::GetAcmeExternalAccountBindingCredentialsRequest>
  Model::GetAcmeExternalAccountBindingCredentialsOutcomeCallable GetAcmeExternalAccountBindingCredentialsCallable(
      const GetAcmeExternalAccountBindingCredentialsRequestT& request) const {
    return SubmitCallable(&ACMClient::GetAcmeExternalAccountBindingCredentials, request);
  }

  /**
   * An Async wrapper for GetAcmeExternalAccountBindingCredentials that queues the request into a thread executor and triggers associated
   * callback when operation has finished.
   */
  template <typename GetAcmeExternalAccountBindingCredentialsRequestT = Model::GetAcmeExternalAccountBindingCredentialsRequest>
  void GetAcmeExternalAccountBindingCredentialsAsync(
      const GetAcmeExternalAccountBindingCredentialsRequestT& request,
      const GetAcmeExternalAccountBindingCredentialsResponseReceivedHandler& handler,
      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::GetAcmeExternalAccountBindingCredentials, request, handler, context);
  }

  /**
   * <p>Retrieves a certificate and its certificate chain. The certificate may be
   * either a public or private certificate issued using the ACM
   * <code>RequestCertificate</code> action, or a certificate imported into ACM using
   * the <code>ImportCertificate</code> action. The chain consists of the certificate
   * of the issuing CA and the intermediate certificates of any other subordinate
   * CAs. All of the certificates are base64 encoded. You can use <a
   * href="https://wiki.openssl.org/index.php/Command_Line_Utilities">OpenSSL</a> to
   * decode the certificates and inspect individual fields.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/GetCertificate">AWS
   * API Reference</a></p>
   */
  virtual Model::GetCertificateOutcome GetCertificate(const Model::GetCertificateRequest& request) const;

  /**
   * A Callable wrapper for GetCertificate that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetCertificateRequestT = Model::GetCertificateRequest>
  Model::GetCertificateOutcomeCallable GetCertificateCallable(const GetCertificateRequestT& request) const {
    return SubmitCallable(&ACMClient::GetCertificate, request);
  }

  /**
   * An Async wrapper for GetCertificate that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetCertificateRequestT = Model::GetCertificateRequest>
  void GetCertificateAsync(const GetCertificateRequestT& request, const GetCertificateResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::GetCertificate, request, handler, context);
  }

  /**
   * <p>Returns the organization's configuration for Certificate inventory for
   * organizations. The certificate inventory is the set of certificates observed in
   * the organization's accounts. The configuration says which Regions and accounts
   * are collected, how long data is kept, and whether collection is on. It also
   * shows how far setup has progressed, the organization's AWS Certificate Manager
   * (ACM) plan (Essentials or Pro), and whether Certificate actions for
   * organizations are on. Certificate actions are the operations that act on
   * certificates and certificate authorities in the organization's member
   * accounts.</p> <p>The caller must be the organization's management account or its
   * delegated administrator. If the caller's account is not in an organization, or
   * the caller is neither of these accounts, the operation returns
   * AccessDeniedException. The message names the unmet condition. Before the first
   * PutInventoryConfiguration call, the operation returns
   * ResourceNotFoundException.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/GetInventoryConfiguration">AWS
   * API Reference</a></p>
   */
  virtual Model::GetInventoryConfigurationOutcome GetInventoryConfiguration(
      const Model::GetInventoryConfigurationRequest& request = {}) const;

  /**
   * A Callable wrapper for GetInventoryConfiguration that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetInventoryConfigurationRequestT = Model::GetInventoryConfigurationRequest>
  Model::GetInventoryConfigurationOutcomeCallable GetInventoryConfigurationCallable(
      const GetInventoryConfigurationRequestT& request = {}) const {
    return SubmitCallable(&ACMClient::GetInventoryConfiguration, request);
  }

  /**
   * An Async wrapper for GetInventoryConfiguration that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetInventoryConfigurationRequestT = Model::GetInventoryConfigurationRequest>
  void GetInventoryConfigurationAsync(const GetInventoryConfigurationResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                      const GetInventoryConfigurationRequestT& request = {}) const {
    return SubmitAsync(&ACMClient::GetInventoryConfiguration, request, handler, context);
  }

  /**
   * <p>Returns certificate counts from Certificate inventory for organizations,
   * broken down by the requested aggregates. The certificate inventory is the set of
   * certificates observed in the organization's accounts. An aggregate groups the
   * count by one property, such as Region or key algorithm. Every aggregate except
   * EXPIRY_WINDOW is ranked: it lists groups largest first and omits empty
   * groups.</p> <p>The counts are precomputed, so the response and each aggregate
   * result carry their own UpdatedAt, which can be earlier than the request. For a
   * count under any other filter, use SearchInventory, whose TotalCount is computed
   * at query time.</p> <p>Each aggregate is computed on its own, so one aggregate
   * can be FAILED while the others are COMPLETE. Before the first
   * PutInventoryConfiguration call, and while ProvisioningStatus is ENABLING, the
   * counts might not be computed yet. Until they are, CertificateCount is 0 and
   * UpdatedAt is absent. Ranked aggregates are COMPLETE with an empty Groups list.
   * EXPIRY_WINDOW is FAILED until the first daily EXPIRY_WINDOW computation has run.
   * While Status is DISABLED, retained data is served until retention removes
   * it.</p> <p>The caller must be the organization's management account or its
   * delegated administrator. If the caller's account is not in an organization, or
   * the caller is neither of these accounts, the operation returns
   * AccessDeniedException. The message names the unmet condition.
   * GetInventoryInsights does not return ResourceNotFoundException. Before the first
   * PutInventoryConfiguration call, only the management account can call it; a
   * delegated administrator receives AccessDeniedException.</p> <p>A repeated
   * aggregate returns ValidationException. An entry that selects no aggregate, or
   * more than one, also returns ValidationException.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/GetInventoryInsights">AWS
   * API Reference</a></p>
   */
  virtual Model::GetInventoryInsightsOutcome GetInventoryInsights(const Model::GetInventoryInsightsRequest& request) const;

  /**
   * A Callable wrapper for GetInventoryInsights that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetInventoryInsightsRequestT = Model::GetInventoryInsightsRequest>
  Model::GetInventoryInsightsOutcomeCallable GetInventoryInsightsCallable(const GetInventoryInsightsRequestT& request) const {
    return SubmitCallable(&ACMClient::GetInventoryInsights, request);
  }

  /**
   * An Async wrapper for GetInventoryInsights that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetInventoryInsightsRequestT = Model::GetInventoryInsightsRequest>
  void GetInventoryInsightsAsync(const GetInventoryInsightsRequestT& request, const GetInventoryInsightsResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::GetInventoryInsights, request, handler, context);
  }

  /**
   * <p>Imports a certificate into Certificate Manager (ACM) to use with services
   * that are integrated with ACM. Note that <a
   * href="https://docs.aws.amazon.com/acm/latest/userguide/acm-services.html">integrated
   * services</a> allow only certificate types and keys they support to be associated
   * with their resources. Further, their support differs depending on whether the
   * certificate is imported into IAM or into ACM. For more information, see the
   * documentation for each service. For more information about importing
   * certificates into ACM, see <a
   * href="https://docs.aws.amazon.com/acm/latest/userguide/import-certificate.html">Importing
   * Certificates</a> in the <i>Certificate Manager User Guide</i>. </p>
   * <p>ACM does not provide <a
   * href="https://docs.aws.amazon.com/acm/latest/userguide/acm-renewal.html">managed
   * renewal</a> for certificates that you import.</p>  <p>Note the following
   * guidelines when importing third party certificates:</p> <ul> <li> <p>You must
   * enter the private key that matches the certificate you are importing.</p> </li>
   * <li> <p>The private key must be unencrypted. You cannot import a private key
   * that is protected by a password or a passphrase.</p> </li> <li> <p>The private
   * key must be no larger than 5 KB (5,120 bytes).</p> </li> <li> <p>The
   * certificate, private key, and certificate chain must be PEM-encoded.</p> </li>
   * <li> <p>The current time must be between the <code>Not Before</code> and
   * <code>Not After</code> certificate fields.</p> </li> <li> <p>The
   * <code>Issuer</code> field must not be empty.</p> </li> <li> <p>The OCSP
   * authority URL, if present, must not exceed 1000 characters.</p> </li> <li> <p>To
   * import a new certificate, omit the <code>CertificateArn</code> argument. Include
   * this argument only when you want to replace a previously imported
   * certificate.</p> </li> <li> <p>When you import a certificate by using the CLI,
   * you must specify the certificate, the certificate chain, and the private key by
   * their file names preceded by <code>fileb://</code>. For example, you can specify
   * a certificate saved in the <code>C:\temp</code> folder as
   * <code>fileb://C:\temp\certificate_to_import.pem</code>. If you are making an
   * HTTP or HTTPS Query request, include these arguments as BLOBs. </p> </li> <li>
   * <p>When you import a certificate by using an SDK, you must specify the
   * certificate, the certificate chain, and the private key files in the manner
   * required by the programming language you're using. </p> </li> <li> <p>The
   * cryptographic algorithm of an imported certificate must match the algorithm of
   * the signing CA. For example, if the signing CA key type is RSA, then the
   * certificate key type must also be RSA.</p> </li> </ul> <p>This operation returns
   * the <a
   * href="https://docs.aws.amazon.com/general/latest/gr/aws-arns-and-namespaces.html">Amazon
   * Resource Name (ARN)</a> of the imported certificate.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/ImportCertificate">AWS
   * API Reference</a></p>
   */
  virtual Model::ImportCertificateOutcome ImportCertificate(const Model::ImportCertificateRequest& request) const;

  /**
   * A Callable wrapper for ImportCertificate that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ImportCertificateRequestT = Model::ImportCertificateRequest>
  Model::ImportCertificateOutcomeCallable ImportCertificateCallable(const ImportCertificateRequestT& request) const {
    return SubmitCallable(&ACMClient::ImportCertificate, request);
  }

  /**
   * An Async wrapper for ImportCertificate that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ImportCertificateRequestT = Model::ImportCertificateRequest>
  void ImportCertificateAsync(const ImportCertificateRequestT& request, const ImportCertificateResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::ImportCertificate, request, handler, context);
  }

  /**
   * <p>Retrieves a list of ACME accounts registered with the specified ACME
   * endpoint. ACME accounts are created when clients use external account binding
   * credentials to register.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/ListAcmeAccounts">AWS
   * API Reference</a></p>
   */
  virtual Model::ListAcmeAccountsOutcome ListAcmeAccounts(const Model::ListAcmeAccountsRequest& request) const;

  /**
   * A Callable wrapper for ListAcmeAccounts that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListAcmeAccountsRequestT = Model::ListAcmeAccountsRequest>
  Model::ListAcmeAccountsOutcomeCallable ListAcmeAccountsCallable(const ListAcmeAccountsRequestT& request) const {
    return SubmitCallable(&ACMClient::ListAcmeAccounts, request);
  }

  /**
   * An Async wrapper for ListAcmeAccounts that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListAcmeAccountsRequestT = Model::ListAcmeAccountsRequest>
  void ListAcmeAccountsAsync(const ListAcmeAccountsRequestT& request, const ListAcmeAccountsResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::ListAcmeAccounts, request, handler, context);
  }

  /**
   * <p>Retrieves a list of domain validations for the specified ACME
   * endpoint.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/ListAcmeDomainValidations">AWS
   * API Reference</a></p>
   */
  virtual Model::ListAcmeDomainValidationsOutcome ListAcmeDomainValidations(const Model::ListAcmeDomainValidationsRequest& request) const;

  /**
   * A Callable wrapper for ListAcmeDomainValidations that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListAcmeDomainValidationsRequestT = Model::ListAcmeDomainValidationsRequest>
  Model::ListAcmeDomainValidationsOutcomeCallable ListAcmeDomainValidationsCallable(
      const ListAcmeDomainValidationsRequestT& request) const {
    return SubmitCallable(&ACMClient::ListAcmeDomainValidations, request);
  }

  /**
   * An Async wrapper for ListAcmeDomainValidations that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListAcmeDomainValidationsRequestT = Model::ListAcmeDomainValidationsRequest>
  void ListAcmeDomainValidationsAsync(const ListAcmeDomainValidationsRequestT& request,
                                      const ListAcmeDomainValidationsResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::ListAcmeDomainValidations, request, handler, context);
  }

  /**
   * <p>Retrieves a list of ACME endpoints in your account. Use this operation to
   * view all configured ACME endpoints and their current status.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/ListAcmeEndpoints">AWS
   * API Reference</a></p>
   */
  virtual Model::ListAcmeEndpointsOutcome ListAcmeEndpoints(const Model::ListAcmeEndpointsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListAcmeEndpoints that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListAcmeEndpointsRequestT = Model::ListAcmeEndpointsRequest>
  Model::ListAcmeEndpointsOutcomeCallable ListAcmeEndpointsCallable(const ListAcmeEndpointsRequestT& request = {}) const {
    return SubmitCallable(&ACMClient::ListAcmeEndpoints, request);
  }

  /**
   * An Async wrapper for ListAcmeEndpoints that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListAcmeEndpointsRequestT = Model::ListAcmeEndpointsRequest>
  void ListAcmeEndpointsAsync(const ListAcmeEndpointsResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                              const ListAcmeEndpointsRequestT& request = {}) const {
    return SubmitAsync(&ACMClient::ListAcmeEndpoints, request, handler, context);
  }

  /**
   * <p>Retrieves a list of external account bindings for the specified ACME
   * endpoint.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/ListAcmeExternalAccountBindings">AWS
   * API Reference</a></p>
   */
  virtual Model::ListAcmeExternalAccountBindingsOutcome ListAcmeExternalAccountBindings(
      const Model::ListAcmeExternalAccountBindingsRequest& request) const;

  /**
   * A Callable wrapper for ListAcmeExternalAccountBindings that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListAcmeExternalAccountBindingsRequestT = Model::ListAcmeExternalAccountBindingsRequest>
  Model::ListAcmeExternalAccountBindingsOutcomeCallable ListAcmeExternalAccountBindingsCallable(
      const ListAcmeExternalAccountBindingsRequestT& request) const {
    return SubmitCallable(&ACMClient::ListAcmeExternalAccountBindings, request);
  }

  /**
   * An Async wrapper for ListAcmeExternalAccountBindings that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename ListAcmeExternalAccountBindingsRequestT = Model::ListAcmeExternalAccountBindingsRequest>
  void ListAcmeExternalAccountBindingsAsync(const ListAcmeExternalAccountBindingsRequestT& request,
                                            const ListAcmeExternalAccountBindingsResponseReceivedHandler& handler,
                                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::ListAcmeExternalAccountBindings, request, handler, context);
  }

  /**
   * <p>Returns per-domain validation summaries for an ACM certificate. Each summary
   * includes the domain name, the active validation configuration, and the requested
   * validation configuration when a validation method migration is in progress. You
   * can use the results to monitor the progress of an email-to-DNS validation
   * migration and to retrieve the CNAME records required for DNS
   * validation.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/ListCertificateDomainValidations">AWS
   * API Reference</a></p>
   */
  virtual Model::ListCertificateDomainValidationsOutcome ListCertificateDomainValidations(
      const Model::ListCertificateDomainValidationsRequest& request) const;

  /**
   * A Callable wrapper for ListCertificateDomainValidations that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename ListCertificateDomainValidationsRequestT = Model::ListCertificateDomainValidationsRequest>
  Model::ListCertificateDomainValidationsOutcomeCallable ListCertificateDomainValidationsCallable(
      const ListCertificateDomainValidationsRequestT& request) const {
    return SubmitCallable(&ACMClient::ListCertificateDomainValidations, request);
  }

  /**
   * An Async wrapper for ListCertificateDomainValidations that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename ListCertificateDomainValidationsRequestT = Model::ListCertificateDomainValidationsRequest>
  void ListCertificateDomainValidationsAsync(const ListCertificateDomainValidationsRequestT& request,
                                             const ListCertificateDomainValidationsResponseReceivedHandler& handler,
                                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::ListCertificateDomainValidations, request, handler, context);
  }

  /**
   * <p>Retrieves a list of certificate ARNs and domain names. You can request that
   * only certificates that match a specific status be listed. You can also filter by
   * specific attributes of the certificate. Default filtering returns only
   * <code>RSA_2048</code> certificates. For more information, see
   * <a>Filters</a>.</p>  <p>By default, this action does not return
   * certificates with a <code>CertificateKeyPairOrigin</code> of <code>ACME</code>.
   * To include ACME certificates, specify <code>ACME</code> in the
   * <code>CertificateKeyPairOrigins</code> filter.</p>   <p>By default,
   * this action does not return certificates with a <code>RootHierarchyType</code>
   * of <code>N2_AMAZON_MANAGED</code> or <code>N2_SFG2_AMAZON_MANAGED</code>. To
   * list only Amazon N2 certificates, specify one or both of these values in the
   * <code>RootHierarchyTypes</code> filter.</p> <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/ListCertificates">AWS
   * API Reference</a></p>
   */
  virtual Model::ListCertificatesOutcome ListCertificates(const Model::ListCertificatesRequest& request = {}) const;

  /**
   * A Callable wrapper for ListCertificates that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListCertificatesRequestT = Model::ListCertificatesRequest>
  Model::ListCertificatesOutcomeCallable ListCertificatesCallable(const ListCertificatesRequestT& request = {}) const {
    return SubmitCallable(&ACMClient::ListCertificates, request);
  }

  /**
   * An Async wrapper for ListCertificates that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListCertificatesRequestT = Model::ListCertificatesRequest>
  void ListCertificatesAsync(const ListCertificatesResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                             const ListCertificatesRequestT& request = {}) const {
    return SubmitAsync(&ACMClient::ListCertificates, request, handler, context);
  }

  /**
   * <p>Lists the open findings for one certificate. Returns one page of findings and
   * the total number of findings.</p> <p>A finding says that a certificate series
   * has a problem you can fix, and how severe it is. A series is the set of
   * certificates that one AWS Certificate Manager (ACM) certificate holds across
   * renewals and reimports. A certificate's findings are the open findings of every
   * series in which it is a current certificate. A rule that passes or does not
   * apply produces no finding, so a certificate with no problems returns an empty
   * list.</p> <p>Findings are sorted by severity, highest first, and then by RuleId
   * in alphabetical order. Ties are broken in a fixed order that is unique to each
   * finding, so paging returns every finding at least once. A finding can change
   * while you page, for example when its severity rises. Then it is returned again,
   * with its new values, at the top of a later page. Its FindingId does not change,
   * so you can replace the copy you already have.</p> <p>To read the next page,
   * repeat the request with the NextToken from the previous response. Keep the same
   * CertificateIdentifier and Severity. A NextToken from a request with a different
   * CertificateIdentifier or Severity returns ValidationException.</p> <p>Every
   * response also reports the certificate's HighestFindingSeverity. It is
   * NOT_EVALUATED until the certificate's findings have been evaluated.</p> <p>The
   * caller must be the organization's management account or its delegated
   * administrator. If the caller's account is not in an organization, or the caller
   * is neither of these accounts, the operation returns AccessDeniedException. The
   * message names the unmet condition.</p> <p>The operation returns
   * ResourceNotFoundException in two cases, each with its own message:</p> <ul>
   * <li>The inventory is not configured: no PutInventoryConfiguration call has
   * run.</li> <li>The inventory has no certificate with the identifier.</li> </ul>
   * <p>Do not match on the message to tell the cases apart.
   * GetInventoryConfiguration says whether the inventory is configured.</p>
   * <p>Before the first PutInventoryConfiguration call, only the management account
   * can call it; a delegated administrator receives
   * AccessDeniedException.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/ListInventoryFindings">AWS
   * API Reference</a></p>
   */
  virtual Model::ListInventoryFindingsOutcome ListInventoryFindings(const Model::ListInventoryFindingsRequest& request) const;

  /**
   * A Callable wrapper for ListInventoryFindings that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListInventoryFindingsRequestT = Model::ListInventoryFindingsRequest>
  Model::ListInventoryFindingsOutcomeCallable ListInventoryFindingsCallable(const ListInventoryFindingsRequestT& request) const {
    return SubmitCallable(&ACMClient::ListInventoryFindings, request);
  }

  /**
   * An Async wrapper for ListInventoryFindings that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListInventoryFindingsRequestT = Model::ListInventoryFindingsRequest>
  void ListInventoryFindingsAsync(const ListInventoryFindingsRequestT& request, const ListInventoryFindingsResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::ListInventoryFindings, request, handler, context);
  }

  /**
   * <p>Lists the resources that one certificate maps to: AWS Certificate Manager
   * certificates, AWS Private Certificate Authority (AWS Private CA) certificates,
   * and AWS Private CA certificate authorities. Returns one page of related
   * resources and the total number of related resources.</p> <p>Related resources
   * are sorted by ResourceArn, in ascending order. To read the next page, repeat the
   * request with the NextToken from the previous response and the same
   * CertificateIdentifier. A NextToken from a request for a different certificate
   * returns ValidationException.</p> <p>The caller must be the organization's
   * management account or its delegated administrator. If the caller's account is
   * not in an organization, or the caller is neither of these accounts, the
   * operation returns AccessDeniedException. The message names the unmet
   * condition.</p> <p>The operation returns ResourceNotFoundException before the
   * first PutInventoryConfiguration call. Until then, only the management account
   * can call it; a delegated administrator receives AccessDeniedException. It also
   * returns ResourceNotFoundException when the inventory has no certificate with the
   * identifier.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/ListInventoryRelatedResources">AWS
   * API Reference</a></p>
   */
  virtual Model::ListInventoryRelatedResourcesOutcome ListInventoryRelatedResources(
      const Model::ListInventoryRelatedResourcesRequest& request) const;

  /**
   * A Callable wrapper for ListInventoryRelatedResources that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListInventoryRelatedResourcesRequestT = Model::ListInventoryRelatedResourcesRequest>
  Model::ListInventoryRelatedResourcesOutcomeCallable ListInventoryRelatedResourcesCallable(
      const ListInventoryRelatedResourcesRequestT& request) const {
    return SubmitCallable(&ACMClient::ListInventoryRelatedResources, request);
  }

  /**
   * An Async wrapper for ListInventoryRelatedResources that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListInventoryRelatedResourcesRequestT = Model::ListInventoryRelatedResourcesRequest>
  void ListInventoryRelatedResourcesAsync(const ListInventoryRelatedResourcesRequestT& request,
                                          const ListInventoryRelatedResourcesResponseReceivedHandler& handler,
                                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::ListInventoryRelatedResources, request, handler, context);
  }

  /**
   * <p>Lists the places where one certificate was observed in use, such as load
   * balancers and Amazon CloudFront distributions. Returns one page of usages and
   * the total number of usages.</p> <p>Usages are sorted by target, in ascending
   * order. To read the next page, repeat the request with the NextToken from the
   * previous response and the same CertificateIdentifier. A NextToken from a request
   * for a different certificate returns ValidationException.</p> <p>The caller must
   * be the organization's management account or its delegated administrator. If the
   * caller's account is not in an organization, or the caller is neither of these
   * accounts, the operation returns AccessDeniedException. The message names the
   * unmet condition.</p> <p>The operation returns ResourceNotFoundException before
   * the first PutInventoryConfiguration call. Until then, only the management
   * account can call it; a delegated administrator receives AccessDeniedException.
   * It also returns ResourceNotFoundException when the inventory has no certificate
   * with the identifier.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/ListInventoryUsages">AWS
   * API Reference</a></p>
   */
  virtual Model::ListInventoryUsagesOutcome ListInventoryUsages(const Model::ListInventoryUsagesRequest& request) const;

  /**
   * A Callable wrapper for ListInventoryUsages that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListInventoryUsagesRequestT = Model::ListInventoryUsagesRequest>
  Model::ListInventoryUsagesOutcomeCallable ListInventoryUsagesCallable(const ListInventoryUsagesRequestT& request) const {
    return SubmitCallable(&ACMClient::ListInventoryUsages, request);
  }

  /**
   * An Async wrapper for ListInventoryUsages that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListInventoryUsagesRequestT = Model::ListInventoryUsagesRequest>
  void ListInventoryUsagesAsync(const ListInventoryUsagesRequestT& request, const ListInventoryUsagesResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::ListInventoryUsages, request, handler, context);
  }

  /**
   * <p>Lists the tags that have been applied to the ACM certificate. Use the
   * certificate's Amazon Resource Name (ARN) to specify the certificate. To add a
   * tag to an ACM certificate, use the <a>AddTagsToCertificate</a> action. To delete
   * a tag, use the <a>RemoveTagsFromCertificate</a> action. </p>  <p>This
   * action applies only to the <code>certificate</code> resource type. For all other
   * ACM resource types, use <a>ListTagsForResource</a> instead.</p>
   * <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/ListTagsForCertificate">AWS
   * API Reference</a></p>
   */
  virtual Model::ListTagsForCertificateOutcome ListTagsForCertificate(const Model::ListTagsForCertificateRequest& request) const;

  /**
   * A Callable wrapper for ListTagsForCertificate that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListTagsForCertificateRequestT = Model::ListTagsForCertificateRequest>
  Model::ListTagsForCertificateOutcomeCallable ListTagsForCertificateCallable(const ListTagsForCertificateRequestT& request) const {
    return SubmitCallable(&ACMClient::ListTagsForCertificate, request);
  }

  /**
   * An Async wrapper for ListTagsForCertificate that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListTagsForCertificateRequestT = Model::ListTagsForCertificateRequest>
  void ListTagsForCertificateAsync(const ListTagsForCertificateRequestT& request,
                                   const ListTagsForCertificateResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::ListTagsForCertificate, request, handler, context);
  }

  /**
   * <p>Lists the tags associated with an ACM resource.</p>  <p>Use this action
   * for all ACM resource types except the <code>certificate</code> resource type.
   * For certificate resources, use <a>ListTagsForCertificate</a> instead.</p>
   *  <p>To add one or more tags, use the <a>TagResource</a> action. To remove
   * one or more tags, use the <a>UntagResource</a> action.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/ListTagsForResource">AWS
   * API Reference</a></p>
   */
  virtual Model::ListTagsForResourceOutcome ListTagsForResource(const Model::ListTagsForResourceRequest& request) const;

  /**
   * A Callable wrapper for ListTagsForResource that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListTagsForResourceRequestT = Model::ListTagsForResourceRequest>
  Model::ListTagsForResourceOutcomeCallable ListTagsForResourceCallable(const ListTagsForResourceRequestT& request) const {
    return SubmitCallable(&ACMClient::ListTagsForResource, request);
  }

  /**
   * An Async wrapper for ListTagsForResource that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListTagsForResourceRequestT = Model::ListTagsForResourceRequest>
  void ListTagsForResourceAsync(const ListTagsForResourceRequestT& request, const ListTagsForResourceResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::ListTagsForResource, request, handler, context);
  }

  /**
   * <p>Adds or modifies account-level configurations in ACM. </p> <p>The supported
   * configuration option is <code>DaysBeforeExpiry</code>. This option specifies the
   * number of days prior to certificate expiration when ACM starts generating
   * <code>EventBridge</code> events. ACM sends one event per day per certificate
   * until the certificate expires. By default, accounts receive events starting 45
   * days before certificate expiration.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/PutAccountConfiguration">AWS
   * API Reference</a></p>
   */
  virtual Model::PutAccountConfigurationOutcome PutAccountConfiguration(const Model::PutAccountConfigurationRequest& request) const;

  /**
   * A Callable wrapper for PutAccountConfiguration that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename PutAccountConfigurationRequestT = Model::PutAccountConfigurationRequest>
  Model::PutAccountConfigurationOutcomeCallable PutAccountConfigurationCallable(const PutAccountConfigurationRequestT& request) const {
    return SubmitCallable(&ACMClient::PutAccountConfiguration, request);
  }

  /**
   * An Async wrapper for PutAccountConfiguration that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename PutAccountConfigurationRequestT = Model::PutAccountConfigurationRequest>
  void PutAccountConfigurationAsync(const PutAccountConfigurationRequestT& request,
                                    const PutAccountConfigurationResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::PutAccountConfiguration, request, handler, context);
  }

  /**
   * <p>Sets the organization's configuration for Certificate inventory for
   * organizations, and returns it. The certificate inventory is the set of
   * certificates observed in the organization's accounts.</p> <p>The first call with
   * Status ENABLED creates the configuration. The Region of that call becomes the
   * home Region, and later calls must be made there. Setup in the organization's
   * accounts continues after the call returns. To follow it, read ProvisioningStatus
   * with GetInventoryConfiguration.</p> <p>The caller must be the organization's
   * management account or its delegated administrator in AWS Organizations.
   * Otherwise, the operation returns AccessDeniedException. The first call starts
   * the organization's AWS Certificate Manager (ACM) plan (Essentials or Pro), so
   * only the management account can make it. A delegated administrator can make
   * later calls as soon as it is registered.</p> <p>The call does not require that
   * AWS Organizations trusted access is on, that all features are enabled in the
   * organization, or that a delegated administrator is registered. Setup requires
   * them. If a requirement is not met, GetInventoryConfiguration shows
   * ProvisioningStatus FAILED, with a reason code and a message.</p> <p>The
   * operation returns ConflictException for these calls:</p> <ul> <li>A first call
   * with Status DISABLED.</li> <li>A call from a Region other than the home
   * Region.</li> <li>A call while a previous change is still being set up, unless it
   * repeats the stored configuration.</li> </ul> <p>DataRetentionDays is not kept
   * when you omit it. A call without it sets retention to 90 days, even if a
   * different value is stored.</p> <p>LifecycleManagement turns Certificate actions
   * for organizations on or off. Certificate actions are the operations that act on
   * certificates and certificate authorities in the organization's member accounts.
   * Omit LifecycleManagement to keep the stored value. The first call can turn
   * certificate actions on, and no registered delegated administrator is needed.
   * Status DISABLED also turns certificate actions off. Turning them on while Status
   * is DISABLED returns ValidationException. To follow setup in the member accounts,
   * read LifecycleManagement.ProvisioningStatus with GetInventoryConfiguration.</p>
   * <p>ExpiryNotification sets certificate expiry notifications. Omit it to keep the
   * stored setting, or set Enabled to false to turn notifications off. With Enabled
   * true, Channel and TopicArn are required. The topic must be a standard (non-FIFO)
   * Amazon SNS topic in the management account and the home Region. It must also be
   * in the partition of the endpoint you call. Otherwise, the operation returns
   * ValidationException. Each save with Enabled true verifies the topic again after
   * the call returns. To follow it, read LastDeliveryStatus with
   * GetInventoryConfiguration.</p> <p>A call that repeats the stored configuration
   * returns it, even while a previous change is still being set up. To retry a
   * failed setup, repeat the call with Status ENABLED after ProvisioningStatus is
   * FAILED. With ExpiryNotification Enabled true, a repeated call also verifies the
   * topic again.</p> <p>InventoryTier names the organization's ACM plan: Essentials
   * or Pro. It is optional. Omit it to keep the current plan. While the organization
   * has no plan, such as on the first call, a call with Status ENABLED must name
   * one. Otherwise, it returns ValidationException. With Status ENABLED, the named
   * plan is the plan to subscribe to. The first plan and a higher plan take effect
   * immediately. A lower plan takes effect at the end of the billing period.</p>
   * <p>With Status DISABLED, InventoryTier is ignored. Certificate actions turn off
   * immediately. The plan ends at the end of the billing period, and collection
   * stays on until then. Repeating the DISABLED call before then does not change the
   * plan again. If the organization has no plan, a DISABLED call turns collection
   * off immediately.</p> <p>Until the plan ends, a Status ENABLED call that omits
   * InventoryTier leaves the end in place. To read the scheduled end, use
   * InventoryTierConfiguration.ScheduledChange in GetInventoryConfiguration. A call
   * that names the ending plan returns ConflictException. A call that names the
   * other plan replaces the scheduled end with that plan. A scheduled downgrade
   * cannot be taken back either. While one is scheduled, a call that names the plan
   * in effect returns ConflictException.</p> <p>Only the management account can
   * start, change, or end the plan. A delegated administrator call that would do so
   * returns AccessDeniedException. A delegated administrator call succeeds when it
   * omits InventoryTier or names the plan last requested. While the plan is
   * scheduled to end, there is no requested plan, so a delegated administrator call
   * that names any plan returns AccessDeniedException. The response does not include
   * the plan. Read InventoryTierConfiguration with GetInventoryConfiguration, which
   * can take a few seconds to show a change.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/PutInventoryConfiguration">AWS
   * API Reference</a></p>
   */
  virtual Model::PutInventoryConfigurationOutcome PutInventoryConfiguration(const Model::PutInventoryConfigurationRequest& request) const;

  /**
   * A Callable wrapper for PutInventoryConfiguration that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename PutInventoryConfigurationRequestT = Model::PutInventoryConfigurationRequest>
  Model::PutInventoryConfigurationOutcomeCallable PutInventoryConfigurationCallable(
      const PutInventoryConfigurationRequestT& request) const {
    return SubmitCallable(&ACMClient::PutInventoryConfiguration, request);
  }

  /**
   * An Async wrapper for PutInventoryConfiguration that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename PutInventoryConfigurationRequestT = Model::PutInventoryConfigurationRequest>
  void PutInventoryConfigurationAsync(const PutInventoryConfigurationRequestT& request,
                                      const PutInventoryConfigurationResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::PutInventoryConfiguration, request, handler, context);
  }

  /**
   * <p>Remove one or more tags from an ACM certificate. A tag consists of a
   * key-value pair. If you do not specify the value portion of the tag when calling
   * this function, the tag will be removed regardless of value. If you specify a
   * value, the tag is removed only if it is associated with the specified value.
   * </p>  <p>This action applies only to the <code>certificate</code> resource
   * type. For all other ACM resource types, use <a>UntagResource</a> instead.</p>
   *  <p>To add tags to a certificate, use the <a>AddTagsToCertificate</a>
   * action. To view all of the tags that have been applied to a specific ACM
   * certificate, use the <a>ListTagsForCertificate</a> action. </p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/RemoveTagsFromCertificate">AWS
   * API Reference</a></p>
   */
  virtual Model::RemoveTagsFromCertificateOutcome RemoveTagsFromCertificate(const Model::RemoveTagsFromCertificateRequest& request) const;

  /**
   * A Callable wrapper for RemoveTagsFromCertificate that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename RemoveTagsFromCertificateRequestT = Model::RemoveTagsFromCertificateRequest>
  Model::RemoveTagsFromCertificateOutcomeCallable RemoveTagsFromCertificateCallable(
      const RemoveTagsFromCertificateRequestT& request) const {
    return SubmitCallable(&ACMClient::RemoveTagsFromCertificate, request);
  }

  /**
   * An Async wrapper for RemoveTagsFromCertificate that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename RemoveTagsFromCertificateRequestT = Model::RemoveTagsFromCertificateRequest>
  void RemoveTagsFromCertificateAsync(const RemoveTagsFromCertificateRequestT& request,
                                      const RemoveTagsFromCertificateResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::RemoveTagsFromCertificate, request, handler, context);
  }

  /**
   * <p>Renews an <a
   * href="https://docs.aws.amazon.com/acm/latest/userguide/managed-renewal.html">eligible
   * ACM certificate</a>. In order to renew your Amazon Web Services Private CA
   * certificates with ACM, you must first <a
   * href="https://docs.aws.amazon.com/privateca/latest/userguide/assign-permissions.html#PcaPermissions">grant
   * the ACM service principal permission to do so</a>. For more information, see <a
   * href="https://docs.aws.amazon.com/acm/latest/userguide/managed-renewal.html">Testing
   * Managed Renewal</a> in the ACM User Guide.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/RenewCertificate">AWS
   * API Reference</a></p>
   */
  virtual Model::RenewCertificateOutcome RenewCertificate(const Model::RenewCertificateRequest& request) const;

  /**
   * A Callable wrapper for RenewCertificate that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename RenewCertificateRequestT = Model::RenewCertificateRequest>
  Model::RenewCertificateOutcomeCallable RenewCertificateCallable(const RenewCertificateRequestT& request) const {
    return SubmitCallable(&ACMClient::RenewCertificate, request);
  }

  /**
   * An Async wrapper for RenewCertificate that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename RenewCertificateRequestT = Model::RenewCertificateRequest>
  void RenewCertificateAsync(const RenewCertificateRequestT& request, const RenewCertificateResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::RenewCertificate, request, handler, context);
  }

  /**
   * <p>Renews an AWS Certificate Manager (ACM) certificate in a member account of
   * the caller's organization. ACM applies the rules of its RenewCertificate
   * operation, including which certificates it can renew. For details, see
   * RenewCertificate in the AWS Certificate Manager API Reference.</p> <p>The caller
   * must be the organization's management account or its delegated administrator.
   * The operation acts in the member account and Region that the certificate ARN
   * names. It returns AccessDeniedException in these cases, and, except where noted,
   * the message names the unmet condition:</p> <ul> <li>The caller's account is not
   * in an organization, or the organization is not active in AWS Certificate
   * Manager.</li> <li>The caller is neither the management account nor the delegated
   * administrator.</li> <li>The certificate is in the caller's own account. Call the
   * ACM operation in that account instead.</li> <li>The organization has no
   * certificate inventory configuration.</li> <li>Certificate actions for
   * organizations are turned off. Certificate actions are the operations that act on
   * certificates and certificate authorities in member accounts. Turn them on with
   * LifecycleManagement in PutInventoryConfiguration.</li> <li>The certificate's
   * Region is outside the RegionalScope of the configuration.</li> <li>The
   * certificate's account is not an active member of the organization, or is outside
   * the AccountScope of the configuration.</li> <li>The Regions enabled for the
   * certificate's account are not recorded yet.</li> <li>AWS Certificate Manager is
   * not authorized to act in the certificate's account, because the account is not
   * in the organization or access setup there has not finished.</li> </ul> <p>If
   * member operations are not available in the Region you call, the operation
   * returns AccessDeniedException with the message Unauthorized, before any of the
   * checks above. An ARN that is malformed, does not name an ACM certificate, is in
   * another partition, or names an unknown Region also returns AccessDeniedException
   * with the message Unauthorized. A call outside the organization's home Region
   * returns ResourceNotFoundException, and the message names the home Region. A
   * certificate ARN whose Region is not enabled for its account, or where ACM is not
   * available, returns ValidationException. A certificate ARN that is too long for
   * the operation to act on, even within the length limit of CertificateArn, also
   * returns ValidationException.</p> <p>Errors that ACM returns in the member
   * account are returned as these errors:</p> <ul> <li>ResourceNotFoundException:
   * ACM did not find the certificate.</li> <li>ConflictException: ACM reports a
   * conflict, such as a certificate state that does not allow the change.</li>
   * <li>ValidationException: ACM rejects the request, or reports that a quota is
   * reached.</li> <li>ThrottlingException: ACM throttles the call.</li> </ul> <p>Any
   * other error returns InternalServerException.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/RenewMemberCertificate">AWS
   * API Reference</a></p>
   */
  virtual Model::RenewMemberCertificateOutcome RenewMemberCertificate(const Model::RenewMemberCertificateRequest& request) const;

  /**
   * A Callable wrapper for RenewMemberCertificate that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename RenewMemberCertificateRequestT = Model::RenewMemberCertificateRequest>
  Model::RenewMemberCertificateOutcomeCallable RenewMemberCertificateCallable(const RenewMemberCertificateRequestT& request) const {
    return SubmitCallable(&ACMClient::RenewMemberCertificate, request);
  }

  /**
   * An Async wrapper for RenewMemberCertificate that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename RenewMemberCertificateRequestT = Model::RenewMemberCertificateRequest>
  void RenewMemberCertificateAsync(const RenewMemberCertificateRequestT& request,
                                   const RenewMemberCertificateResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::RenewMemberCertificate, request, handler, context);
  }

  /**
   * <p>Requests an ACM certificate for use with other Amazon Web Services services.
   * To request an ACM certificate, you must specify a fully qualified domain name
   * (FQDN) in the <code>DomainName</code> parameter. You can also specify additional
   * FQDNs in the <code>SubjectAlternativeNames</code> parameter. </p> <p>If you are
   * requesting a private certificate, domain validation is not required. If you are
   * requesting a public certificate, each domain name that you specify must be
   * validated to verify that you own or control the domain. You can use <a
   * href="https://docs.aws.amazon.com/acm/latest/userguide/gs-acm-validate-dns.html">DNS
   * validation</a> or <a
   * href="https://docs.aws.amazon.com/acm/latest/userguide/gs-acm-validate-email.html">email
   * validation</a>. We recommend that you use DNS validation.</p>  <p>ACM
   * behavior differs from the <a
   * href="https://datatracker.ietf.org/doc/html/rfc6125#appendix-B.2">RFC 6125</a>
   * specification of the certificate validation process. ACM first checks for a
   * Subject Alternative Name, and, if it finds one, ignores the common name
   * (CN).</p>  <p>After successful completion of the
   * <code>RequestCertificate</code> action, there is a delay of several seconds
   * before you can retrieve information about the new certificate.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/RequestCertificate">AWS
   * API Reference</a></p>
   */
  virtual Model::RequestCertificateOutcome RequestCertificate(const Model::RequestCertificateRequest& request) const;

  /**
   * A Callable wrapper for RequestCertificate that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename RequestCertificateRequestT = Model::RequestCertificateRequest>
  Model::RequestCertificateOutcomeCallable RequestCertificateCallable(const RequestCertificateRequestT& request) const {
    return SubmitCallable(&ACMClient::RequestCertificate, request);
  }

  /**
   * An Async wrapper for RequestCertificate that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename RequestCertificateRequestT = Model::RequestCertificateRequest>
  void RequestCertificateAsync(const RequestCertificateRequestT& request, const RequestCertificateResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::RequestCertificate, request, handler, context);
  }

  /**
   * <p>Resends the email that requests domain ownership validation. The domain owner
   * or an authorized representative must approve the ACM certificate before it can
   * be issued. The certificate can be approved by clicking a link in the mail to
   * navigate to the Amazon certificate approval website and then clicking <b>I
   * Approve</b>. However, the validation email can be blocked by spam filters.
   * Therefore, if you do not receive the original mail, you can request that the
   * mail be resent within 72 hours of requesting the ACM certificate. If more than
   * 72 hours have elapsed since your original request or since your last attempt to
   * resend validation mail, you must request a new certificate. For more information
   * about setting up your contact email addresses, see <a
   * href="https://docs.aws.amazon.com/acm/latest/userguide/setup-email.html">Configure
   * Email for your Domain</a>. </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/ResendValidationEmail">AWS
   * API Reference</a></p>
   */
  virtual Model::ResendValidationEmailOutcome ResendValidationEmail(const Model::ResendValidationEmailRequest& request) const;

  /**
   * A Callable wrapper for ResendValidationEmail that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ResendValidationEmailRequestT = Model::ResendValidationEmailRequest>
  Model::ResendValidationEmailOutcomeCallable ResendValidationEmailCallable(const ResendValidationEmailRequestT& request) const {
    return SubmitCallable(&ACMClient::ResendValidationEmail, request);
  }

  /**
   * An Async wrapper for ResendValidationEmail that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ResendValidationEmailRequestT = Model::ResendValidationEmailRequest>
  void ResendValidationEmailAsync(const ResendValidationEmailRequestT& request, const ResendValidationEmailResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::ResendValidationEmail, request, handler, context);
  }

  /**
   * <p>Restores a deleted private certificate authority (CA) in a member account of
   * the caller's organization. AWS Private Certificate Authority (AWS Private CA)
   * applies the rules of its RestoreCertificateAuthority operation, including which
   * CAs can be restored and until when. For details, see RestoreCertificateAuthority
   * in the AWS Private CA API Reference.</p> <p>The caller must be the
   * organization's management account or its delegated administrator, Certificate
   * actions for organizations must be on, and the call must be made in the
   * organization's home Region. For every check and error, see
   * UpdateMemberCertificateAuthority.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/RestoreMemberCertificateAuthority">AWS
   * API Reference</a></p>
   */
  virtual Model::RestoreMemberCertificateAuthorityOutcome RestoreMemberCertificateAuthority(
      const Model::RestoreMemberCertificateAuthorityRequest& request) const;

  /**
   * A Callable wrapper for RestoreMemberCertificateAuthority that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename RestoreMemberCertificateAuthorityRequestT = Model::RestoreMemberCertificateAuthorityRequest>
  Model::RestoreMemberCertificateAuthorityOutcomeCallable RestoreMemberCertificateAuthorityCallable(
      const RestoreMemberCertificateAuthorityRequestT& request) const {
    return SubmitCallable(&ACMClient::RestoreMemberCertificateAuthority, request);
  }

  /**
   * An Async wrapper for RestoreMemberCertificateAuthority that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename RestoreMemberCertificateAuthorityRequestT = Model::RestoreMemberCertificateAuthorityRequest>
  void RestoreMemberCertificateAuthorityAsync(const RestoreMemberCertificateAuthorityRequestT& request,
                                              const RestoreMemberCertificateAuthorityResponseReceivedHandler& handler,
                                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::RestoreMemberCertificateAuthority, request, handler, context);
  }

  /**
   * <p>Revokes an ACME account, preventing it from requesting or revoking
   * certificates. This operation is irreversible.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/RevokeAcmeAccount">AWS
   * API Reference</a></p>
   */
  virtual Model::RevokeAcmeAccountOutcome RevokeAcmeAccount(const Model::RevokeAcmeAccountRequest& request) const;

  /**
   * A Callable wrapper for RevokeAcmeAccount that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename RevokeAcmeAccountRequestT = Model::RevokeAcmeAccountRequest>
  Model::RevokeAcmeAccountOutcomeCallable RevokeAcmeAccountCallable(const RevokeAcmeAccountRequestT& request) const {
    return SubmitCallable(&ACMClient::RevokeAcmeAccount, request);
  }

  /**
   * An Async wrapper for RevokeAcmeAccount that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename RevokeAcmeAccountRequestT = Model::RevokeAcmeAccountRequest>
  void RevokeAcmeAccountAsync(const RevokeAcmeAccountRequestT& request, const RevokeAcmeAccountResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::RevokeAcmeAccount, request, handler, context);
  }

  /**
   * <p>Revokes an external account binding, preventing new ACME accounts from being
   * registered using this binding. Existing ACME accounts that were previously
   * registered using the binding are not affected and must be revoked
   * separately.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/RevokeAcmeExternalAccountBinding">AWS
   * API Reference</a></p>
   */
  virtual Model::RevokeAcmeExternalAccountBindingOutcome RevokeAcmeExternalAccountBinding(
      const Model::RevokeAcmeExternalAccountBindingRequest& request) const;

  /**
   * A Callable wrapper for RevokeAcmeExternalAccountBinding that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename RevokeAcmeExternalAccountBindingRequestT = Model::RevokeAcmeExternalAccountBindingRequest>
  Model::RevokeAcmeExternalAccountBindingOutcomeCallable RevokeAcmeExternalAccountBindingCallable(
      const RevokeAcmeExternalAccountBindingRequestT& request) const {
    return SubmitCallable(&ACMClient::RevokeAcmeExternalAccountBinding, request);
  }

  /**
   * An Async wrapper for RevokeAcmeExternalAccountBinding that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename RevokeAcmeExternalAccountBindingRequestT = Model::RevokeAcmeExternalAccountBindingRequest>
  void RevokeAcmeExternalAccountBindingAsync(const RevokeAcmeExternalAccountBindingRequestT& request,
                                             const RevokeAcmeExternalAccountBindingResponseReceivedHandler& handler,
                                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::RevokeAcmeExternalAccountBinding, request, handler, context);
  }

  /**
   * <p>Revokes a public ACM certificate. You can only revoke certificates that have
   * been previously exported.</p>  <p>Once a certificate is revoked, you
   * cannot reuse the certificate. Revoking a certificate is permanent.</p>
   * <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/RevokeCertificate">AWS
   * API Reference</a></p>
   */
  virtual Model::RevokeCertificateOutcome RevokeCertificate(const Model::RevokeCertificateRequest& request) const;

  /**
   * A Callable wrapper for RevokeCertificate that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename RevokeCertificateRequestT = Model::RevokeCertificateRequest>
  Model::RevokeCertificateOutcomeCallable RevokeCertificateCallable(const RevokeCertificateRequestT& request) const {
    return SubmitCallable(&ACMClient::RevokeCertificate, request);
  }

  /**
   * An Async wrapper for RevokeCertificate that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename RevokeCertificateRequestT = Model::RevokeCertificateRequest>
  void RevokeCertificateAsync(const RevokeCertificateRequestT& request, const RevokeCertificateResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::RevokeCertificate, request, handler, context);
  }

  /**
   * <p>Revokes an AWS Certificate Manager (ACM) certificate in a member account of
   * the caller's organization, and returns the ARN of the revoked certificate. ACM
   * applies the rules of its RevokeCertificate operation, including which
   * certificates it can revoke. For details, see RevokeCertificate in the AWS
   * Certificate Manager API Reference.</p> <p>The caller must be the organization's
   * management account or its delegated administrator, Certificate actions for
   * organizations must be on, and the call must be made in the organization's home
   * Region. For every check and error, see RenewMemberCertificate.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/RevokeMemberCertificate">AWS
   * API Reference</a></p>
   */
  virtual Model::RevokeMemberCertificateOutcome RevokeMemberCertificate(const Model::RevokeMemberCertificateRequest& request) const;

  /**
   * A Callable wrapper for RevokeMemberCertificate that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename RevokeMemberCertificateRequestT = Model::RevokeMemberCertificateRequest>
  Model::RevokeMemberCertificateOutcomeCallable RevokeMemberCertificateCallable(const RevokeMemberCertificateRequestT& request) const {
    return SubmitCallable(&ACMClient::RevokeMemberCertificate, request);
  }

  /**
   * An Async wrapper for RevokeMemberCertificate that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename RevokeMemberCertificateRequestT = Model::RevokeMemberCertificateRequest>
  void RevokeMemberCertificateAsync(const RevokeMemberCertificateRequestT& request,
                                    const RevokeMemberCertificateResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::RevokeMemberCertificate, request, handler, context);
  }

  /**
   * <p>Revokes a certificate that a private certificate authority (CA) in a member
   * account of the caller's organization issued. AWS Private Certificate Authority
   * (AWS Private CA) applies the rules of its RevokeCertificate operation, including
   * which certificates it can revoke. For details, see RevokeCertificate in the AWS
   * Private CA API Reference.</p> <p>The caller must be the organization's
   * management account or its delegated administrator, Certificate actions for
   * organizations must be on, and the call must be made in the organization's home
   * Region. For every check and error, see
   * UpdateMemberCertificateAuthority.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/RevokeMemberIssuedCertificate">AWS
   * API Reference</a></p>
   */
  virtual Model::RevokeMemberIssuedCertificateOutcome RevokeMemberIssuedCertificate(
      const Model::RevokeMemberIssuedCertificateRequest& request) const;

  /**
   * A Callable wrapper for RevokeMemberIssuedCertificate that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename RevokeMemberIssuedCertificateRequestT = Model::RevokeMemberIssuedCertificateRequest>
  Model::RevokeMemberIssuedCertificateOutcomeCallable RevokeMemberIssuedCertificateCallable(
      const RevokeMemberIssuedCertificateRequestT& request) const {
    return SubmitCallable(&ACMClient::RevokeMemberIssuedCertificate, request);
  }

  /**
   * An Async wrapper for RevokeMemberIssuedCertificate that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename RevokeMemberIssuedCertificateRequestT = Model::RevokeMemberIssuedCertificateRequest>
  void RevokeMemberIssuedCertificateAsync(const RevokeMemberIssuedCertificateRequestT& request,
                                          const RevokeMemberIssuedCertificateResponseReceivedHandler& handler,
                                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::RevokeMemberIssuedCertificate, request, handler, context);
  }

  /**
   * <p>Retrieves a list of certificates matching search criteria. You can filter
   * certificates by X.509 attributes and ACM specific properties like certificate
   * status, type and renewal eligibility. This operation provides more flexible
   * filtering than <a>ListCertificates</a> by supporting complex filter
   * statements.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/SearchCertificates">AWS
   * API Reference</a></p>
   */
  virtual Model::SearchCertificatesOutcome SearchCertificates(const Model::SearchCertificatesRequest& request = {}) const;

  /**
   * A Callable wrapper for SearchCertificates that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename SearchCertificatesRequestT = Model::SearchCertificatesRequest>
  Model::SearchCertificatesOutcomeCallable SearchCertificatesCallable(const SearchCertificatesRequestT& request = {}) const {
    return SubmitCallable(&ACMClient::SearchCertificates, request);
  }

  /**
   * An Async wrapper for SearchCertificates that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename SearchCertificatesRequestT = Model::SearchCertificatesRequest>
  void SearchCertificatesAsync(const SearchCertificatesResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                               const SearchCertificatesRequestT& request = {}) const {
    return SubmitAsync(&ACMClient::SearchCertificates, request, handler, context);
  }

  /**
   * <p>Searches Certificate inventory for organizations and returns one page of
   * certificates, with the number that match. The certificate inventory is the set
   * of certificates observed in the organization's accounts.</p> <p>Filter combines
   * typed predicates with And, Or, and Not. Omit it to search every certificate.
   * These limits apply:</p> <ul> <li>An And or Or list holds 1 to 15
   * statements.</li> <li>Statements nest at most 3 levels deep. Filter itself is
   * level 1, and each statement inside an And, Or, or Not is one level deeper. For
   * example, an And of Not statements that each hold a predicate is 3 levels
   * deep.</li> <li>A filter holds at most 20 predicates in total.</li> </ul>
   * <p>Results are sorted by NotAfter, latest first, unless SortBy and SortOrder say
   * otherwise. To read the next page, repeat the request with the NextToken from the
   * previous response. Keep the same Filter, SortBy, and SortOrder. A NextToken from
   * a search with a different Filter, SortBy, or SortOrder returns
   * ValidationException.</p> <p>The caller must be the organization's management
   * account or its delegated administrator. If the caller's account is not in an
   * organization, or the caller is neither of these accounts, the operation returns
   * AccessDeniedException. The message names the unmet condition. Before the first
   * PutInventoryConfiguration call, the operation returns ResourceNotFoundException.
   * Until then, only the management account can call it; a delegated administrator
   * receives AccessDeniedException.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/SearchInventory">AWS
   * API Reference</a></p>
   */
  virtual Model::SearchInventoryOutcome SearchInventory(const Model::SearchInventoryRequest& request = {}) const;

  /**
   * A Callable wrapper for SearchInventory that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename SearchInventoryRequestT = Model::SearchInventoryRequest>
  Model::SearchInventoryOutcomeCallable SearchInventoryCallable(const SearchInventoryRequestT& request = {}) const {
    return SubmitCallable(&ACMClient::SearchInventory, request);
  }

  /**
   * An Async wrapper for SearchInventory that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename SearchInventoryRequestT = Model::SearchInventoryRequest>
  void SearchInventoryAsync(const SearchInventoryResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                            const SearchInventoryRequestT& request = {}) const {
    return SubmitAsync(&ACMClient::SearchInventory, request, handler, context);
  }

  /**
   * <p>Adds one or more tags to an ACM resource. Tags are labels that you can use to
   * identify and organize your Amazon Web Services resources. Each tag consists of a
   * <code>key</code> and an optional <code>value</code>.</p>  <p>Use this
   * action for all ACM resource types except the <code>certificate</code> resource
   * type. For certificate resources, use <a>AddTagsToCertificate</a> instead.</p>
   *  <p>To remove one or more tags, use the <a>UntagResource</a> action. To
   * view all of the tags that have been applied to a resource, use the
   * <a>ListTagsForResource</a> action.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/TagResource">AWS API
   * Reference</a></p>
   */
  virtual Model::TagResourceOutcome TagResource(const Model::TagResourceRequest& request) const;

  /**
   * A Callable wrapper for TagResource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename TagResourceRequestT = Model::TagResourceRequest>
  Model::TagResourceOutcomeCallable TagResourceCallable(const TagResourceRequestT& request) const {
    return SubmitCallable(&ACMClient::TagResource, request);
  }

  /**
   * An Async wrapper for TagResource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename TagResourceRequestT = Model::TagResourceRequest>
  void TagResourceAsync(const TagResourceRequestT& request, const TagResourceResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::TagResource, request, handler, context);
  }

  /**
   * <p>Removes one or more tags from an ACM resource.</p>  <p>Use this action
   * for all ACM resource types except the <code>certificate</code> resource type.
   * For certificate resources, use <a>RemoveTagsFromCertificate</a> instead.</p>
   *  <p>To add one or more tags, use the <a>TagResource</a> action. To view
   * all of the tags that have been applied to a resource, use the
   * <a>ListTagsForResource</a> action.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/UntagResource">AWS
   * API Reference</a></p>
   */
  virtual Model::UntagResourceOutcome UntagResource(const Model::UntagResourceRequest& request) const;

  /**
   * A Callable wrapper for UntagResource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UntagResourceRequestT = Model::UntagResourceRequest>
  Model::UntagResourceOutcomeCallable UntagResourceCallable(const UntagResourceRequestT& request) const {
    return SubmitCallable(&ACMClient::UntagResource, request);
  }

  /**
   * An Async wrapper for UntagResource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UntagResourceRequestT = Model::UntagResourceRequest>
  void UntagResourceAsync(const UntagResourceRequestT& request, const UntagResourceResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::UntagResource, request, handler, context);
  }

  /**
   * <p>Updates the prevalidation configuration of an existing domain
   * validation.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/UpdateAcmeDomainValidation">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateAcmeDomainValidationOutcome UpdateAcmeDomainValidation(
      const Model::UpdateAcmeDomainValidationRequest& request) const;

  /**
   * A Callable wrapper for UpdateAcmeDomainValidation that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename UpdateAcmeDomainValidationRequestT = Model::UpdateAcmeDomainValidationRequest>
  Model::UpdateAcmeDomainValidationOutcomeCallable UpdateAcmeDomainValidationCallable(
      const UpdateAcmeDomainValidationRequestT& request) const {
    return SubmitCallable(&ACMClient::UpdateAcmeDomainValidation, request);
  }

  /**
   * An Async wrapper for UpdateAcmeDomainValidation that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateAcmeDomainValidationRequestT = Model::UpdateAcmeDomainValidationRequest>
  void UpdateAcmeDomainValidationAsync(const UpdateAcmeDomainValidationRequestT& request,
                                       const UpdateAcmeDomainValidationResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::UpdateAcmeDomainValidation, request, handler, context);
  }

  /**
   * <p>Updates the configuration of an existing ACME endpoint. You can change the
   * authorization behavior, contact requirement, or certificate authority
   * settings.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/UpdateAcmeEndpoint">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateAcmeEndpointOutcome UpdateAcmeEndpoint(const Model::UpdateAcmeEndpointRequest& request) const;

  /**
   * A Callable wrapper for UpdateAcmeEndpoint that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateAcmeEndpointRequestT = Model::UpdateAcmeEndpointRequest>
  Model::UpdateAcmeEndpointOutcomeCallable UpdateAcmeEndpointCallable(const UpdateAcmeEndpointRequestT& request) const {
    return SubmitCallable(&ACMClient::UpdateAcmeEndpoint, request);
  }

  /**
   * An Async wrapper for UpdateAcmeEndpoint that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename UpdateAcmeEndpointRequestT = Model::UpdateAcmeEndpointRequest>
  void UpdateAcmeEndpointAsync(const UpdateAcmeEndpointRequestT& request, const UpdateAcmeEndpointResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::UpdateAcmeEndpoint, request, handler, context);
  }

  /**
   * <p>Updates certificate options. You can use this operation to change the domain
   * validation method or specify whether to export your certificate. For more
   * information, see <a
   * href="https://docs.aws.amazon.com/acm/latest/userguide/email-to-dns-migration.html">Migrate
   * from email to DNS validation</a> and <a
   * href="https://docs.aws.amazon.com/acm/latest/userguide/acm-exportable-certificates.html">Certificate
   * Manager Exportable Managed Certificates</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/UpdateCertificateOptions">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateCertificateOptionsOutcome UpdateCertificateOptions(const Model::UpdateCertificateOptionsRequest& request) const;

  /**
   * A Callable wrapper for UpdateCertificateOptions that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateCertificateOptionsRequestT = Model::UpdateCertificateOptionsRequest>
  Model::UpdateCertificateOptionsOutcomeCallable UpdateCertificateOptionsCallable(const UpdateCertificateOptionsRequestT& request) const {
    return SubmitCallable(&ACMClient::UpdateCertificateOptions, request);
  }

  /**
   * An Async wrapper for UpdateCertificateOptions that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateCertificateOptionsRequestT = Model::UpdateCertificateOptionsRequest>
  void UpdateCertificateOptionsAsync(const UpdateCertificateOptionsRequestT& request,
                                     const UpdateCertificateOptionsResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::UpdateCertificateOptions, request, handler, context);
  }

  /**
   * <p>Updates the status or the revocation configuration of a private certificate
   * authority (CA) in a member account of the caller's organization. AWS Private
   * Certificate Authority (AWS Private CA) applies the rules of its
   * UpdateCertificateAuthority operation, including which status changes and
   * revocation settings it accepts. For details, see UpdateCertificateAuthority in
   * the AWS Private CA API Reference.</p> <p>A parameter you omit is not sent to AWS
   * Private CA, so that setting is unchanged. AWS Private CA writes CRLs to the
   * Amazon S3 bucket named by S3BucketName in its own CrlConfiguration, which you
   * set with AWS Private CA in the member account.</p> <p>The caller must be the
   * organization's management account or its delegated administrator. The operation
   * acts in the member account and Region that the certificate authority ARN names.
   * It returns AccessDeniedException in these cases, and, except where noted, the
   * message names the unmet condition:</p> <ul> <li>The caller's account is not in
   * an organization, or the organization is not active in AWS Certificate
   * Manager.</li> <li>The caller is neither the management account nor the delegated
   * administrator.</li> <li>The certificate authority is in the caller's own
   * account. Call the AWS Private CA operation in that account instead.</li> <li>The
   * organization has no certificate inventory configuration.</li> <li>Certificate
   * actions for organizations are turned off. Certificate actions are the operations
   * that act on certificates and certificate authorities in member accounts. Turn
   * them on with LifecycleManagement in PutInventoryConfiguration.</li> <li>The
   * certificate authority's Region is outside the RegionalScope of the
   * configuration.</li> <li>The certificate authority's account is not an active
   * member of the organization, or is outside the AccountScope of the
   * configuration.</li> <li>The Regions enabled for the certificate authority's
   * account are not recorded yet.</li> <li>AWS Certificate Manager is not authorized
   * to act in the certificate authority's account, because the account is not in the
   * organization or access setup there has not finished.</li> </ul> <p>If member
   * operations are not available in the Region you call, the operation returns
   * AccessDeniedException with the message Unauthorized, before any of the checks
   * above. An ARN that is malformed, does not name an AWS Private CA certificate
   * authority, is in another partition, or names an unknown Region also returns
   * AccessDeniedException with the message Unauthorized. A call outside the
   * organization's home Region returns ResourceNotFoundException, and the message
   * names the home Region. A certificate authority ARN whose Region is not enabled
   * for its account, or where AWS Private CA is not available, returns
   * ValidationException. A certificate authority ARN that is too long for the
   * operation to act on, even within the length limit of CertificateAuthorityArn,
   * also returns ValidationException.</p> <p>Errors that AWS Private CA returns in
   * the member account are returned as these errors:</p> <ul>
   * <li>ResourceNotFoundException: AWS Private CA did not find the certificate
   * authority.</li> <li>ConflictException: AWS Private CA reports a conflict, such
   * as a certificate authority state that does not allow the change.</li>
   * <li>ValidationException: AWS Private CA rejects the request, or reports that a
   * quota is reached.</li> <li>ThrottlingException: AWS Private CA throttles the
   * call.</li> </ul> <p>Any other error returns
   * InternalServerException.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/UpdateMemberCertificateAuthority">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateMemberCertificateAuthorityOutcome UpdateMemberCertificateAuthority(
      const Model::UpdateMemberCertificateAuthorityRequest& request) const;

  /**
   * A Callable wrapper for UpdateMemberCertificateAuthority that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename UpdateMemberCertificateAuthorityRequestT = Model::UpdateMemberCertificateAuthorityRequest>
  Model::UpdateMemberCertificateAuthorityOutcomeCallable UpdateMemberCertificateAuthorityCallable(
      const UpdateMemberCertificateAuthorityRequestT& request) const {
    return SubmitCallable(&ACMClient::UpdateMemberCertificateAuthority, request);
  }

  /**
   * An Async wrapper for UpdateMemberCertificateAuthority that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename UpdateMemberCertificateAuthorityRequestT = Model::UpdateMemberCertificateAuthorityRequest>
  void UpdateMemberCertificateAuthorityAsync(const UpdateMemberCertificateAuthorityRequestT& request,
                                             const UpdateMemberCertificateAuthorityResponseReceivedHandler& handler,
                                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::UpdateMemberCertificateAuthority, request, handler, context);
  }

  /**
   * <p>Updates the options of an AWS Certificate Manager (ACM) certificate in a
   * member account of the caller's organization. ACM applies the rules of its
   * UpdateCertificateOptions operation, including which options can change after a
   * certificate is created. For details, see UpdateCertificateOptions in the AWS
   * Certificate Manager API Reference.</p> <p>An option you omit is not sent to ACM,
   * so it is unchanged. A request that sets neither Export nor ValidationMethod
   * returns ValidationException.</p> <p>The caller must be the organization's
   * management account or its delegated administrator, Certificate actions for
   * organizations must be on, and the call must be made in the organization's home
   * Region. For every check and error, see RenewMemberCertificate.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/UpdateMemberCertificateOptions">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateMemberCertificateOptionsOutcome UpdateMemberCertificateOptions(
      const Model::UpdateMemberCertificateOptionsRequest& request) const;

  /**
   * A Callable wrapper for UpdateMemberCertificateOptions that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename UpdateMemberCertificateOptionsRequestT = Model::UpdateMemberCertificateOptionsRequest>
  Model::UpdateMemberCertificateOptionsOutcomeCallable UpdateMemberCertificateOptionsCallable(
      const UpdateMemberCertificateOptionsRequestT& request) const {
    return SubmitCallable(&ACMClient::UpdateMemberCertificateOptions, request);
  }

  /**
   * An Async wrapper for UpdateMemberCertificateOptions that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename UpdateMemberCertificateOptionsRequestT = Model::UpdateMemberCertificateOptionsRequest>
  void UpdateMemberCertificateOptionsAsync(const UpdateMemberCertificateOptionsRequestT& request,
                                           const UpdateMemberCertificateOptionsResponseReceivedHandler& handler,
                                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ACMClient::UpdateMemberCertificateOptions, request, handler, context);
  }

  virtual void OverrideEndpoint(const Aws::String& endpoint);
  virtual std::shared_ptr<ACMEndpointProviderBase>& accessEndpointProvider();

 private:
  friend class Aws::Client::ClientWithAsyncTemplateMethods<ACMClient>;
  void init(const ACMClientConfiguration& clientConfiguration);

  typedef Aws::Utils::Outcome<Aws::AmazonWebServiceResult<RESPONSE>, ACMError> InvokeOperationOutcome;

  InvokeOperationOutcome InvokeServiceOperation(const AmazonWebServiceRequest& request, Aws::Http::HttpMethod httpMethod) const;

  ACMClientConfiguration m_clientConfiguration;
  std::shared_ptr<ACMEndpointProviderBase> m_endpointProvider;
};

}  // namespace ACM
}  // namespace Aws
