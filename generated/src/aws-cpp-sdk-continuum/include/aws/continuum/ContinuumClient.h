/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/ContinuumPaginationBase.h>
#include <aws/continuum/ContinuumServiceClientModel.h>
#include <aws/continuum/ContinuumWaiter.h>
#include <aws/continuum/Continuum_EXPORTS.h>
#include <aws/core/client/AWSClient.h>
#include <aws/core/client/AWSClientAsyncCRTP.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>

namespace Aws {
namespace Continuum {
/**
 * <p>AWS Continuum finds, validates, prioritizes, and remediates code
 * vulnerabilities across the source repositories and AWS resources in your
 * environments. Continuum ingests security findings, confirms which ones are
 * genuinely exploitable, ranks them by risk, and produces patches you can review
 * and apply.</p> <p>An <i>environment</i> is the unit of analysis in AWS
 * Continuum. It brings together the code sources you select from your
 * integrations, an operating policy that governs scanning and patch creation, and
 * the state of the work Continuum performs. An <i>integration</i> connects an
 * environment to an external source provider, such as GitHub or Amazon S3. A
 * <i>collector</i> registers AWS Config in your account and forwards
 * infrastructure state to the environments it is associated with.</p> <p>As
 * Continuum processes an environment, it records <i>scans</i>, <i>findings</i>,
 * and <i>issues</i>. A scan builds the selected source and analyzes it. A finding
 * is a single reported vulnerability, which Continuum validates for
 * exploitability. A confirmed finding is promoted into an issue, a remediation
 * work item that carries severity, validation evidence, and the patches Continuum
 * produces to resolve it.</p> <p>This API reference describes the operations and
 * data types for AWS Continuum.</p> <p>For more information, see the <a
 * href="https://docs.aws.amazon.com/continuum/latest/userguide/what-is-continuum.html">AWS
 * Continuum User Guide</a>. For information about service quotas, see <a
 * href="https://docs.aws.amazon.com/continuum/latest/userguide/quotas.html">Quotas</a>.</p>
 */
class AWS_CONTINUUM_API ContinuumClient : public Aws::Client::AWSJsonClient,
                                          public Aws::Client::ClientWithAsyncTemplateMethods<ContinuumClient>,
                                          public ContinuumPaginationBase<ContinuumClient>,
                                          public ContinuumWaiter<ContinuumClient> {
 public:
  typedef Aws::Client::AWSJsonClient BASECLASS;
  static const char* GetServiceName();
  static const char* GetAllocationTag();

  typedef ContinuumClientConfiguration ClientConfigurationType;
  typedef ContinuumEndpointProvider EndpointProviderType;

  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  ContinuumClient(const Aws::Continuum::ContinuumClientConfiguration& clientConfiguration = Aws::Continuum::ContinuumClientConfiguration(),
                  std::shared_ptr<ContinuumEndpointProviderBase> endpointProvider = nullptr);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  ContinuumClient(const Aws::Auth::AWSCredentials& credentials, std::shared_ptr<ContinuumEndpointProviderBase> endpointProvider = nullptr,
                  const Aws::Continuum::ContinuumClientConfiguration& clientConfiguration = Aws::Continuum::ContinuumClientConfiguration());

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  ContinuumClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                  std::shared_ptr<ContinuumEndpointProviderBase> endpointProvider = nullptr,
                  const Aws::Continuum::ContinuumClientConfiguration& clientConfiguration = Aws::Continuum::ContinuumClientConfiguration());

  /* Legacy constructors due deprecation */
  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  ContinuumClient(const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  ContinuumClient(const Aws::Auth::AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  ContinuumClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                  const Aws::Client::ClientConfiguration& clientConfiguration);

  /* End of legacy constructors due deprecation */
  virtual ~ContinuumClient();

  /**
   * <p>Associates one Collector with this Environment and configures the customer
   * role Continuum uses to authorize access to associated Collector data. The caller
   * must have permission on the Environment and permission to pass the role.
   * Continuum assumes the supplied role and calls
   * GetCollectorDataAccessAuthorization on the requested Collector; only a
   * successful authorization response permits the association. The caller does not
   * need Collector data-access permission. The Environment retains its other
   * Collector associations. Calling again with an existing association is safe and
   * does not create a duplicate.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/AssociateCollector">AWS
   * API Reference</a></p>
   */
  virtual Model::AssociateCollectorOutcome AssociateCollector(const Model::AssociateCollectorRequest& request) const;

  /**
   * A Callable wrapper for AssociateCollector that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename AssociateCollectorRequestT = Model::AssociateCollectorRequest>
  Model::AssociateCollectorOutcomeCallable AssociateCollectorCallable(const AssociateCollectorRequestT& request) const {
    return SubmitCallable(&ContinuumClient::AssociateCollector, request);
  }

  /**
   * An Async wrapper for AssociateCollector that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename AssociateCollectorRequestT = Model::AssociateCollectorRequest>
  void AssociateCollectorAsync(const AssociateCollectorRequestT& request, const AssociateCollectorResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::AssociateCollector, request, handler, context);
  }

  /**
   * <p>Deletes multiple penetration tests in a single request.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/BatchDeletePentests">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchDeletePentestsOutcome BatchDeletePentests(const Model::BatchDeletePentestsRequest& request) const;

  /**
   * A Callable wrapper for BatchDeletePentests that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename BatchDeletePentestsRequestT = Model::BatchDeletePentestsRequest>
  Model::BatchDeletePentestsOutcomeCallable BatchDeletePentestsCallable(const BatchDeletePentestsRequestT& request) const {
    return SubmitCallable(&ContinuumClient::BatchDeletePentests, request);
  }

  /**
   * An Async wrapper for BatchDeletePentests that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename BatchDeletePentestsRequestT = Model::BatchDeletePentestsRequest>
  void BatchDeletePentestsAsync(const BatchDeletePentestsRequestT& request, const BatchDeletePentestsResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::BatchDeletePentests, request, handler, context);
  }

  /**
   * <p>Retrieves multiple security testing findings in a single
   * request.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/BatchGetPentestFindings">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchGetPentestFindingsOutcome BatchGetPentestFindings(const Model::BatchGetPentestFindingsRequest& request) const;

  /**
   * A Callable wrapper for BatchGetPentestFindings that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename BatchGetPentestFindingsRequestT = Model::BatchGetPentestFindingsRequest>
  Model::BatchGetPentestFindingsOutcomeCallable BatchGetPentestFindingsCallable(const BatchGetPentestFindingsRequestT& request) const {
    return SubmitCallable(&ContinuumClient::BatchGetPentestFindings, request);
  }

  /**
   * An Async wrapper for BatchGetPentestFindings that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename BatchGetPentestFindingsRequestT = Model::BatchGetPentestFindingsRequest>
  void BatchGetPentestFindingsAsync(const BatchGetPentestFindingsRequestT& request,
                                    const BatchGetPentestFindingsResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::BatchGetPentestFindings, request, handler, context);
  }

  /**
   * <p>Retrieves multiple security testing tasks for a pentest job in a single
   * request.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/BatchGetPentestJobTasks">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchGetPentestJobTasksOutcome BatchGetPentestJobTasks(const Model::BatchGetPentestJobTasksRequest& request) const;

  /**
   * A Callable wrapper for BatchGetPentestJobTasks that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename BatchGetPentestJobTasksRequestT = Model::BatchGetPentestJobTasksRequest>
  Model::BatchGetPentestJobTasksOutcomeCallable BatchGetPentestJobTasksCallable(const BatchGetPentestJobTasksRequestT& request) const {
    return SubmitCallable(&ContinuumClient::BatchGetPentestJobTasks, request);
  }

  /**
   * An Async wrapper for BatchGetPentestJobTasks that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename BatchGetPentestJobTasksRequestT = Model::BatchGetPentestJobTasksRequest>
  void BatchGetPentestJobTasksAsync(const BatchGetPentestJobTasksRequestT& request,
                                    const BatchGetPentestJobTasksResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::BatchGetPentestJobTasks, request, handler, context);
  }

  /**
   * <p>Retrieves multiple security testing jobs in a single request.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/BatchGetPentestJobs">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchGetPentestJobsOutcome BatchGetPentestJobs(const Model::BatchGetPentestJobsRequest& request) const;

  /**
   * A Callable wrapper for BatchGetPentestJobs that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename BatchGetPentestJobsRequestT = Model::BatchGetPentestJobsRequest>
  Model::BatchGetPentestJobsOutcomeCallable BatchGetPentestJobsCallable(const BatchGetPentestJobsRequestT& request) const {
    return SubmitCallable(&ContinuumClient::BatchGetPentestJobs, request);
  }

  /**
   * An Async wrapper for BatchGetPentestJobs that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename BatchGetPentestJobsRequestT = Model::BatchGetPentestJobsRequest>
  void BatchGetPentestJobsAsync(const BatchGetPentestJobsRequestT& request, const BatchGetPentestJobsResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::BatchGetPentestJobs, request, handler, context);
  }

  /**
   * <p>Retrieves details for one or more pentest threat model runs.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/BatchGetPentestThreatModelRuns">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchGetPentestThreatModelRunsOutcome BatchGetPentestThreatModelRuns(
      const Model::BatchGetPentestThreatModelRunsRequest& request) const;

  /**
   * A Callable wrapper for BatchGetPentestThreatModelRuns that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename BatchGetPentestThreatModelRunsRequestT = Model::BatchGetPentestThreatModelRunsRequest>
  Model::BatchGetPentestThreatModelRunsOutcomeCallable BatchGetPentestThreatModelRunsCallable(
      const BatchGetPentestThreatModelRunsRequestT& request) const {
    return SubmitCallable(&ContinuumClient::BatchGetPentestThreatModelRuns, request);
  }

  /**
   * An Async wrapper for BatchGetPentestThreatModelRuns that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename BatchGetPentestThreatModelRunsRequestT = Model::BatchGetPentestThreatModelRunsRequest>
  void BatchGetPentestThreatModelRunsAsync(const BatchGetPentestThreatModelRunsRequestT& request,
                                           const BatchGetPentestThreatModelRunsResponseReceivedHandler& handler,
                                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::BatchGetPentestThreatModelRuns, request, handler, context);
  }

  /**
   * <p>Retrieves details for one or more threats.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/BatchGetPentestThreats">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchGetPentestThreatsOutcome BatchGetPentestThreats(const Model::BatchGetPentestThreatsRequest& request) const;

  /**
   * A Callable wrapper for BatchGetPentestThreats that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename BatchGetPentestThreatsRequestT = Model::BatchGetPentestThreatsRequest>
  Model::BatchGetPentestThreatsOutcomeCallable BatchGetPentestThreatsCallable(const BatchGetPentestThreatsRequestT& request) const {
    return SubmitCallable(&ContinuumClient::BatchGetPentestThreats, request);
  }

  /**
   * An Async wrapper for BatchGetPentestThreats that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename BatchGetPentestThreatsRequestT = Model::BatchGetPentestThreatsRequest>
  void BatchGetPentestThreatsAsync(const BatchGetPentestThreatsRequestT& request,
                                   const BatchGetPentestThreatsResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::BatchGetPentestThreats, request, handler, context);
  }

  /**
   * <p>Retrieves multiple penetration tests in a single request.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/BatchGetPentests">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchGetPentestsOutcome BatchGetPentests(const Model::BatchGetPentestsRequest& request) const;

  /**
   * A Callable wrapper for BatchGetPentests that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename BatchGetPentestsRequestT = Model::BatchGetPentestsRequest>
  Model::BatchGetPentestsOutcomeCallable BatchGetPentestsCallable(const BatchGetPentestsRequestT& request) const {
    return SubmitCallable(&ContinuumClient::BatchGetPentests, request);
  }

  /**
   * An Async wrapper for BatchGetPentests that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename BatchGetPentestsRequestT = Model::BatchGetPentestsRequest>
  void BatchGetPentestsAsync(const BatchGetPentestsRequestT& request, const BatchGetPentestsResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::BatchGetPentests, request, handler, context);
  }

  /**
   * <p>Retrieves multiple target domains in a single request.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/BatchGetTargetDomains">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchGetTargetDomainsOutcome BatchGetTargetDomains(const Model::BatchGetTargetDomainsRequest& request) const;

  /**
   * A Callable wrapper for BatchGetTargetDomains that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename BatchGetTargetDomainsRequestT = Model::BatchGetTargetDomainsRequest>
  Model::BatchGetTargetDomainsOutcomeCallable BatchGetTargetDomainsCallable(const BatchGetTargetDomainsRequestT& request) const {
    return SubmitCallable(&ContinuumClient::BatchGetTargetDomains, request);
  }

  /**
   * An Async wrapper for BatchGetTargetDomains that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename BatchGetTargetDomainsRequestT = Model::BatchGetTargetDomainsRequest>
  void BatchGetTargetDomainsAsync(const BatchGetTargetDomainsRequestT& request, const BatchGetTargetDomainsResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::BatchGetTargetDomains, request, handler, context);
  }

  /**
   * <p>Ingests a customer-supplied security finding into an environment. Continuum
   * validates the document synchronously against the required overlay fields for the
   * declared format; invalid documents are rejected with a ValidationException. The
   * maximum accepted document size is 256 KB. The environment must have a source
   * configured, and the finding must identify a code location so Continuum can tie
   * it to a repository in the environment's build. Continuum assigns a findingId and
   * stores the verbatim document. When no successful build yet contains the
   * finding's repository, the finding stays SUBMITTED until the next successful
   * build; if that build does not contain it either, the finding is DISCARDED with
   * discardReason SOURCE_REPO_NOT_FOUND.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/CreateCodeFinding">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateCodeFindingOutcome CreateCodeFinding(const Model::CreateCodeFindingRequest& request) const;

  /**
   * A Callable wrapper for CreateCodeFinding that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateCodeFindingRequestT = Model::CreateCodeFindingRequest>
  Model::CreateCodeFindingOutcomeCallable CreateCodeFindingCallable(const CreateCodeFindingRequestT& request) const {
    return SubmitCallable(&ContinuumClient::CreateCodeFinding, request);
  }

  /**
   * An Async wrapper for CreateCodeFinding that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateCodeFindingRequestT = Model::CreateCodeFindingRequest>
  void CreateCodeFindingAsync(const CreateCodeFindingRequestT& request, const CreateCodeFindingResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::CreateCodeFinding, request, handler, context);
  }

  /**
   * <p>Creates an explicit scan request for one environment. CP creates durable work
   * before any queue delivery occurs.</p> <p>Retrying a request that succeeded, with
   * the same clientToken on the same environment, returns the original scan instead
   * of starting another one. Token handling is not yet atomic: requests with the
   * same token that run at the same time, or a retry after a request that failed
   * partway through, can leave an additional scan, which may end in the FAILED state
   * with a message that it was superseded. Deleting the environment makes its tokens
   * unusable; a later request with one of them returns
   * ResourceNotFoundException.</p> <p>Each environment can have a limited number of
   * scans in progress at the same time. Once that limit is enforced, a request that
   * would exceed it returns ServiceQuotaExceededException; wait for a scan to finish
   * (ListCodeScans shows each scan's status), then retry.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/CreateCodeScan">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateCodeScanOutcome CreateCodeScan(const Model::CreateCodeScanRequest& request) const;

  /**
   * A Callable wrapper for CreateCodeScan that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreateCodeScanRequestT = Model::CreateCodeScanRequest>
  Model::CreateCodeScanOutcomeCallable CreateCodeScanCallable(const CreateCodeScanRequestT& request) const {
    return SubmitCallable(&ContinuumClient::CreateCodeScan, request);
  }

  /**
   * An Async wrapper for CreateCodeScan that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreateCodeScanRequestT = Model::CreateCodeScanRequest>
  void CreateCodeScanAsync(const CreateCodeScanRequestT& request, const CreateCodeScanResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::CreateCodeScan, request, handler, context);
  }

  /**
   * <p>Creates the Collector for the caller's account. Provisions an AWS Config
   * service-linked recorder using the caller's federated access session and begins
   * recording infrastructure changes.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/CreateCollector">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateCollectorOutcome CreateCollector(const Model::CreateCollectorRequest& request = {}) const;

  /**
   * A Callable wrapper for CreateCollector that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreateCollectorRequestT = Model::CreateCollectorRequest>
  Model::CreateCollectorOutcomeCallable CreateCollectorCallable(const CreateCollectorRequestT& request = {}) const {
    return SubmitCallable(&ContinuumClient::CreateCollector, request);
  }

  /**
   * An Async wrapper for CreateCollector that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreateCollectorRequestT = Model::CreateCollectorRequest>
  void CreateCollectorAsync(const CreateCollectorResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                            const CreateCollectorRequestT& request = {}) const {
    return SubmitAsync(&ContinuumClient::CreateCollector, request, handler, context);
  }

  /**
   * <p>Creates an environment and starts its validation and any requested
   * provisioning. Storage provisioning and dependency checks may continue after the
   * initial 201 response; use GetEnvironment to observe completion.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/CreateEnvironment">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateEnvironmentOutcome CreateEnvironment(const Model::CreateEnvironmentRequest& request) const;

  /**
   * A Callable wrapper for CreateEnvironment that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateEnvironmentRequestT = Model::CreateEnvironmentRequest>
  Model::CreateEnvironmentOutcomeCallable CreateEnvironmentCallable(const CreateEnvironmentRequestT& request) const {
    return SubmitCallable(&ContinuumClient::CreateEnvironment, request);
  }

  /**
   * An Async wrapper for CreateEnvironment that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateEnvironmentRequestT = Model::CreateEnvironmentRequest>
  void CreateEnvironmentAsync(const CreateEnvironmentRequestT& request, const CreateEnvironmentResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::CreateEnvironment, request, handler, context);
  }

  /**
   * <p>Creates a new integration with an external source provider. Repeating an
   * identical request with the same clientToken returns the original integrationId,
   * integrationArn, and createdAt. Token records are retained for eight hours after
   * success or terminal failure, including after the integration is deleted;
   * replaying a deleted integration's token does not recreate it. An identical
   * request with a retained terminal failure returns the recorded error.</p>
   * <p>Reusing a token with different parameters returns ValidationException. A
   * fresh token starts a new create attempt; if the name is already owned by another
   * integration, ConflictException includes that integration's identifier. An
   * attempt still in progress may return ThrottlingException with retryAfterSeconds
   * set to 1; retry with the same token and identical parameters.</p> <p>GitHub
   * authorization codes are single use. Retry an unresolved attempt with its
   * original token and unchanged parameters first. If the service reports a terminal
   * failure, an expired attempt, or a successful token exchange whose integration
   * could not be saved, restart GitHub authorization with a fresh token and
   * authorization code. The service does not checkpoint provider results for
   * recovery by another request.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/CreateIntegration">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateIntegrationOutcome CreateIntegration(const Model::CreateIntegrationRequest& request) const;

  /**
   * A Callable wrapper for CreateIntegration that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateIntegrationRequestT = Model::CreateIntegrationRequest>
  Model::CreateIntegrationOutcomeCallable CreateIntegrationCallable(const CreateIntegrationRequestT& request) const {
    return SubmitCallable(&ContinuumClient::CreateIntegration, request);
  }

  /**
   * An Async wrapper for CreateIntegration that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateIntegrationRequestT = Model::CreateIntegrationRequest>
  void CreateIntegrationAsync(const CreateIntegrationRequestT& request, const CreateIntegrationResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::CreateIntegration, request, handler, context);
  }

  /**
   * <p>Evaluates one package against the service-managed malicious-package baseline
   * and the calling account's policies, and records an immutable decision. Call it
   * before installing a package to learn whether to allow or deny it.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/CreatePackageDecision">AWS
   * API Reference</a></p>
   */
  virtual Model::CreatePackageDecisionOutcome CreatePackageDecision(const Model::CreatePackageDecisionRequest& request) const;

  /**
   * A Callable wrapper for CreatePackageDecision that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreatePackageDecisionRequestT = Model::CreatePackageDecisionRequest>
  Model::CreatePackageDecisionOutcomeCallable CreatePackageDecisionCallable(const CreatePackageDecisionRequestT& request) const {
    return SubmitCallable(&ContinuumClient::CreatePackageDecision, request);
  }

  /**
   * An Async wrapper for CreatePackageDecision that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreatePackageDecisionRequestT = Model::CreatePackageDecisionRequest>
  void CreatePackageDecisionAsync(const CreatePackageDecisionRequestT& request, const CreatePackageDecisionResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::CreatePackageDecision, request, handler, context);
  }

  /**
   * <p>Creates a new penetration test configuration.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/CreatePentest">AWS
   * API Reference</a></p>
   */
  virtual Model::CreatePentestOutcome CreatePentest(const Model::CreatePentestRequest& request) const;

  /**
   * A Callable wrapper for CreatePentest that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreatePentestRequestT = Model::CreatePentestRequest>
  Model::CreatePentestOutcomeCallable CreatePentestCallable(const CreatePentestRequestT& request) const {
    return SubmitCallable(&ContinuumClient::CreatePentest, request);
  }

  /**
   * An Async wrapper for CreatePentest that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreatePentestRequestT = Model::CreatePentestRequest>
  void CreatePentestAsync(const CreatePentestRequestT& request, const CreatePentestResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::CreatePentest, request, handler, context);
  }

  /**
   * <p>Creates a Supply Chain policy in the calling account and Region. A policy
   * holds up to five deny rules, which CreatePackageDecision evaluates for every
   * package.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/CreateSupplyChainPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateSupplyChainPolicyOutcome CreateSupplyChainPolicy(const Model::CreateSupplyChainPolicyRequest& request) const;

  /**
   * A Callable wrapper for CreateSupplyChainPolicy that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateSupplyChainPolicyRequestT = Model::CreateSupplyChainPolicyRequest>
  Model::CreateSupplyChainPolicyOutcomeCallable CreateSupplyChainPolicyCallable(const CreateSupplyChainPolicyRequestT& request) const {
    return SubmitCallable(&ContinuumClient::CreateSupplyChainPolicy, request);
  }

  /**
   * An Async wrapper for CreateSupplyChainPolicy that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateSupplyChainPolicyRequestT = Model::CreateSupplyChainPolicyRequest>
  void CreateSupplyChainPolicyAsync(const CreateSupplyChainPolicyRequestT& request,
                                    const CreateSupplyChainPolicyResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::CreateSupplyChainPolicy, request, handler, context);
  }

  /**
   * <p>Creates a policy exception that suppresses specific rules of one policy,
   * customer-managed or service-managed, for packages that match a package identity,
   * until the exception expires. An exception never produces an allow decision on
   * its own.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/CreateSupplyChainPolicyException">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateSupplyChainPolicyExceptionOutcome CreateSupplyChainPolicyException(
      const Model::CreateSupplyChainPolicyExceptionRequest& request) const;

  /**
   * A Callable wrapper for CreateSupplyChainPolicyException that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename CreateSupplyChainPolicyExceptionRequestT = Model::CreateSupplyChainPolicyExceptionRequest>
  Model::CreateSupplyChainPolicyExceptionOutcomeCallable CreateSupplyChainPolicyExceptionCallable(
      const CreateSupplyChainPolicyExceptionRequestT& request) const {
    return SubmitCallable(&ContinuumClient::CreateSupplyChainPolicyException, request);
  }

  /**
   * An Async wrapper for CreateSupplyChainPolicyException that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename CreateSupplyChainPolicyExceptionRequestT = Model::CreateSupplyChainPolicyExceptionRequest>
  void CreateSupplyChainPolicyExceptionAsync(const CreateSupplyChainPolicyExceptionRequestT& request,
                                             const CreateSupplyChainPolicyExceptionResponseReceivedHandler& handler,
                                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::CreateSupplyChainPolicyException, request, handler, context);
  }

  /**
   * <p>Creates a target domain.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/CreateTargetDomain">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateTargetDomainOutcome CreateTargetDomain(const Model::CreateTargetDomainRequest& request) const;

  /**
   * A Callable wrapper for CreateTargetDomain that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateTargetDomainRequestT = Model::CreateTargetDomainRequest>
  Model::CreateTargetDomainOutcomeCallable CreateTargetDomainCallable(const CreateTargetDomainRequestT& request) const {
    return SubmitCallable(&ContinuumClient::CreateTargetDomain, request);
  }

  /**
   * An Async wrapper for CreateTargetDomain that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateTargetDomainRequestT = Model::CreateTargetDomainRequest>
  void CreateTargetDomainAsync(const CreateTargetDomainRequestT& request, const CreateTargetDomainResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::CreateTargetDomain, request, handler, context);
  }

  /**
   * <p>Deletes the Collector for the caller's account. The Collector first enters
   * PENDING_DELETION, then the service removes its schedule, AWS Config
   * service-linked recorder, versioned S3 bucket, KMS key, and persisted
   * record.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/DeleteCollector">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteCollectorOutcome DeleteCollector(const Model::DeleteCollectorRequest& request) const;

  /**
   * A Callable wrapper for DeleteCollector that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DeleteCollectorRequestT = Model::DeleteCollectorRequest>
  Model::DeleteCollectorOutcomeCallable DeleteCollectorCallable(const DeleteCollectorRequestT& request) const {
    return SubmitCallable(&ContinuumClient::DeleteCollector, request);
  }

  /**
   * An Async wrapper for DeleteCollector that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DeleteCollectorRequestT = Model::DeleteCollectorRequest>
  void DeleteCollectorAsync(const DeleteCollectorRequestT& request, const DeleteCollectorResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::DeleteCollector, request, handler, context);
  }

  /**
   * <p>Deletes an environment and its associated resources.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/DeleteEnvironment">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteEnvironmentOutcome DeleteEnvironment(const Model::DeleteEnvironmentRequest& request) const;

  /**
   * A Callable wrapper for DeleteEnvironment that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteEnvironmentRequestT = Model::DeleteEnvironmentRequest>
  Model::DeleteEnvironmentOutcomeCallable DeleteEnvironmentCallable(const DeleteEnvironmentRequestT& request) const {
    return SubmitCallable(&ContinuumClient::DeleteEnvironment, request);
  }

  /**
   * An Async wrapper for DeleteEnvironment that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteEnvironmentRequestT = Model::DeleteEnvironmentRequest>
  void DeleteEnvironmentAsync(const DeleteEnvironmentRequestT& request, const DeleteEnvironmentResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::DeleteEnvironment, request, handler, context);
  }

  /**
   * <p>Deletes an integration and releases its name and account quota. Its retained
   * CreateIntegration token receipt can still replay the original result without
   * recreating the integration. Shared provider registrations are retained: deleting
   * one integration does not remove provider access used by another integration. A
   * fresh GitHub CreateIntegration attempt requires a fresh OAuth authorization code
   * and a new clientToken.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/DeleteIntegration">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteIntegrationOutcome DeleteIntegration(const Model::DeleteIntegrationRequest& request) const;

  /**
   * A Callable wrapper for DeleteIntegration that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteIntegrationRequestT = Model::DeleteIntegrationRequest>
  Model::DeleteIntegrationOutcomeCallable DeleteIntegrationCallable(const DeleteIntegrationRequestT& request) const {
    return SubmitCallable(&ContinuumClient::DeleteIntegration, request);
  }

  /**
   * An Async wrapper for DeleteIntegration that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteIntegrationRequestT = Model::DeleteIntegrationRequest>
  void DeleteIntegrationAsync(const DeleteIntegrationRequestT& request, const DeleteIntegrationResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::DeleteIntegration, request, handler, context);
  }

  /**
   * <p>Deletes a policy and every policy exception that references it.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/DeleteSupplyChainPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteSupplyChainPolicyOutcome DeleteSupplyChainPolicy(const Model::DeleteSupplyChainPolicyRequest& request) const;

  /**
   * A Callable wrapper for DeleteSupplyChainPolicy that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteSupplyChainPolicyRequestT = Model::DeleteSupplyChainPolicyRequest>
  Model::DeleteSupplyChainPolicyOutcomeCallable DeleteSupplyChainPolicyCallable(const DeleteSupplyChainPolicyRequestT& request) const {
    return SubmitCallable(&ContinuumClient::DeleteSupplyChainPolicy, request);
  }

  /**
   * An Async wrapper for DeleteSupplyChainPolicy that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteSupplyChainPolicyRequestT = Model::DeleteSupplyChainPolicyRequest>
  void DeleteSupplyChainPolicyAsync(const DeleteSupplyChainPolicyRequestT& request,
                                    const DeleteSupplyChainPolicyResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::DeleteSupplyChainPolicy, request, handler, context);
  }

  /**
   * <p>Deletes a policy exception. Subsequent decisions no longer consider this
   * exception.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/DeleteSupplyChainPolicyException">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteSupplyChainPolicyExceptionOutcome DeleteSupplyChainPolicyException(
      const Model::DeleteSupplyChainPolicyExceptionRequest& request) const;

  /**
   * A Callable wrapper for DeleteSupplyChainPolicyException that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename DeleteSupplyChainPolicyExceptionRequestT = Model::DeleteSupplyChainPolicyExceptionRequest>
  Model::DeleteSupplyChainPolicyExceptionOutcomeCallable DeleteSupplyChainPolicyExceptionCallable(
      const DeleteSupplyChainPolicyExceptionRequestT& request) const {
    return SubmitCallable(&ContinuumClient::DeleteSupplyChainPolicyException, request);
  }

  /**
   * An Async wrapper for DeleteSupplyChainPolicyException that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename DeleteSupplyChainPolicyExceptionRequestT = Model::DeleteSupplyChainPolicyExceptionRequest>
  void DeleteSupplyChainPolicyExceptionAsync(const DeleteSupplyChainPolicyExceptionRequestT& request,
                                             const DeleteSupplyChainPolicyExceptionResponseReceivedHandler& handler,
                                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::DeleteSupplyChainPolicyException, request, handler, context);
  }

  /**
   * <p>Deletes a target domain record.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/DeleteTargetDomain">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteTargetDomainOutcome DeleteTargetDomain(const Model::DeleteTargetDomainRequest& request) const;

  /**
   * A Callable wrapper for DeleteTargetDomain that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteTargetDomainRequestT = Model::DeleteTargetDomainRequest>
  Model::DeleteTargetDomainOutcomeCallable DeleteTargetDomainCallable(const DeleteTargetDomainRequestT& request) const {
    return SubmitCallable(&ContinuumClient::DeleteTargetDomain, request);
  }

  /**
   * An Async wrapper for DeleteTargetDomain that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteTargetDomainRequestT = Model::DeleteTargetDomainRequest>
  void DeleteTargetDomainAsync(const DeleteTargetDomainRequestT& request, const DeleteTargetDomainResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::DeleteTargetDomain, request, handler, context);
  }

  /**
   * <p>Removes one Collector association from this Environment, preserving its other
   * associations. The stored Collector data-access role is cleared when no Collector
   * associations remain. The Environment owner must have permission to disassociate.
   * A current Collector access grant is not required, and the Collector does not
   * need to remain active or present, so stale or revoked associations can be
   * cleaned up.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/DisassociateCollector">AWS
   * API Reference</a></p>
   */
  virtual Model::DisassociateCollectorOutcome DisassociateCollector(const Model::DisassociateCollectorRequest& request) const;

  /**
   * A Callable wrapper for DisassociateCollector that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DisassociateCollectorRequestT = Model::DisassociateCollectorRequest>
  Model::DisassociateCollectorOutcomeCallable DisassociateCollectorCallable(const DisassociateCollectorRequestT& request) const {
    return SubmitCallable(&ContinuumClient::DisassociateCollector, request);
  }

  /**
   * An Async wrapper for DisassociateCollector that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DisassociateCollectorRequestT = Model::DisassociateCollectorRequest>
  void DisassociateCollectorAsync(const DisassociateCollectorRequestT& request, const DisassociateCollectorResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::DisassociateCollector, request, handler, context);
  }

  /**
   * <p>Retrieves the current state and details of a finding.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/GetCodeFinding">AWS
   * API Reference</a></p>
   */
  virtual Model::GetCodeFindingOutcome GetCodeFinding(const Model::GetCodeFindingRequest& request) const;

  /**
   * A Callable wrapper for GetCodeFinding that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetCodeFindingRequestT = Model::GetCodeFindingRequest>
  Model::GetCodeFindingOutcomeCallable GetCodeFindingCallable(const GetCodeFindingRequestT& request) const {
    return SubmitCallable(&ContinuumClient::GetCodeFinding, request);
  }

  /**
   * An Async wrapper for GetCodeFinding that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetCodeFindingRequestT = Model::GetCodeFindingRequest>
  void GetCodeFindingAsync(const GetCodeFindingRequestT& request, const GetCodeFindingResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::GetCodeFinding, request, handler, context);
  }

  /**
   * <p>Retrieves the current state and details of an issue.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/GetCodeIssue">AWS
   * API Reference</a></p>
   */
  virtual Model::GetCodeIssueOutcome GetCodeIssue(const Model::GetCodeIssueRequest& request) const;

  /**
   * A Callable wrapper for GetCodeIssue that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetCodeIssueRequestT = Model::GetCodeIssueRequest>
  Model::GetCodeIssueOutcomeCallable GetCodeIssueCallable(const GetCodeIssueRequestT& request) const {
    return SubmitCallable(&ContinuumClient::GetCodeIssue, request);
  }

  /**
   * An Async wrapper for GetCodeIssue that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetCodeIssueRequestT = Model::GetCodeIssueRequest>
  void GetCodeIssueAsync(const GetCodeIssueRequestT& request, const GetCodeIssueResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::GetCodeIssue, request, handler, context);
  }

  /**
   * <p>Retrieves one immutable artifact attached to an issue, including its
   * content.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/GetCodeIssueArtifact">AWS
   * API Reference</a></p>
   */
  virtual Model::GetCodeIssueArtifactOutcome GetCodeIssueArtifact(const Model::GetCodeIssueArtifactRequest& request) const;

  /**
   * A Callable wrapper for GetCodeIssueArtifact that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetCodeIssueArtifactRequestT = Model::GetCodeIssueArtifactRequest>
  Model::GetCodeIssueArtifactOutcomeCallable GetCodeIssueArtifactCallable(const GetCodeIssueArtifactRequestT& request) const {
    return SubmitCallable(&ContinuumClient::GetCodeIssueArtifact, request);
  }

  /**
   * An Async wrapper for GetCodeIssueArtifact that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetCodeIssueArtifactRequestT = Model::GetCodeIssueArtifactRequest>
  void GetCodeIssueArtifactAsync(const GetCodeIssueArtifactRequestT& request, const GetCodeIssueArtifactResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::GetCodeIssueArtifact, request, handler, context);
  }

  /**
   * <p>Retrieves one customer-visible environment scan.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/GetCodeScan">AWS
   * API Reference</a></p>
   */
  virtual Model::GetCodeScanOutcome GetCodeScan(const Model::GetCodeScanRequest& request) const;

  /**
   * A Callable wrapper for GetCodeScan that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetCodeScanRequestT = Model::GetCodeScanRequest>
  Model::GetCodeScanOutcomeCallable GetCodeScanCallable(const GetCodeScanRequestT& request) const {
    return SubmitCallable(&ContinuumClient::GetCodeScan, request);
  }

  /**
   * An Async wrapper for GetCodeScan that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetCodeScanRequestT = Model::GetCodeScanRequest>
  void GetCodeScanAsync(const GetCodeScanRequestT& request, const GetCodeScanResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::GetCodeScan, request, handler, context);
  }

  /**
   * <p>Retrieves the current state of the Collector for the caller's
   * account.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/GetCollector">AWS
   * API Reference</a></p>
   */
  virtual Model::GetCollectorOutcome GetCollector(const Model::GetCollectorRequest& request) const;

  /**
   * A Callable wrapper for GetCollector that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetCollectorRequestT = Model::GetCollectorRequest>
  Model::GetCollectorOutcomeCallable GetCollectorCallable(const GetCollectorRequestT& request) const {
    return SubmitCallable(&ContinuumClient::GetCollector, request);
  }

  /**
   * An Async wrapper for GetCollector that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetCollectorRequestT = Model::GetCollectorRequest>
  void GetCollectorAsync(const GetCollectorRequestT& request, const GetCollectorResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::GetCollector, request, handler, context);
  }

  /**
   * <p>Authorizes an Environment's access to a Collector's data. Continuum calls
   * this operation with the Environment's Collector data-access role before it reads
   * the Collector's inventory, so grant
   * continuum:GetCollectorDataAccessAuthorization to that role and, for a Collector
   * in another account, in the Collector's resource policy. The operation evaluates
   * the action against the exact Collector ARN and the Collector's current resource
   * policy using IAM and the caller's authenticated request context, with
   * environmentArn as the continuum:EnvironmentArn condition key. A successful
   * request returns HTTP 200 with no response members. If access is not granted, the
   * operation returns AccessDeniedException without disclosing Collector existence,
   * ownership, or the policy layer that denied access. The service does not
   * reinterpret the policy using only an account ID.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/GetCollectorDataAccessAuthorization">AWS
   * API Reference</a></p>
   */
  virtual Model::GetCollectorDataAccessAuthorizationOutcome GetCollectorDataAccessAuthorization(
      const Model::GetCollectorDataAccessAuthorizationRequest& request) const;

  /**
   * A Callable wrapper for GetCollectorDataAccessAuthorization that returns a future to the operation so that it can be executed in
   * parallel to other requests.
   */
  template <typename GetCollectorDataAccessAuthorizationRequestT = Model::GetCollectorDataAccessAuthorizationRequest>
  Model::GetCollectorDataAccessAuthorizationOutcomeCallable GetCollectorDataAccessAuthorizationCallable(
      const GetCollectorDataAccessAuthorizationRequestT& request) const {
    return SubmitCallable(&ContinuumClient::GetCollectorDataAccessAuthorization, request);
  }

  /**
   * An Async wrapper for GetCollectorDataAccessAuthorization that queues the request into a thread executor and triggers associated
   * callback when operation has finished.
   */
  template <typename GetCollectorDataAccessAuthorizationRequestT = Model::GetCollectorDataAccessAuthorizationRequest>
  void GetCollectorDataAccessAuthorizationAsync(const GetCollectorDataAccessAuthorizationRequestT& request,
                                                const GetCollectorDataAccessAuthorizationResponseReceivedHandler& handler,
                                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::GetCollectorDataAccessAuthorization, request, handler, context);
  }

  /**
   * <p>Retrieves the current state and configuration of an
   * environment.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/GetEnvironment">AWS
   * API Reference</a></p>
   */
  virtual Model::GetEnvironmentOutcome GetEnvironment(const Model::GetEnvironmentRequest& request) const;

  /**
   * A Callable wrapper for GetEnvironment that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetEnvironmentRequestT = Model::GetEnvironmentRequest>
  Model::GetEnvironmentOutcomeCallable GetEnvironmentCallable(const GetEnvironmentRequestT& request) const {
    return SubmitCallable(&ContinuumClient::GetEnvironment, request);
  }

  /**
   * An Async wrapper for GetEnvironment that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetEnvironmentRequestT = Model::GetEnvironmentRequest>
  void GetEnvironmentAsync(const GetEnvironmentRequestT& request, const GetEnvironmentResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::GetEnvironment, request, handler, context);
  }

  /**
   * <p>Retrieves information about an integration.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/GetIntegration">AWS
   * API Reference</a></p>
   */
  virtual Model::GetIntegrationOutcome GetIntegration(const Model::GetIntegrationRequest& request) const;

  /**
   * A Callable wrapper for GetIntegration that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetIntegrationRequestT = Model::GetIntegrationRequest>
  Model::GetIntegrationOutcomeCallable GetIntegrationCallable(const GetIntegrationRequestT& request) const {
    return SubmitCallable(&ContinuumClient::GetIntegration, request);
  }

  /**
   * An Async wrapper for GetIntegration that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetIntegrationRequestT = Model::GetIntegrationRequest>
  void GetIntegrationAsync(const GetIntegrationRequestT& request, const GetIntegrationResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::GetIntegration, request, handler, context);
  }

  /**
   * <p>Returns one package decision owned by the calling account. Never
   * re-evaluates. Use ListDecisionEvidence to read the evidence recorded for the
   * decision.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/GetPackageDecision">AWS
   * API Reference</a></p>
   */
  virtual Model::GetPackageDecisionOutcome GetPackageDecision(const Model::GetPackageDecisionRequest& request) const;

  /**
   * A Callable wrapper for GetPackageDecision that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetPackageDecisionRequestT = Model::GetPackageDecisionRequest>
  Model::GetPackageDecisionOutcomeCallable GetPackageDecisionCallable(const GetPackageDecisionRequestT& request) const {
    return SubmitCallable(&ContinuumClient::GetPackageDecision, request);
  }

  /**
   * An Async wrapper for GetPackageDecision that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetPackageDecisionRequestT = Model::GetPackageDecisionRequest>
  void GetPackageDecisionAsync(const GetPackageDecisionRequestT& request, const GetPackageDecisionResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::GetPackageDecision, request, handler, context);
  }

  /**
   * <p>Retrieves the resource policy attached to a Continuum resource.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/GetResourcePolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::GetResourcePolicyOutcome GetResourcePolicy(const Model::GetResourcePolicyRequest& request) const;

  /**
   * A Callable wrapper for GetResourcePolicy that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetResourcePolicyRequestT = Model::GetResourcePolicyRequest>
  Model::GetResourcePolicyOutcomeCallable GetResourcePolicyCallable(const GetResourcePolicyRequestT& request) const {
    return SubmitCallable(&ContinuumClient::GetResourcePolicy, request);
  }

  /**
   * An Async wrapper for GetResourcePolicy that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetResourcePolicyRequestT = Model::GetResourcePolicyRequest>
  void GetResourcePolicyAsync(const GetResourcePolicyRequestT& request, const GetResourcePolicyResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::GetResourcePolicy, request, handler, context);
  }

  /**
   * <p>Returns one read-only policy created and managed by an AWS service, such as
   * the malicious-package baseline. You can read a service-managed policy and create
   * policy exceptions for it, but you can't change or delete it.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/GetSupplyChainManagedPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::GetSupplyChainManagedPolicyOutcome GetSupplyChainManagedPolicy(
      const Model::GetSupplyChainManagedPolicyRequest& request) const;

  /**
   * A Callable wrapper for GetSupplyChainManagedPolicy that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename GetSupplyChainManagedPolicyRequestT = Model::GetSupplyChainManagedPolicyRequest>
  Model::GetSupplyChainManagedPolicyOutcomeCallable GetSupplyChainManagedPolicyCallable(
      const GetSupplyChainManagedPolicyRequestT& request) const {
    return SubmitCallable(&ContinuumClient::GetSupplyChainManagedPolicy, request);
  }

  /**
   * An Async wrapper for GetSupplyChainManagedPolicy that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetSupplyChainManagedPolicyRequestT = Model::GetSupplyChainManagedPolicyRequest>
  void GetSupplyChainManagedPolicyAsync(const GetSupplyChainManagedPolicyRequestT& request,
                                        const GetSupplyChainManagedPolicyResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::GetSupplyChainManagedPolicy, request, handler, context);
  }

  /**
   * <p>Returns one policy owned by the calling account. The path identifier is the
   * opaque ID returned by CreateSupplyChainPolicy.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/GetSupplyChainPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::GetSupplyChainPolicyOutcome GetSupplyChainPolicy(const Model::GetSupplyChainPolicyRequest& request) const;

  /**
   * A Callable wrapper for GetSupplyChainPolicy that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetSupplyChainPolicyRequestT = Model::GetSupplyChainPolicyRequest>
  Model::GetSupplyChainPolicyOutcomeCallable GetSupplyChainPolicyCallable(const GetSupplyChainPolicyRequestT& request) const {
    return SubmitCallable(&ContinuumClient::GetSupplyChainPolicy, request);
  }

  /**
   * An Async wrapper for GetSupplyChainPolicy that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetSupplyChainPolicyRequestT = Model::GetSupplyChainPolicyRequest>
  void GetSupplyChainPolicyAsync(const GetSupplyChainPolicyRequestT& request, const GetSupplyChainPolicyResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::GetSupplyChainPolicy, request, handler, context);
  }

  /**
   * <p>Returns one policy exception owned by the calling account, with its status
   * computed from expiresAt. The path identifier is the opaque ID returned by
   * CreateSupplyChainPolicyException.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/GetSupplyChainPolicyException">AWS
   * API Reference</a></p>
   */
  virtual Model::GetSupplyChainPolicyExceptionOutcome GetSupplyChainPolicyException(
      const Model::GetSupplyChainPolicyExceptionRequest& request) const;

  /**
   * A Callable wrapper for GetSupplyChainPolicyException that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename GetSupplyChainPolicyExceptionRequestT = Model::GetSupplyChainPolicyExceptionRequest>
  Model::GetSupplyChainPolicyExceptionOutcomeCallable GetSupplyChainPolicyExceptionCallable(
      const GetSupplyChainPolicyExceptionRequestT& request) const {
    return SubmitCallable(&ContinuumClient::GetSupplyChainPolicyException, request);
  }

  /**
   * An Async wrapper for GetSupplyChainPolicyException that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetSupplyChainPolicyExceptionRequestT = Model::GetSupplyChainPolicyExceptionRequest>
  void GetSupplyChainPolicyExceptionAsync(const GetSupplyChainPolicyExceptionRequestT& request,
                                          const GetSupplyChainPolicyExceptionResponseReceivedHandler& handler,
                                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::GetSupplyChainPolicyException, request, handler, context);
  }

  /**
   * <p>Returns metadata for one vulnerability ID, such as an ID from
   * MandatoryBaselineEvidence.vulnerabilityIds.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/GetVulnerability">AWS
   * API Reference</a></p>
   */
  virtual Model::GetVulnerabilityOutcome GetVulnerability(const Model::GetVulnerabilityRequest& request) const;

  /**
   * A Callable wrapper for GetVulnerability that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetVulnerabilityRequestT = Model::GetVulnerabilityRequest>
  Model::GetVulnerabilityOutcomeCallable GetVulnerabilityCallable(const GetVulnerabilityRequestT& request) const {
    return SubmitCallable(&ContinuumClient::GetVulnerability, request);
  }

  /**
   * An Async wrapper for GetVulnerability that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetVulnerabilityRequestT = Model::GetVulnerabilityRequest>
  void GetVulnerabilityAsync(const GetVulnerabilityRequestT& request, const GetVulnerabilityResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::GetVulnerability, request, handler, context);
  }

  /**
   * <p>Lists the Collectors currently associated with one Environment in ascending
   * collectorId order. Each entry carries the Collector ARN, so a listed association
   * can be passed straight to DisassociateCollector, including when the Collector
   * belongs to another account. An association recorded before Continuum persisted
   * the ARN is omitted from the response, because without the ARN it cannot be acted
   * on.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/ListAssociatedCollectors">AWS
   * API Reference</a></p>
   */
  virtual Model::ListAssociatedCollectorsOutcome ListAssociatedCollectors(const Model::ListAssociatedCollectorsRequest& request) const;

  /**
   * A Callable wrapper for ListAssociatedCollectors that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListAssociatedCollectorsRequestT = Model::ListAssociatedCollectorsRequest>
  Model::ListAssociatedCollectorsOutcomeCallable ListAssociatedCollectorsCallable(const ListAssociatedCollectorsRequestT& request) const {
    return SubmitCallable(&ContinuumClient::ListAssociatedCollectors, request);
  }

  /**
   * An Async wrapper for ListAssociatedCollectors that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListAssociatedCollectorsRequestT = Model::ListAssociatedCollectorsRequest>
  void ListAssociatedCollectorsAsync(const ListAssociatedCollectorsRequestT& request,
                                     const ListAssociatedCollectorsResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::ListAssociatedCollectors, request, handler, context);
  }

  /**
   * <p>Lists the Environments currently associated with one Collector in
   * lexicographically ascending environmentArn order. The ARN identifies each
   * Environment across accounts within the Collector's Region.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/ListAssociatedEnvironments">AWS
   * API Reference</a></p>
   */
  virtual Model::ListAssociatedEnvironmentsOutcome ListAssociatedEnvironments(
      const Model::ListAssociatedEnvironmentsRequest& request) const;

  /**
   * A Callable wrapper for ListAssociatedEnvironments that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListAssociatedEnvironmentsRequestT = Model::ListAssociatedEnvironmentsRequest>
  Model::ListAssociatedEnvironmentsOutcomeCallable ListAssociatedEnvironmentsCallable(
      const ListAssociatedEnvironmentsRequestT& request) const {
    return SubmitCallable(&ContinuumClient::ListAssociatedEnvironments, request);
  }

  /**
   * An Async wrapper for ListAssociatedEnvironments that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListAssociatedEnvironmentsRequestT = Model::ListAssociatedEnvironmentsRequest>
  void ListAssociatedEnvironmentsAsync(const ListAssociatedEnvironmentsRequestT& request,
                                       const ListAssociatedEnvironmentsResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::ListAssociatedEnvironments, request, handler, context);
  }

  /**
   * <p>Lists the findings in an environment in descending findingId
   * order.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/ListCodeFindings">AWS
   * API Reference</a></p>
   */
  virtual Model::ListCodeFindingsOutcome ListCodeFindings(const Model::ListCodeFindingsRequest& request) const;

  /**
   * A Callable wrapper for ListCodeFindings that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListCodeFindingsRequestT = Model::ListCodeFindingsRequest>
  Model::ListCodeFindingsOutcomeCallable ListCodeFindingsCallable(const ListCodeFindingsRequestT& request) const {
    return SubmitCallable(&ContinuumClient::ListCodeFindings, request);
  }

  /**
   * An Async wrapper for ListCodeFindings that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListCodeFindingsRequestT = Model::ListCodeFindingsRequest>
  void ListCodeFindingsAsync(const ListCodeFindingsRequestT& request, const ListCodeFindingsResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::ListCodeFindings, request, handler, context);
  }

  /**
   * <p>Lists the artifacts attached to an issue in descending artifactId order.
   * Content is returned by GetCodeIssueArtifact.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/ListCodeIssueArtifacts">AWS
   * API Reference</a></p>
   */
  virtual Model::ListCodeIssueArtifactsOutcome ListCodeIssueArtifacts(const Model::ListCodeIssueArtifactsRequest& request) const;

  /**
   * A Callable wrapper for ListCodeIssueArtifacts that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListCodeIssueArtifactsRequestT = Model::ListCodeIssueArtifactsRequest>
  Model::ListCodeIssueArtifactsOutcomeCallable ListCodeIssueArtifactsCallable(const ListCodeIssueArtifactsRequestT& request) const {
    return SubmitCallable(&ContinuumClient::ListCodeIssueArtifacts, request);
  }

  /**
   * An Async wrapper for ListCodeIssueArtifacts that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListCodeIssueArtifactsRequestT = Model::ListCodeIssueArtifactsRequest>
  void ListCodeIssueArtifactsAsync(const ListCodeIssueArtifactsRequestT& request,
                                   const ListCodeIssueArtifactsResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::ListCodeIssueArtifacts, request, handler, context);
  }

  /**
   * <p>Lists the issues in an environment in descending issueId order.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/ListCodeIssues">AWS
   * API Reference</a></p>
   */
  virtual Model::ListCodeIssuesOutcome ListCodeIssues(const Model::ListCodeIssuesRequest& request) const;

  /**
   * A Callable wrapper for ListCodeIssues that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListCodeIssuesRequestT = Model::ListCodeIssuesRequest>
  Model::ListCodeIssuesOutcomeCallable ListCodeIssuesCallable(const ListCodeIssuesRequestT& request) const {
    return SubmitCallable(&ContinuumClient::ListCodeIssues, request);
  }

  /**
   * An Async wrapper for ListCodeIssues that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListCodeIssuesRequestT = Model::ListCodeIssuesRequest>
  void ListCodeIssuesAsync(const ListCodeIssuesRequestT& request, const ListCodeIssuesResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::ListCodeIssues, request, handler, context);
  }

  /**
   * <p>Lists customer-visible scans for one environment in descending scanRunId
   * order.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/ListCodeScans">AWS
   * API Reference</a></p>
   */
  virtual Model::ListCodeScansOutcome ListCodeScans(const Model::ListCodeScansRequest& request) const;

  /**
   * A Callable wrapper for ListCodeScans that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListCodeScansRequestT = Model::ListCodeScansRequest>
  Model::ListCodeScansOutcomeCallable ListCodeScansCallable(const ListCodeScansRequestT& request) const {
    return SubmitCallable(&ContinuumClient::ListCodeScans, request);
  }

  /**
   * An Async wrapper for ListCodeScans that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListCodeScansRequestT = Model::ListCodeScansRequest>
  void ListCodeScansAsync(const ListCodeScansRequestT& request, const ListCodeScansResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::ListCodeScans, request, handler, context);
  }

  /**
   * <p>Lists the Collectors owned by the authenticated caller's account, including a
   * Collector whose deletion is in progress. A Collector that is still being created
   * is omitted. The account-scoped Collector quota currently permits at most one
   * result, so no result ordering applies.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/ListCollectors">AWS
   * API Reference</a></p>
   */
  virtual Model::ListCollectorsOutcome ListCollectors(const Model::ListCollectorsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListCollectors that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListCollectorsRequestT = Model::ListCollectorsRequest>
  Model::ListCollectorsOutcomeCallable ListCollectorsCallable(const ListCollectorsRequestT& request = {}) const {
    return SubmitCallable(&ContinuumClient::ListCollectors, request);
  }

  /**
   * An Async wrapper for ListCollectors that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListCollectorsRequestT = Model::ListCollectorsRequest>
  void ListCollectorsAsync(const ListCollectorsResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                           const ListCollectorsRequestT& request = {}) const {
    return SubmitAsync(&ContinuumClient::ListCollectors, request, handler, context);
  }

  /**
   * <p>Returns the immutable evidence recorded for one decision: which baseline,
   * rules, and policy exceptions applied to the package. Never
   * re-evaluates.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/ListDecisionEvidence">AWS
   * API Reference</a></p>
   */
  virtual Model::ListDecisionEvidenceOutcome ListDecisionEvidence(const Model::ListDecisionEvidenceRequest& request) const;

  /**
   * A Callable wrapper for ListDecisionEvidence that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListDecisionEvidenceRequestT = Model::ListDecisionEvidenceRequest>
  Model::ListDecisionEvidenceOutcomeCallable ListDecisionEvidenceCallable(const ListDecisionEvidenceRequestT& request) const {
    return SubmitCallable(&ContinuumClient::ListDecisionEvidence, request);
  }

  /**
   * An Async wrapper for ListDecisionEvidence that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListDecisionEvidenceRequestT = Model::ListDecisionEvidenceRequest>
  void ListDecisionEvidenceAsync(const ListDecisionEvidenceRequestT& request, const ListDecisionEvidenceResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::ListDecisionEvidence, request, handler, context);
  }

  /**
   * <p>Lists all environments in your account in descending environmentId
   * order.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/ListEnvironments">AWS
   * API Reference</a></p>
   */
  virtual Model::ListEnvironmentsOutcome ListEnvironments(const Model::ListEnvironmentsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListEnvironments that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListEnvironmentsRequestT = Model::ListEnvironmentsRequest>
  Model::ListEnvironmentsOutcomeCallable ListEnvironmentsCallable(const ListEnvironmentsRequestT& request = {}) const {
    return SubmitCallable(&ContinuumClient::ListEnvironments, request);
  }

  /**
   * An Async wrapper for ListEnvironments that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListEnvironmentsRequestT = Model::ListEnvironmentsRequest>
  void ListEnvironmentsAsync(const ListEnvironmentsResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                             const ListEnvironmentsRequestT& request = {}) const {
    return SubmitAsync(&ContinuumClient::ListEnvironments, request, handler, context);
  }

  /**
   * <p>Lists the integrations in your account in descending integrationId
   * order.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/ListIntegrations">AWS
   * API Reference</a></p>
   */
  virtual Model::ListIntegrationsOutcome ListIntegrations(const Model::ListIntegrationsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListIntegrations that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListIntegrationsRequestT = Model::ListIntegrationsRequest>
  Model::ListIntegrationsOutcomeCallable ListIntegrationsCallable(const ListIntegrationsRequestT& request = {}) const {
    return SubmitCallable(&ContinuumClient::ListIntegrations, request);
  }

  /**
   * An Async wrapper for ListIntegrations that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListIntegrationsRequestT = Model::ListIntegrationsRequest>
  void ListIntegrationsAsync(const ListIntegrationsResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                             const ListIntegrationsRequestT& request = {}) const {
    return SubmitAsync(&ContinuumClient::ListIntegrations, request, handler, context);
  }

  /**
   * <p>Lists the package decisions made for the calling account, newest first by
   * completedAt. Decisions are retained for 45 days.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/ListPackageDecisions">AWS
   * API Reference</a></p>
   */
  virtual Model::ListPackageDecisionsOutcome ListPackageDecisions(const Model::ListPackageDecisionsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListPackageDecisions that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListPackageDecisionsRequestT = Model::ListPackageDecisionsRequest>
  Model::ListPackageDecisionsOutcomeCallable ListPackageDecisionsCallable(const ListPackageDecisionsRequestT& request = {}) const {
    return SubmitCallable(&ContinuumClient::ListPackageDecisions, request);
  }

  /**
   * An Async wrapper for ListPackageDecisions that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListPackageDecisionsRequestT = Model::ListPackageDecisionsRequest>
  void ListPackageDecisionsAsync(const ListPackageDecisionsResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                 const ListPackageDecisionsRequestT& request = {}) const {
    return SubmitAsync(&ContinuumClient::ListPackageDecisions, request, handler, context);
  }

  /**
   * <p>Lists the MFA messages received for an actor at its server-generated
   * address.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/ListPentestActorMessages">AWS
   * API Reference</a></p>
   */
  virtual Model::ListPentestActorMessagesOutcome ListPentestActorMessages(const Model::ListPentestActorMessagesRequest& request) const;

  /**
   * A Callable wrapper for ListPentestActorMessages that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListPentestActorMessagesRequestT = Model::ListPentestActorMessagesRequest>
  Model::ListPentestActorMessagesOutcomeCallable ListPentestActorMessagesCallable(const ListPentestActorMessagesRequestT& request) const {
    return SubmitCallable(&ContinuumClient::ListPentestActorMessages, request);
  }

  /**
   * An Async wrapper for ListPentestActorMessages that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListPentestActorMessagesRequestT = Model::ListPentestActorMessagesRequest>
  void ListPentestActorMessagesAsync(const ListPentestActorMessagesRequestT& request,
                                     const ListPentestActorMessagesResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::ListPentestActorMessages, request, handler, context);
  }

  /**
   * <p>Lists discovered endpoints associated with a pentest job with optional URI
   * prefix filtering.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/ListPentestDiscoveredEndpoints">AWS
   * API Reference</a></p>
   */
  virtual Model::ListPentestDiscoveredEndpointsOutcome ListPentestDiscoveredEndpoints(
      const Model::ListPentestDiscoveredEndpointsRequest& request) const;

  /**
   * A Callable wrapper for ListPentestDiscoveredEndpoints that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListPentestDiscoveredEndpointsRequestT = Model::ListPentestDiscoveredEndpointsRequest>
  Model::ListPentestDiscoveredEndpointsOutcomeCallable ListPentestDiscoveredEndpointsCallable(
      const ListPentestDiscoveredEndpointsRequestT& request) const {
    return SubmitCallable(&ContinuumClient::ListPentestDiscoveredEndpoints, request);
  }

  /**
   * An Async wrapper for ListPentestDiscoveredEndpoints that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename ListPentestDiscoveredEndpointsRequestT = Model::ListPentestDiscoveredEndpointsRequest>
  void ListPentestDiscoveredEndpointsAsync(const ListPentestDiscoveredEndpointsRequestT& request,
                                           const ListPentestDiscoveredEndpointsResponseReceivedHandler& handler,
                                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::ListPentestDiscoveredEndpoints, request, handler, context);
  }

  /**
   * <p>Lists findings with filtering and pagination support. When filters are
   * applied, the actual number of results returned may be less than the specified
   * limit.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/ListPentestFindings">AWS
   * API Reference</a></p>
   */
  virtual Model::ListPentestFindingsOutcome ListPentestFindings(const Model::ListPentestFindingsRequest& request) const;

  /**
   * A Callable wrapper for ListPentestFindings that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListPentestFindingsRequestT = Model::ListPentestFindingsRequest>
  Model::ListPentestFindingsOutcomeCallable ListPentestFindingsCallable(const ListPentestFindingsRequestT& request) const {
    return SubmitCallable(&ContinuumClient::ListPentestFindings, request);
  }

  /**
   * An Async wrapper for ListPentestFindings that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListPentestFindingsRequestT = Model::ListPentestFindingsRequest>
  void ListPentestFindingsAsync(const ListPentestFindingsRequestT& request, const ListPentestFindingsResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::ListPentestFindings, request, handler, context);
  }

  /**
   * <p>Lists the integrated resources for an Environment.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/ListPentestIntegratedResources">AWS
   * API Reference</a></p>
   */
  virtual Model::ListPentestIntegratedResourcesOutcome ListPentestIntegratedResources(
      const Model::ListPentestIntegratedResourcesRequest& request) const;

  /**
   * A Callable wrapper for ListPentestIntegratedResources that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListPentestIntegratedResourcesRequestT = Model::ListPentestIntegratedResourcesRequest>
  Model::ListPentestIntegratedResourcesOutcomeCallable ListPentestIntegratedResourcesCallable(
      const ListPentestIntegratedResourcesRequestT& request) const {
    return SubmitCallable(&ContinuumClient::ListPentestIntegratedResources, request);
  }

  /**
   * An Async wrapper for ListPentestIntegratedResources that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename ListPentestIntegratedResourcesRequestT = Model::ListPentestIntegratedResourcesRequest>
  void ListPentestIntegratedResourcesAsync(const ListPentestIntegratedResourcesRequestT& request,
                                           const ListPentestIntegratedResourcesResponseReceivedHandler& handler,
                                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::ListPentestIntegratedResources, request, handler, context);
  }

  /**
   * <p>Lists tasks associated with a specific pentest job.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/ListPentestJobTasks">AWS
   * API Reference</a></p>
   */
  virtual Model::ListPentestJobTasksOutcome ListPentestJobTasks(const Model::ListPentestJobTasksRequest& request) const;

  /**
   * A Callable wrapper for ListPentestJobTasks that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListPentestJobTasksRequestT = Model::ListPentestJobTasksRequest>
  Model::ListPentestJobTasksOutcomeCallable ListPentestJobTasksCallable(const ListPentestJobTasksRequestT& request) const {
    return SubmitCallable(&ContinuumClient::ListPentestJobTasks, request);
  }

  /**
   * An Async wrapper for ListPentestJobTasks that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListPentestJobTasksRequestT = Model::ListPentestJobTasksRequest>
  void ListPentestJobTasksAsync(const ListPentestJobTasksRequestT& request, const ListPentestJobTasksResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::ListPentestJobTasks, request, handler, context);
  }

  /**
   * <p>Lists penetration test jobs associated with a penetration test.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/ListPentestJobs">AWS
   * API Reference</a></p>
   */
  virtual Model::ListPentestJobsOutcome ListPentestJobs(const Model::ListPentestJobsRequest& request) const;

  /**
   * A Callable wrapper for ListPentestJobs that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListPentestJobsRequestT = Model::ListPentestJobsRequest>
  Model::ListPentestJobsOutcomeCallable ListPentestJobsCallable(const ListPentestJobsRequestT& request) const {
    return SubmitCallable(&ContinuumClient::ListPentestJobs, request);
  }

  /**
   * An Async wrapper for ListPentestJobs that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListPentestJobsRequestT = Model::ListPentestJobsRequest>
  void ListPentestJobsAsync(const ListPentestJobsRequestT& request, const ListPentestJobsResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::ListPentestJobs, request, handler, context);
  }

  /**
   * <p>Lists pentest threat model runs for a pentest.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/ListPentestThreatModelRuns">AWS
   * API Reference</a></p>
   */
  virtual Model::ListPentestThreatModelRunsOutcome ListPentestThreatModelRuns(
      const Model::ListPentestThreatModelRunsRequest& request) const;

  /**
   * A Callable wrapper for ListPentestThreatModelRuns that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListPentestThreatModelRunsRequestT = Model::ListPentestThreatModelRunsRequest>
  Model::ListPentestThreatModelRunsOutcomeCallable ListPentestThreatModelRunsCallable(
      const ListPentestThreatModelRunsRequestT& request) const {
    return SubmitCallable(&ContinuumClient::ListPentestThreatModelRuns, request);
  }

  /**
   * An Async wrapper for ListPentestThreatModelRuns that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListPentestThreatModelRunsRequestT = Model::ListPentestThreatModelRunsRequest>
  void ListPentestThreatModelRunsAsync(const ListPentestThreatModelRunsRequestT& request,
                                       const ListPentestThreatModelRunsResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::ListPentestThreatModelRuns, request, handler, context);
  }

  /**
   * <p>Lists the threats from a pentest threat model run.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/ListPentestThreats">AWS
   * API Reference</a></p>
   */
  virtual Model::ListPentestThreatsOutcome ListPentestThreats(const Model::ListPentestThreatsRequest& request) const;

  /**
   * A Callable wrapper for ListPentestThreats that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListPentestThreatsRequestT = Model::ListPentestThreatsRequest>
  Model::ListPentestThreatsOutcomeCallable ListPentestThreatsCallable(const ListPentestThreatsRequestT& request) const {
    return SubmitCallable(&ContinuumClient::ListPentestThreats, request);
  }

  /**
   * An Async wrapper for ListPentestThreats that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListPentestThreatsRequestT = Model::ListPentestThreatsRequest>
  void ListPentestThreatsAsync(const ListPentestThreatsRequestT& request, const ListPentestThreatsResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::ListPentestThreats, request, handler, context);
  }

  /**
   * <p>Lists penetration tests in an Environment.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/ListPentests">AWS
   * API Reference</a></p>
   */
  virtual Model::ListPentestsOutcome ListPentests(const Model::ListPentestsRequest& request) const;

  /**
   * A Callable wrapper for ListPentests that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListPentestsRequestT = Model::ListPentestsRequest>
  Model::ListPentestsOutcomeCallable ListPentestsCallable(const ListPentestsRequestT& request) const {
    return SubmitCallable(&ContinuumClient::ListPentests, request);
  }

  /**
   * An Async wrapper for ListPentests that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListPentestsRequestT = Model::ListPentestsRequest>
  void ListPentestsAsync(const ListPentestsRequestT& request, const ListPentestsResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::ListPentests, request, handler, context);
  }

  /**
   * <p>Lists customer-managed and service-managed policies visible to the calling
   * account in the current Region.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/ListSupplyChainPolicies">AWS
   * API Reference</a></p>
   */
  virtual Model::ListSupplyChainPoliciesOutcome ListSupplyChainPolicies(const Model::ListSupplyChainPoliciesRequest& request = {}) const;

  /**
   * A Callable wrapper for ListSupplyChainPolicies that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListSupplyChainPoliciesRequestT = Model::ListSupplyChainPoliciesRequest>
  Model::ListSupplyChainPoliciesOutcomeCallable ListSupplyChainPoliciesCallable(const ListSupplyChainPoliciesRequestT& request = {}) const {
    return SubmitCallable(&ContinuumClient::ListSupplyChainPolicies, request);
  }

  /**
   * An Async wrapper for ListSupplyChainPolicies that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListSupplyChainPoliciesRequestT = Model::ListSupplyChainPoliciesRequest>
  void ListSupplyChainPoliciesAsync(const ListSupplyChainPoliciesResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                    const ListSupplyChainPoliciesRequestT& request = {}) const {
    return SubmitAsync(&ContinuumClient::ListSupplyChainPolicies, request, handler, context);
  }

  /**
   * <p>Lists policy exceptions owned by the calling account in the current
   * Region.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/ListSupplyChainPolicyExceptions">AWS
   * API Reference</a></p>
   */
  virtual Model::ListSupplyChainPolicyExceptionsOutcome ListSupplyChainPolicyExceptions(
      const Model::ListSupplyChainPolicyExceptionsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListSupplyChainPolicyExceptions that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListSupplyChainPolicyExceptionsRequestT = Model::ListSupplyChainPolicyExceptionsRequest>
  Model::ListSupplyChainPolicyExceptionsOutcomeCallable ListSupplyChainPolicyExceptionsCallable(
      const ListSupplyChainPolicyExceptionsRequestT& request = {}) const {
    return SubmitCallable(&ContinuumClient::ListSupplyChainPolicyExceptions, request);
  }

  /**
   * An Async wrapper for ListSupplyChainPolicyExceptions that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename ListSupplyChainPolicyExceptionsRequestT = Model::ListSupplyChainPolicyExceptionsRequest>
  void ListSupplyChainPolicyExceptionsAsync(const ListSupplyChainPolicyExceptionsResponseReceivedHandler& handler,
                                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                            const ListSupplyChainPolicyExceptionsRequestT& request = {}) const {
    return SubmitAsync(&ContinuumClient::ListSupplyChainPolicyExceptions, request, handler, context);
  }

  /**
   * <p>Returns the tags on a Continuum resource.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/ListTagsForResource">AWS
   * API Reference</a></p>
   */
  virtual Model::ListTagsForResourceOutcome ListTagsForResource(const Model::ListTagsForResourceRequest& request) const;

  /**
   * A Callable wrapper for ListTagsForResource that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListTagsForResourceRequestT = Model::ListTagsForResourceRequest>
  Model::ListTagsForResourceOutcomeCallable ListTagsForResourceCallable(const ListTagsForResourceRequestT& request) const {
    return SubmitCallable(&ContinuumClient::ListTagsForResource, request);
  }

  /**
   * An Async wrapper for ListTagsForResource that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListTagsForResourceRequestT = Model::ListTagsForResourceRequest>
  void ListTagsForResourceAsync(const ListTagsForResourceRequestT& request, const ListTagsForResourceResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::ListTagsForResource, request, handler, context);
  }

  /**
   * <p>Lists target domains.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/ListTargetDomains">AWS
   * API Reference</a></p>
   */
  virtual Model::ListTargetDomainsOutcome ListTargetDomains(const Model::ListTargetDomainsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListTargetDomains that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListTargetDomainsRequestT = Model::ListTargetDomainsRequest>
  Model::ListTargetDomainsOutcomeCallable ListTargetDomainsCallable(const ListTargetDomainsRequestT& request = {}) const {
    return SubmitCallable(&ContinuumClient::ListTargetDomains, request);
  }

  /**
   * An Async wrapper for ListTargetDomains that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListTargetDomainsRequestT = Model::ListTargetDomainsRequest>
  void ListTargetDomainsAsync(const ListTargetDomainsResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                              const ListTargetDomainsRequestT& request = {}) const {
    return SubmitAsync(&ContinuumClient::ListTargetDomains, request, handler, context);
  }

  /**
   * <p>Creates or replaces the resource policy attached to a Continuum
   * resource.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/PutResourcePolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::PutResourcePolicyOutcome PutResourcePolicy(const Model::PutResourcePolicyRequest& request) const;

  /**
   * A Callable wrapper for PutResourcePolicy that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename PutResourcePolicyRequestT = Model::PutResourcePolicyRequest>
  Model::PutResourcePolicyOutcomeCallable PutResourcePolicyCallable(const PutResourcePolicyRequestT& request) const {
    return SubmitCallable(&ContinuumClient::PutResourcePolicy, request);
  }

  /**
   * An Async wrapper for PutResourcePolicy that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename PutResourcePolicyRequestT = Model::PutResourcePolicyRequest>
  void PutResourcePolicyAsync(const PutResourcePolicyRequestT& request, const PutResourcePolicyResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::PutResourcePolicy, request, handler, context);
  }

  /**
   * <p>Starts an OAuth authorization for a new integration and returns the values
   * the caller sends to the provider's authorization endpoint. The authorization
   * belongs to the calling AWS account, can be redeemed once by CreateIntegration
   * from that same account, and expires after ten minutes.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/StartIntegrationAuthorization">AWS
   * API Reference</a></p>
   */
  virtual Model::StartIntegrationAuthorizationOutcome StartIntegrationAuthorization(
      const Model::StartIntegrationAuthorizationRequest& request) const;

  /**
   * A Callable wrapper for StartIntegrationAuthorization that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename StartIntegrationAuthorizationRequestT = Model::StartIntegrationAuthorizationRequest>
  Model::StartIntegrationAuthorizationOutcomeCallable StartIntegrationAuthorizationCallable(
      const StartIntegrationAuthorizationRequestT& request) const {
    return SubmitCallable(&ContinuumClient::StartIntegrationAuthorization, request);
  }

  /**
   * An Async wrapper for StartIntegrationAuthorization that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename StartIntegrationAuthorizationRequestT = Model::StartIntegrationAuthorizationRequest>
  void StartIntegrationAuthorizationAsync(const StartIntegrationAuthorizationRequestT& request,
                                          const StartIntegrationAuthorizationResponseReceivedHandler& handler,
                                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::StartIntegrationAuthorization, request, handler, context);
  }

  /**
   * <p>Start code remediation for the findings.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/StartPentestCodeRemediation">AWS
   * API Reference</a></p>
   */
  virtual Model::StartPentestCodeRemediationOutcome StartPentestCodeRemediation(
      const Model::StartPentestCodeRemediationRequest& request) const;

  /**
   * A Callable wrapper for StartPentestCodeRemediation that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename StartPentestCodeRemediationRequestT = Model::StartPentestCodeRemediationRequest>
  Model::StartPentestCodeRemediationOutcomeCallable StartPentestCodeRemediationCallable(
      const StartPentestCodeRemediationRequestT& request) const {
    return SubmitCallable(&ContinuumClient::StartPentestCodeRemediation, request);
  }

  /**
   * An Async wrapper for StartPentestCodeRemediation that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename StartPentestCodeRemediationRequestT = Model::StartPentestCodeRemediationRequest>
  void StartPentestCodeRemediationAsync(const StartPentestCodeRemediationRequestT& request,
                                        const StartPentestCodeRemediationResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::StartPentestCodeRemediation, request, handler, context);
  }

  /**
   * <p>Initiates the execution of a penetration test.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/StartPentestJob">AWS
   * API Reference</a></p>
   */
  virtual Model::StartPentestJobOutcome StartPentestJob(const Model::StartPentestJobRequest& request) const;

  /**
   * A Callable wrapper for StartPentestJob that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename StartPentestJobRequestT = Model::StartPentestJobRequest>
  Model::StartPentestJobOutcomeCallable StartPentestJobCallable(const StartPentestJobRequestT& request) const {
    return SubmitCallable(&ContinuumClient::StartPentestJob, request);
  }

  /**
   * An Async wrapper for StartPentestJob that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename StartPentestJobRequestT = Model::StartPentestJobRequest>
  void StartPentestJobAsync(const StartPentestJobRequestT& request, const StartPentestJobResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::StartPentestJob, request, handler, context);
  }

  /**
   * <p>Starts a threat model run for a pentest.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/StartPentestThreatModelRun">AWS
   * API Reference</a></p>
   */
  virtual Model::StartPentestThreatModelRunOutcome StartPentestThreatModelRun(
      const Model::StartPentestThreatModelRunRequest& request) const;

  /**
   * A Callable wrapper for StartPentestThreatModelRun that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename StartPentestThreatModelRunRequestT = Model::StartPentestThreatModelRunRequest>
  Model::StartPentestThreatModelRunOutcomeCallable StartPentestThreatModelRunCallable(
      const StartPentestThreatModelRunRequestT& request) const {
    return SubmitCallable(&ContinuumClient::StartPentestThreatModelRun, request);
  }

  /**
   * An Async wrapper for StartPentestThreatModelRun that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename StartPentestThreatModelRunRequestT = Model::StartPentestThreatModelRunRequest>
  void StartPentestThreatModelRunAsync(const StartPentestThreatModelRunRequestT& request,
                                       const StartPentestThreatModelRunResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::StartPentestThreatModelRun, request, handler, context);
  }

  /**
   * <p>Stops the execution of a running penetration test.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/StopPentestJob">AWS
   * API Reference</a></p>
   */
  virtual Model::StopPentestJobOutcome StopPentestJob(const Model::StopPentestJobRequest& request) const;

  /**
   * A Callable wrapper for StopPentestJob that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename StopPentestJobRequestT = Model::StopPentestJobRequest>
  Model::StopPentestJobOutcomeCallable StopPentestJobCallable(const StopPentestJobRequestT& request) const {
    return SubmitCallable(&ContinuumClient::StopPentestJob, request);
  }

  /**
   * An Async wrapper for StopPentestJob that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename StopPentestJobRequestT = Model::StopPentestJobRequest>
  void StopPentestJobAsync(const StopPentestJobRequestT& request, const StopPentestJobResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::StopPentestJob, request, handler, context);
  }

  /**
   * <p>Stops a running pentest threat model run.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/StopPentestThreatModelRun">AWS
   * API Reference</a></p>
   */
  virtual Model::StopPentestThreatModelRunOutcome StopPentestThreatModelRun(const Model::StopPentestThreatModelRunRequest& request) const;

  /**
   * A Callable wrapper for StopPentestThreatModelRun that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename StopPentestThreatModelRunRequestT = Model::StopPentestThreatModelRunRequest>
  Model::StopPentestThreatModelRunOutcomeCallable StopPentestThreatModelRunCallable(
      const StopPentestThreatModelRunRequestT& request) const {
    return SubmitCallable(&ContinuumClient::StopPentestThreatModelRun, request);
  }

  /**
   * An Async wrapper for StopPentestThreatModelRun that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename StopPentestThreatModelRunRequestT = Model::StopPentestThreatModelRunRequest>
  void StopPentestThreatModelRunAsync(const StopPentestThreatModelRunRequestT& request,
                                      const StopPentestThreatModelRunResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::StopPentestThreatModelRun, request, handler, context);
  }

  /**
   * <p>Adds tags to a Continuum resource, or changes the values of tags that it
   * already has. Tags that the request doesn't name stay as they are.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/TagResource">AWS
   * API Reference</a></p>
   */
  virtual Model::TagResourceOutcome TagResource(const Model::TagResourceRequest& request) const;

  /**
   * A Callable wrapper for TagResource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename TagResourceRequestT = Model::TagResourceRequest>
  Model::TagResourceOutcomeCallable TagResourceCallable(const TagResourceRequestT& request) const {
    return SubmitCallable(&ContinuumClient::TagResource, request);
  }

  /**
   * An Async wrapper for TagResource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename TagResourceRequestT = Model::TagResourceRequest>
  void TagResourceAsync(const TagResourceRequestT& request, const TagResourceResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::TagResource, request, handler, context);
  }

  /**
   * <p>Removes tags from a Continuum resource. A key that the resource doesn't have
   * is ignored.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/UntagResource">AWS
   * API Reference</a></p>
   */
  virtual Model::UntagResourceOutcome UntagResource(const Model::UntagResourceRequest& request) const;

  /**
   * A Callable wrapper for UntagResource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UntagResourceRequestT = Model::UntagResourceRequest>
  Model::UntagResourceOutcomeCallable UntagResourceCallable(const UntagResourceRequestT& request) const {
    return SubmitCallable(&ContinuumClient::UntagResource, request);
  }

  /**
   * An Async wrapper for UntagResource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UntagResourceRequestT = Model::UntagResourceRequest>
  void UntagResourceAsync(const UntagResourceRequestT& request, const UntagResourceResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::UntagResource, request, handler, context);
  }

  /**
   * <p>Updates the customer-controlled mutable properties of a Collector. Only the
   * name and Kubernetes cluster IAM role can be changed.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/UpdateCollector">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateCollectorOutcome UpdateCollector(const Model::UpdateCollectorRequest& request) const;

  /**
   * A Callable wrapper for UpdateCollector that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UpdateCollectorRequestT = Model::UpdateCollectorRequest>
  Model::UpdateCollectorOutcomeCallable UpdateCollectorCallable(const UpdateCollectorRequestT& request) const {
    return SubmitCallable(&ContinuumClient::UpdateCollector, request);
  }

  /**
   * An Async wrapper for UpdateCollector that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UpdateCollectorRequestT = Model::UpdateCollectorRequest>
  void UpdateCollectorAsync(const UpdateCollectorRequestT& request, const UpdateCollectorResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::UpdateCollector, request, handler, context);
  }

  /**
   * <p>Updates the customer-controlled mutable properties of an environment. Only
   * the name, the environment's S3 integration source and repository selections, its
   * scan frequency, its network policy, and its patch creation policy can be
   * changed.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/UpdateEnvironment">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateEnvironmentOutcome UpdateEnvironment(const Model::UpdateEnvironmentRequest& request) const;

  /**
   * A Callable wrapper for UpdateEnvironment that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateEnvironmentRequestT = Model::UpdateEnvironmentRequest>
  Model::UpdateEnvironmentOutcomeCallable UpdateEnvironmentCallable(const UpdateEnvironmentRequestT& request) const {
    return SubmitCallable(&ContinuumClient::UpdateEnvironment, request);
  }

  /**
   * An Async wrapper for UpdateEnvironment that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename UpdateEnvironmentRequestT = Model::UpdateEnvironmentRequest>
  void UpdateEnvironmentAsync(const UpdateEnvironmentRequestT& request, const UpdateEnvironmentResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::UpdateEnvironment, request, handler, context);
  }

  /**
   * <p>Rotates the credentials used by an Amazon S3 integration. Only S3
   * integrations can be updated; GitHub integrations cannot be modified. The
   * integration's name, provider type, and bucket remain fixed.</p> <p>The caller
   * must have iam:PassRole permission for the supplied role, including when only the
   * external ID changes. Continuum verifies that the role can be assumed with the
   * requested external ID and can access the existing bucket before saving both
   * credentials atomically. Omitting externalId preserves its current value.
   * Repeating both current credentials leaves updatedAt unchanged, but still
   * requires authorization and access validation.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/UpdateIntegration">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateIntegrationOutcome UpdateIntegration(const Model::UpdateIntegrationRequest& request) const;

  /**
   * A Callable wrapper for UpdateIntegration that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateIntegrationRequestT = Model::UpdateIntegrationRequest>
  Model::UpdateIntegrationOutcomeCallable UpdateIntegrationCallable(const UpdateIntegrationRequestT& request) const {
    return SubmitCallable(&ContinuumClient::UpdateIntegration, request);
  }

  /**
   * An Async wrapper for UpdateIntegration that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename UpdateIntegrationRequestT = Model::UpdateIntegrationRequest>
  void UpdateIntegrationAsync(const UpdateIntegrationRequestT& request, const UpdateIntegrationResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::UpdateIntegration, request, handler, context);
  }

  /**
   * <p>Updates an existing penetration test with new configuration or
   * settings.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/UpdatePentest">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdatePentestOutcome UpdatePentest(const Model::UpdatePentestRequest& request) const;

  /**
   * A Callable wrapper for UpdatePentest that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UpdatePentestRequestT = Model::UpdatePentestRequest>
  Model::UpdatePentestOutcomeCallable UpdatePentestCallable(const UpdatePentestRequestT& request) const {
    return SubmitCallable(&ContinuumClient::UpdatePentest, request);
  }

  /**
   * An Async wrapper for UpdatePentest that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UpdatePentestRequestT = Model::UpdatePentestRequest>
  void UpdatePentestAsync(const UpdatePentestRequestT& request, const UpdatePentestResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::UpdatePentest, request, handler, context);
  }

  /**
   * <p>Updates an existing security finding with new details or
   * status.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/UpdatePentestFinding">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdatePentestFindingOutcome UpdatePentestFinding(const Model::UpdatePentestFindingRequest& request) const;

  /**
   * A Callable wrapper for UpdatePentestFinding that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdatePentestFindingRequestT = Model::UpdatePentestFindingRequest>
  Model::UpdatePentestFindingOutcomeCallable UpdatePentestFindingCallable(const UpdatePentestFindingRequestT& request) const {
    return SubmitCallable(&ContinuumClient::UpdatePentestFinding, request);
  }

  /**
   * An Async wrapper for UpdatePentestFinding that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdatePentestFindingRequestT = Model::UpdatePentestFindingRequest>
  void UpdatePentestFindingAsync(const UpdatePentestFindingRequestT& request, const UpdatePentestFindingResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::UpdatePentestFinding, request, handler, context);
  }

  /**
   * <p>Updates the integrated resources for an Environment.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/UpdatePentestIntegratedResources">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdatePentestIntegratedResourcesOutcome UpdatePentestIntegratedResources(
      const Model::UpdatePentestIntegratedResourcesRequest& request) const;

  /**
   * A Callable wrapper for UpdatePentestIntegratedResources that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename UpdatePentestIntegratedResourcesRequestT = Model::UpdatePentestIntegratedResourcesRequest>
  Model::UpdatePentestIntegratedResourcesOutcomeCallable UpdatePentestIntegratedResourcesCallable(
      const UpdatePentestIntegratedResourcesRequestT& request) const {
    return SubmitCallable(&ContinuumClient::UpdatePentestIntegratedResources, request);
  }

  /**
   * An Async wrapper for UpdatePentestIntegratedResources that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename UpdatePentestIntegratedResourcesRequestT = Model::UpdatePentestIntegratedResourcesRequest>
  void UpdatePentestIntegratedResourcesAsync(const UpdatePentestIntegratedResourcesRequestT& request,
                                             const UpdatePentestIntegratedResourcesResponseReceivedHandler& handler,
                                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::UpdatePentestIntegratedResources, request, handler, context);
  }

  /**
   * <p>Updates an existing policy. You can change the description, add rules, and
   * change rules that have no active policy exception. The name can't be changed,
   * existing rules can't be removed, and rules with an active policy exception can't
   * be changed until the exception expires or is deleted. The policy's ID, ARN, and
   * tags don't change.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/UpdateSupplyChainPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateSupplyChainPolicyOutcome UpdateSupplyChainPolicy(const Model::UpdateSupplyChainPolicyRequest& request) const;

  /**
   * A Callable wrapper for UpdateSupplyChainPolicy that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateSupplyChainPolicyRequestT = Model::UpdateSupplyChainPolicyRequest>
  Model::UpdateSupplyChainPolicyOutcomeCallable UpdateSupplyChainPolicyCallable(const UpdateSupplyChainPolicyRequestT& request) const {
    return SubmitCallable(&ContinuumClient::UpdateSupplyChainPolicy, request);
  }

  /**
   * An Async wrapper for UpdateSupplyChainPolicy that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateSupplyChainPolicyRequestT = Model::UpdateSupplyChainPolicyRequest>
  void UpdateSupplyChainPolicyAsync(const UpdateSupplyChainPolicyRequestT& request,
                                    const UpdateSupplyChainPolicyResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::UpdateSupplyChainPolicy, request, handler, context);
  }

  /**
   * <p>Replaces the mutable fields of an active policy exception: the rules it
   * suppresses, the package it applies to, the justification, and the expiry time.
   * The name and the referenced policy can't be changed, and an expired exception
   * can't be updated. The exception's ID, ARN, and tags don't change.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/UpdateSupplyChainPolicyException">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateSupplyChainPolicyExceptionOutcome UpdateSupplyChainPolicyException(
      const Model::UpdateSupplyChainPolicyExceptionRequest& request) const;

  /**
   * A Callable wrapper for UpdateSupplyChainPolicyException that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename UpdateSupplyChainPolicyExceptionRequestT = Model::UpdateSupplyChainPolicyExceptionRequest>
  Model::UpdateSupplyChainPolicyExceptionOutcomeCallable UpdateSupplyChainPolicyExceptionCallable(
      const UpdateSupplyChainPolicyExceptionRequestT& request) const {
    return SubmitCallable(&ContinuumClient::UpdateSupplyChainPolicyException, request);
  }

  /**
   * An Async wrapper for UpdateSupplyChainPolicyException that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename UpdateSupplyChainPolicyExceptionRequestT = Model::UpdateSupplyChainPolicyExceptionRequest>
  void UpdateSupplyChainPolicyExceptionAsync(const UpdateSupplyChainPolicyExceptionRequestT& request,
                                             const UpdateSupplyChainPolicyExceptionResponseReceivedHandler& handler,
                                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::UpdateSupplyChainPolicyException, request, handler, context);
  }

  /**
   * <p>Updates a target domain record.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/UpdateTargetDomain">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateTargetDomainOutcome UpdateTargetDomain(const Model::UpdateTargetDomainRequest& request) const;

  /**
   * A Callable wrapper for UpdateTargetDomain that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateTargetDomainRequestT = Model::UpdateTargetDomainRequest>
  Model::UpdateTargetDomainOutcomeCallable UpdateTargetDomainCallable(const UpdateTargetDomainRequestT& request) const {
    return SubmitCallable(&ContinuumClient::UpdateTargetDomain, request);
  }

  /**
   * An Async wrapper for UpdateTargetDomain that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename UpdateTargetDomainRequestT = Model::UpdateTargetDomainRequest>
  void UpdateTargetDomainAsync(const UpdateTargetDomainRequestT& request, const UpdateTargetDomainResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::UpdateTargetDomain, request, handler, context);
  }

  /**
   * <p>Verify ownership for a registered target domain.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/VerifyTargetDomain">AWS
   * API Reference</a></p>
   */
  virtual Model::VerifyTargetDomainOutcome VerifyTargetDomain(const Model::VerifyTargetDomainRequest& request) const;

  /**
   * A Callable wrapper for VerifyTargetDomain that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename VerifyTargetDomainRequestT = Model::VerifyTargetDomainRequest>
  Model::VerifyTargetDomainOutcomeCallable VerifyTargetDomainCallable(const VerifyTargetDomainRequestT& request) const {
    return SubmitCallable(&ContinuumClient::VerifyTargetDomain, request);
  }

  /**
   * An Async wrapper for VerifyTargetDomain that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename VerifyTargetDomainRequestT = Model::VerifyTargetDomainRequest>
  void VerifyTargetDomainAsync(const VerifyTargetDomainRequestT& request, const VerifyTargetDomainResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&ContinuumClient::VerifyTargetDomain, request, handler, context);
  }

  virtual void OverrideEndpoint(const Aws::String& endpoint);
  virtual std::shared_ptr<ContinuumEndpointProviderBase>& accessEndpointProvider();

 private:
  friend class Aws::Client::ClientWithAsyncTemplateMethods<ContinuumClient>;
  void init(const ContinuumClientConfiguration& clientConfiguration);

  typedef Aws::Utils::Outcome<Aws::AmazonWebServiceResult<RESPONSE>, ContinuumError> InvokeOperationOutcome;

  InvokeOperationOutcome InvokeServiceOperation(const AmazonWebServiceRequest& request,
                                                const std::function<void(Aws::Endpoint::ResolveEndpointOutcome&)>& resolveUri,
                                                Aws::Http::HttpMethod httpMethod) const;

  ContinuumClientConfiguration m_clientConfiguration;
  std::shared_ptr<ContinuumEndpointProviderBase> m_endpointProvider;
};

}  // namespace Continuum
}  // namespace Aws
