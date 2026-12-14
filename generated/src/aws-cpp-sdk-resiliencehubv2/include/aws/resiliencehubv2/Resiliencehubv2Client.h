/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/client/AWSClient.h>
#include <aws/core/client/AWSClientAsyncCRTP.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/resiliencehubv2/Resiliencehubv2PaginationBase.h>
#include <aws/resiliencehubv2/Resiliencehubv2ServiceClientModel.h>
#include <aws/resiliencehubv2/Resiliencehubv2Waiter.h>
#include <aws/resiliencehubv2/Resiliencehubv2_EXPORTS.h>

namespace Aws {
namespace resiliencehubv2 {
/**
 * <p>The next generation of AWS Resilience Hub is the single location in AWS where
 * you assess and improve the resilience of your critical applications. It helps
 * Site Reliability Engineers (SREs) and development teams proactively reason about
 * resilience at scale — identifying failure modes, discovering hidden
 * dependencies, and report on progress across the enterprise. </p>
 */
class AWS_RESILIENCEHUBV2_API Resiliencehubv2Client : public Aws::Client::AWSJsonClient,
                                                      public Aws::Client::ClientWithAsyncTemplateMethods<Resiliencehubv2Client>,
                                                      public Resiliencehubv2PaginationBase<Resiliencehubv2Client>,
                                                      public Resiliencehubv2Waiter<Resiliencehubv2Client> {
 public:
  typedef Aws::Client::AWSJsonClient BASECLASS;
  static const char* GetServiceName();
  static const char* GetAllocationTag();

  typedef Resiliencehubv2ClientConfiguration ClientConfigurationType;
  typedef Resiliencehubv2EndpointProvider EndpointProviderType;

  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  Resiliencehubv2Client(const Aws::resiliencehubv2::Resiliencehubv2ClientConfiguration& clientConfiguration =
                            Aws::resiliencehubv2::Resiliencehubv2ClientConfiguration(),
                        std::shared_ptr<Resiliencehubv2EndpointProviderBase> endpointProvider = nullptr);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  Resiliencehubv2Client(const Aws::Auth::AWSCredentials& credentials,
                        std::shared_ptr<Resiliencehubv2EndpointProviderBase> endpointProvider = nullptr,
                        const Aws::resiliencehubv2::Resiliencehubv2ClientConfiguration& clientConfiguration =
                            Aws::resiliencehubv2::Resiliencehubv2ClientConfiguration());

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  Resiliencehubv2Client(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                        std::shared_ptr<Resiliencehubv2EndpointProviderBase> endpointProvider = nullptr,
                        const Aws::resiliencehubv2::Resiliencehubv2ClientConfiguration& clientConfiguration =
                            Aws::resiliencehubv2::Resiliencehubv2ClientConfiguration());

  /* Legacy constructors due deprecation */
  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  Resiliencehubv2Client(const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  Resiliencehubv2Client(const Aws::Auth::AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  Resiliencehubv2Client(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                        const Aws::Client::ClientConfiguration& clientConfiguration);

  /* End of legacy constructors due deprecation */
  virtual ~Resiliencehubv2Client();

  /**
   * <p>Creates a resilience assertion for a service.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/CreateAssertion">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateAssertionOutcome CreateAssertion(const Model::CreateAssertionRequest& request) const;

  /**
   * A Callable wrapper for CreateAssertion that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreateAssertionRequestT = Model::CreateAssertionRequest>
  Model::CreateAssertionOutcomeCallable CreateAssertionCallable(const CreateAssertionRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::CreateAssertion, request);
  }

  /**
   * An Async wrapper for CreateAssertion that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreateAssertionRequestT = Model::CreateAssertionRequest>
  void CreateAssertionAsync(const CreateAssertionRequestT& request, const CreateAssertionResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::CreateAssertion, request, handler, context);
  }

  /**
   * <p>Creates an input source for a service.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/CreateInputSource">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateInputSourceOutcome CreateInputSource(const Model::CreateInputSourceRequest& request) const;

  /**
   * A Callable wrapper for CreateInputSource that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateInputSourceRequestT = Model::CreateInputSourceRequest>
  Model::CreateInputSourceOutcomeCallable CreateInputSourceCallable(const CreateInputSourceRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::CreateInputSource, request);
  }

  /**
   * An Async wrapper for CreateInputSource that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateInputSourceRequestT = Model::CreateInputSourceRequest>
  void CreateInputSourceAsync(const CreateInputSourceRequestT& request, const CreateInputSourceResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::CreateInputSource, request, handler, context);
  }

  /**
   * <p>Creates a resilience policy that defines availability and disaster recovery
   * requirements.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/CreatePolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::CreatePolicyOutcome CreatePolicy(const Model::CreatePolicyRequest& request) const;

  /**
   * A Callable wrapper for CreatePolicy that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreatePolicyRequestT = Model::CreatePolicyRequest>
  Model::CreatePolicyOutcomeCallable CreatePolicyCallable(const CreatePolicyRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::CreatePolicy, request);
  }

  /**
   * An Async wrapper for CreatePolicy that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreatePolicyRequestT = Model::CreatePolicyRequest>
  void CreatePolicyAsync(const CreatePolicyRequestT& request, const CreatePolicyResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::CreatePolicy, request, handler, context);
  }

  /**
   * <p>On-demand report creation. Idempotent — duplicate requests with same
   * clientToken return existing result.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/CreateReport">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateReportOutcome CreateReport(const Model::CreateReportRequest& request) const;

  /**
   * A Callable wrapper for CreateReport that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreateReportRequestT = Model::CreateReportRequest>
  Model::CreateReportOutcomeCallable CreateReportCallable(const CreateReportRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::CreateReport, request);
  }

  /**
   * An Async wrapper for CreateReport that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreateReportRequestT = Model::CreateReportRequest>
  void CreateReportAsync(const CreateReportRequestT& request, const CreateReportResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::CreateReport, request, handler, context);
  }

  /**
   * <p>Creates a service.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/CreateService">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateServiceOutcome CreateService(const Model::CreateServiceRequest& request) const;

  /**
   * A Callable wrapper for CreateService that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreateServiceRequestT = Model::CreateServiceRequest>
  Model::CreateServiceOutcomeCallable CreateServiceCallable(const CreateServiceRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::CreateService, request);
  }

  /**
   * An Async wrapper for CreateService that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreateServiceRequestT = Model::CreateServiceRequest>
  void CreateServiceAsync(const CreateServiceRequestT& request, const CreateServiceResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::CreateService, request, handler, context);
  }

  /**
   * <p>Creates a service function within a service.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/CreateServiceFunction">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateServiceFunctionOutcome CreateServiceFunction(const Model::CreateServiceFunctionRequest& request) const;

  /**
   * A Callable wrapper for CreateServiceFunction that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateServiceFunctionRequestT = Model::CreateServiceFunctionRequest>
  Model::CreateServiceFunctionOutcomeCallable CreateServiceFunctionCallable(const CreateServiceFunctionRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::CreateServiceFunction, request);
  }

  /**
   * An Async wrapper for CreateServiceFunction that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateServiceFunctionRequestT = Model::CreateServiceFunctionRequest>
  void CreateServiceFunctionAsync(const CreateServiceFunctionRequestT& request, const CreateServiceFunctionResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::CreateServiceFunction, request, handler, context);
  }

  /**
   * <p>Associates resources with a service function.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/CreateServiceFunctionResources">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateServiceFunctionResourcesOutcome CreateServiceFunctionResources(
      const Model::CreateServiceFunctionResourcesRequest& request) const;

  /**
   * A Callable wrapper for CreateServiceFunctionResources that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename CreateServiceFunctionResourcesRequestT = Model::CreateServiceFunctionResourcesRequest>
  Model::CreateServiceFunctionResourcesOutcomeCallable CreateServiceFunctionResourcesCallable(
      const CreateServiceFunctionResourcesRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::CreateServiceFunctionResources, request);
  }

  /**
   * An Async wrapper for CreateServiceFunctionResources that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename CreateServiceFunctionResourcesRequestT = Model::CreateServiceFunctionResourcesRequest>
  void CreateServiceFunctionResourcesAsync(const CreateServiceFunctionResourcesRequestT& request,
                                           const CreateServiceFunctionResourcesResponseReceivedHandler& handler,
                                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::CreateServiceFunctionResources, request, handler, context);
  }

  /**
   * <p>Creates a system that represents a logical grouping of
   * services.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/CreateSystem">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateSystemOutcome CreateSystem(const Model::CreateSystemRequest& request) const;

  /**
   * A Callable wrapper for CreateSystem that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreateSystemRequestT = Model::CreateSystemRequest>
  Model::CreateSystemOutcomeCallable CreateSystemCallable(const CreateSystemRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::CreateSystem, request);
  }

  /**
   * An Async wrapper for CreateSystem that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreateSystemRequestT = Model::CreateSystemRequest>
  void CreateSystemAsync(const CreateSystemRequestT& request, const CreateSystemResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::CreateSystem, request, handler, context);
  }

  /**
   * <p>Creates a test for a service by configuring a test template. Each service has
   * one test per template.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/CreateTest">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateTestOutcome CreateTest(const Model::CreateTestRequest& request) const;

  /**
   * A Callable wrapper for CreateTest that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreateTestRequestT = Model::CreateTestRequest>
  Model::CreateTestOutcomeCallable CreateTestCallable(const CreateTestRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::CreateTest, request);
  }

  /**
   * An Async wrapper for CreateTest that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreateTestRequestT = Model::CreateTestRequest>
  void CreateTestAsync(const CreateTestRequestT& request, const CreateTestResponseReceivedHandler& handler,
                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::CreateTest, request, handler, context);
  }

  /**
   * <p>The <code>CreateTestTemplate</code> operation creates a custom test template
   * in AWS Resilience Hub. A custom test template defines the fault actions to run,
   * the order to run them in, the test boundary, and the evaluation criteria. You
   * can then create tests for your services from the template. The new template
   * starts at version 1.</p> <p>You don't specify a test duration. The maximum
   * duration of a test run is the duration of the longest chain of actions in the
   * template, up to 720 minutes. Each account has a quota of 100 test templates. If
   * you exceed this quota, the operation fails with a
   * <code>ServiceQuotaExceededException</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/CreateTestTemplate">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateTestTemplateOutcome CreateTestTemplate(const Model::CreateTestTemplateRequest& request) const;

  /**
   * A Callable wrapper for CreateTestTemplate that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateTestTemplateRequestT = Model::CreateTestTemplateRequest>
  Model::CreateTestTemplateOutcomeCallable CreateTestTemplateCallable(const CreateTestTemplateRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::CreateTestTemplate, request);
  }

  /**
   * An Async wrapper for CreateTestTemplate that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateTestTemplateRequestT = Model::CreateTestTemplateRequest>
  void CreateTestTemplateAsync(const CreateTestTemplateRequestT& request, const CreateTestTemplateResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::CreateTestTemplate, request, handler, context);
  }

  /**
   * <p>Creates a new version of a custom test template. You must specify at least
   * one of <code>evaluationCriteria</code>, <code>actions</code>, or
   * <code>versionDescription</code>. Every request creates a new version, even if it
   * matches the previous version. The new version becomes the latest version of the
   * template, and fields that you don't specify keep their values from the previous
   * latest version.</p> <p>Tests that you pinned to an earlier version keep using
   * that version until you update them. You can't create versions of recommended
   * test templates.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/CreateTestTemplateVersion">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateTestTemplateVersionOutcome CreateTestTemplateVersion(const Model::CreateTestTemplateVersionRequest& request) const;

  /**
   * A Callable wrapper for CreateTestTemplateVersion that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateTestTemplateVersionRequestT = Model::CreateTestTemplateVersionRequest>
  Model::CreateTestTemplateVersionOutcomeCallable CreateTestTemplateVersionCallable(
      const CreateTestTemplateVersionRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::CreateTestTemplateVersion, request);
  }

  /**
   * An Async wrapper for CreateTestTemplateVersion that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateTestTemplateVersionRequestT = Model::CreateTestTemplateVersionRequest>
  void CreateTestTemplateVersionAsync(const CreateTestTemplateVersionRequestT& request,
                                      const CreateTestTemplateVersionResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::CreateTestTemplateVersion, request, handler, context);
  }

  /**
   * <p>Creates a user journey within a system.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/CreateUserJourney">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateUserJourneyOutcome CreateUserJourney(const Model::CreateUserJourneyRequest& request) const;

  /**
   * A Callable wrapper for CreateUserJourney that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateUserJourneyRequestT = Model::CreateUserJourneyRequest>
  Model::CreateUserJourneyOutcomeCallable CreateUserJourneyCallable(const CreateUserJourneyRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::CreateUserJourney, request);
  }

  /**
   * An Async wrapper for CreateUserJourney that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateUserJourneyRequestT = Model::CreateUserJourneyRequest>
  void CreateUserJourneyAsync(const CreateUserJourneyRequestT& request, const CreateUserJourneyResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::CreateUserJourney, request, handler, context);
  }

  /**
   * <p>Deletes a resilience assertion from a service.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/DeleteAssertion">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteAssertionOutcome DeleteAssertion(const Model::DeleteAssertionRequest& request) const;

  /**
   * A Callable wrapper for DeleteAssertion that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DeleteAssertionRequestT = Model::DeleteAssertionRequest>
  Model::DeleteAssertionOutcomeCallable DeleteAssertionCallable(const DeleteAssertionRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::DeleteAssertion, request);
  }

  /**
   * An Async wrapper for DeleteAssertion that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DeleteAssertionRequestT = Model::DeleteAssertionRequest>
  void DeleteAssertionAsync(const DeleteAssertionRequestT& request, const DeleteAssertionResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::DeleteAssertion, request, handler, context);
  }

  /**
   * <p>Deletes an input source.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/DeleteInputSource">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteInputSourceOutcome DeleteInputSource(const Model::DeleteInputSourceRequest& request) const;

  /**
   * A Callable wrapper for DeleteInputSource that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteInputSourceRequestT = Model::DeleteInputSourceRequest>
  Model::DeleteInputSourceOutcomeCallable DeleteInputSourceCallable(const DeleteInputSourceRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::DeleteInputSource, request);
  }

  /**
   * An Async wrapper for DeleteInputSource that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteInputSourceRequestT = Model::DeleteInputSourceRequest>
  void DeleteInputSourceAsync(const DeleteInputSourceRequestT& request, const DeleteInputSourceResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::DeleteInputSource, request, handler, context);
  }

  /**
   * <p>Deletes a resilience policy.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/DeletePolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::DeletePolicyOutcome DeletePolicy(const Model::DeletePolicyRequest& request) const;

  /**
   * A Callable wrapper for DeletePolicy that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DeletePolicyRequestT = Model::DeletePolicyRequest>
  Model::DeletePolicyOutcomeCallable DeletePolicyCallable(const DeletePolicyRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::DeletePolicy, request);
  }

  /**
   * An Async wrapper for DeletePolicy that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DeletePolicyRequestT = Model::DeletePolicyRequest>
  void DeletePolicyAsync(const DeletePolicyRequestT& request, const DeletePolicyResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::DeletePolicy, request, handler, context);
  }

  /**
   * <p>Deletes a service.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/DeleteService">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteServiceOutcome DeleteService(const Model::DeleteServiceRequest& request) const;

  /**
   * A Callable wrapper for DeleteService that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DeleteServiceRequestT = Model::DeleteServiceRequest>
  Model::DeleteServiceOutcomeCallable DeleteServiceCallable(const DeleteServiceRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::DeleteService, request);
  }

  /**
   * An Async wrapper for DeleteService that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DeleteServiceRequestT = Model::DeleteServiceRequest>
  void DeleteServiceAsync(const DeleteServiceRequestT& request, const DeleteServiceResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::DeleteService, request, handler, context);
  }

  /**
   * <p>Deletes a service function.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/DeleteServiceFunction">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteServiceFunctionOutcome DeleteServiceFunction(const Model::DeleteServiceFunctionRequest& request) const;

  /**
   * A Callable wrapper for DeleteServiceFunction that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteServiceFunctionRequestT = Model::DeleteServiceFunctionRequest>
  Model::DeleteServiceFunctionOutcomeCallable DeleteServiceFunctionCallable(const DeleteServiceFunctionRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::DeleteServiceFunction, request);
  }

  /**
   * An Async wrapper for DeleteServiceFunction that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteServiceFunctionRequestT = Model::DeleteServiceFunctionRequest>
  void DeleteServiceFunctionAsync(const DeleteServiceFunctionRequestT& request, const DeleteServiceFunctionResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::DeleteServiceFunction, request, handler, context);
  }

  /**
   * <p>Removes resources from a service function.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/DeleteServiceFunctionResources">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteServiceFunctionResourcesOutcome DeleteServiceFunctionResources(
      const Model::DeleteServiceFunctionResourcesRequest& request) const;

  /**
   * A Callable wrapper for DeleteServiceFunctionResources that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DeleteServiceFunctionResourcesRequestT = Model::DeleteServiceFunctionResourcesRequest>
  Model::DeleteServiceFunctionResourcesOutcomeCallable DeleteServiceFunctionResourcesCallable(
      const DeleteServiceFunctionResourcesRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::DeleteServiceFunctionResources, request);
  }

  /**
   * An Async wrapper for DeleteServiceFunctionResources that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename DeleteServiceFunctionResourcesRequestT = Model::DeleteServiceFunctionResourcesRequest>
  void DeleteServiceFunctionResourcesAsync(const DeleteServiceFunctionResourcesRequestT& request,
                                           const DeleteServiceFunctionResourcesResponseReceivedHandler& handler,
                                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::DeleteServiceFunctionResources, request, handler, context);
  }

  /**
   * <p>Deletes a system.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/DeleteSystem">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteSystemOutcome DeleteSystem(const Model::DeleteSystemRequest& request) const;

  /**
   * A Callable wrapper for DeleteSystem that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DeleteSystemRequestT = Model::DeleteSystemRequest>
  Model::DeleteSystemOutcomeCallable DeleteSystemCallable(const DeleteSystemRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::DeleteSystem, request);
  }

  /**
   * An Async wrapper for DeleteSystem that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DeleteSystemRequestT = Model::DeleteSystemRequest>
  void DeleteSystemAsync(const DeleteSystemRequestT& request, const DeleteSystemResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::DeleteSystem, request, handler, context);
  }

  /**
   * <p>Deletes a test.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/DeleteTest">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteTestOutcome DeleteTest(const Model::DeleteTestRequest& request) const;

  /**
   * A Callable wrapper for DeleteTest that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DeleteTestRequestT = Model::DeleteTestRequest>
  Model::DeleteTestOutcomeCallable DeleteTestCallable(const DeleteTestRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::DeleteTest, request);
  }

  /**
   * An Async wrapper for DeleteTest that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DeleteTestRequestT = Model::DeleteTestRequest>
  void DeleteTestAsync(const DeleteTestRequestT& request, const DeleteTestResponseReceivedHandler& handler,
                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::DeleteTest, request, handler, context);
  }

  /**
   * <p>Removes monitoring sources from a test. The operation is transactional and
   * idempotent — removing a source that is not attached is a no-op.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/DeleteTestSources">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteTestSourcesOutcome DeleteTestSources(const Model::DeleteTestSourcesRequest& request) const;

  /**
   * A Callable wrapper for DeleteTestSources that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteTestSourcesRequestT = Model::DeleteTestSourcesRequest>
  Model::DeleteTestSourcesOutcomeCallable DeleteTestSourcesCallable(const DeleteTestSourcesRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::DeleteTestSources, request);
  }

  /**
   * An Async wrapper for DeleteTestSources that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteTestSourcesRequestT = Model::DeleteTestSourcesRequest>
  void DeleteTestSourcesAsync(const DeleteTestSourcesRequestT& request, const DeleteTestSourcesResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::DeleteTestSources, request, handler, context);
  }

  /**
   * <p>Deletes a custom test template and all of its versions. You can't delete
   * recommended test templates.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/DeleteTestTemplate">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteTestTemplateOutcome DeleteTestTemplate(const Model::DeleteTestTemplateRequest& request) const;

  /**
   * A Callable wrapper for DeleteTestTemplate that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteTestTemplateRequestT = Model::DeleteTestTemplateRequest>
  Model::DeleteTestTemplateOutcomeCallable DeleteTestTemplateCallable(const DeleteTestTemplateRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::DeleteTestTemplate, request);
  }

  /**
   * An Async wrapper for DeleteTestTemplate that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteTestTemplateRequestT = Model::DeleteTestTemplateRequest>
  void DeleteTestTemplateAsync(const DeleteTestTemplateRequestT& request, const DeleteTestTemplateResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::DeleteTestTemplate, request, handler, context);
  }

  /**
   * <p>Deletes a user journey.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/DeleteUserJourney">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteUserJourneyOutcome DeleteUserJourney(const Model::DeleteUserJourneyRequest& request) const;

  /**
   * A Callable wrapper for DeleteUserJourney that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteUserJourneyRequestT = Model::DeleteUserJourneyRequest>
  Model::DeleteUserJourneyOutcomeCallable DeleteUserJourneyCallable(const DeleteUserJourneyRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::DeleteUserJourney, request);
  }

  /**
   * An Async wrapper for DeleteUserJourney that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteUserJourneyRequestT = Model::DeleteUserJourneyRequest>
  void DeleteUserJourneyAsync(const DeleteUserJourneyRequestT& request, const DeleteUserJourneyResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::DeleteUserJourney, request, handler, context);
  }

  /**
   * <p>Retrieves the dependency insights generated for a service. The response
   * reports the current generation status; insights are populated once generation
   * has completed. If generation failed, the response includes an error code, whose
   * possible values are listed under the response's errorCode field, and a message
   * describing the cause. To use this operation, you must have the
   * <code>resiliencehub:GetDependencyInsights</code> permission on the
   * service.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/GetDependencyInsights">AWS
   * API Reference</a></p>
   */
  virtual Model::GetDependencyInsightsOutcome GetDependencyInsights(const Model::GetDependencyInsightsRequest& request) const;

  /**
   * A Callable wrapper for GetDependencyInsights that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetDependencyInsightsRequestT = Model::GetDependencyInsightsRequest>
  Model::GetDependencyInsightsOutcomeCallable GetDependencyInsightsCallable(const GetDependencyInsightsRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::GetDependencyInsights, request);
  }

  /**
   * An Async wrapper for GetDependencyInsights that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetDependencyInsightsRequestT = Model::GetDependencyInsightsRequest>
  void GetDependencyInsightsAsync(const GetDependencyInsightsRequestT& request, const GetDependencyInsightsResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::GetDependencyInsights, request, handler, context);
  }

  /**
   * <p>Retrieves a finding by findingId.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/GetFailureModeFinding">AWS
   * API Reference</a></p>
   */
  virtual Model::GetFailureModeFindingOutcome GetFailureModeFinding(const Model::GetFailureModeFindingRequest& request) const;

  /**
   * A Callable wrapper for GetFailureModeFinding that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetFailureModeFindingRequestT = Model::GetFailureModeFindingRequest>
  Model::GetFailureModeFindingOutcomeCallable GetFailureModeFindingCallable(const GetFailureModeFindingRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::GetFailureModeFinding, request);
  }

  /**
   * An Async wrapper for GetFailureModeFinding that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetFailureModeFindingRequestT = Model::GetFailureModeFindingRequest>
  void GetFailureModeFindingAsync(const GetFailureModeFindingRequestT& request, const GetFailureModeFindingResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::GetFailureModeFinding, request, handler, context);
  }

  /**
   * <p>Retrieves a resilience policy by ARN.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/GetPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::GetPolicyOutcome GetPolicy(const Model::GetPolicyRequest& request) const;

  /**
   * A Callable wrapper for GetPolicy that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetPolicyRequestT = Model::GetPolicyRequest>
  Model::GetPolicyOutcomeCallable GetPolicyCallable(const GetPolicyRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::GetPolicy, request);
  }

  /**
   * An Async wrapper for GetPolicy that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetPolicyRequestT = Model::GetPolicyRequest>
  void GetPolicyAsync(const GetPolicyRequestT& request, const GetPolicyResponseReceivedHandler& handler,
                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::GetPolicy, request, handler, context);
  }

  /**
   * <p>Retrieves the resilience score of a service, or previews it under a proposed
   * scoring configuration.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/GetResilienceScore">AWS
   * API Reference</a></p>
   */
  virtual Model::GetResilienceScoreOutcome GetResilienceScore(const Model::GetResilienceScoreRequest& request) const;

  /**
   * A Callable wrapper for GetResilienceScore that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetResilienceScoreRequestT = Model::GetResilienceScoreRequest>
  Model::GetResilienceScoreOutcomeCallable GetResilienceScoreCallable(const GetResilienceScoreRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::GetResilienceScore, request);
  }

  /**
   * An Async wrapper for GetResilienceScore that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetResilienceScoreRequestT = Model::GetResilienceScoreRequest>
  void GetResilienceScoreAsync(const GetResilienceScoreRequestT& request, const GetResilienceScoreResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::GetResilienceScore, request, handler, context);
  }

  /**
   * <p>Retrieves the active resilience scoring configuration for your
   * account.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/GetScoringConfiguration">AWS
   * API Reference</a></p>
   */
  virtual Model::GetScoringConfigurationOutcome GetScoringConfiguration(const Model::GetScoringConfigurationRequest& request = {}) const;

  /**
   * A Callable wrapper for GetScoringConfiguration that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetScoringConfigurationRequestT = Model::GetScoringConfigurationRequest>
  Model::GetScoringConfigurationOutcomeCallable GetScoringConfigurationCallable(const GetScoringConfigurationRequestT& request = {}) const {
    return SubmitCallable(&Resiliencehubv2Client::GetScoringConfiguration, request);
  }

  /**
   * An Async wrapper for GetScoringConfiguration that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetScoringConfigurationRequestT = Model::GetScoringConfigurationRequest>
  void GetScoringConfigurationAsync(const GetScoringConfigurationResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                    const GetScoringConfigurationRequestT& request = {}) const {
    return SubmitAsync(&Resiliencehubv2Client::GetScoringConfiguration, request, handler, context);
  }

  /**
   * <p>Retrieves a service by ARN.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/GetService">AWS
   * API Reference</a></p>
   */
  virtual Model::GetServiceOutcome GetService(const Model::GetServiceRequest& request) const;

  /**
   * A Callable wrapper for GetService that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetServiceRequestT = Model::GetServiceRequest>
  Model::GetServiceOutcomeCallable GetServiceCallable(const GetServiceRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::GetService, request);
  }

  /**
   * An Async wrapper for GetService that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetServiceRequestT = Model::GetServiceRequest>
  void GetServiceAsync(const GetServiceRequestT& request, const GetServiceResponseReceivedHandler& handler,
                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::GetService, request, handler, context);
  }

  /**
   * <p>Retrieves a system by ARN.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/GetSystem">AWS
   * API Reference</a></p>
   */
  virtual Model::GetSystemOutcome GetSystem(const Model::GetSystemRequest& request) const;

  /**
   * A Callable wrapper for GetSystem that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetSystemRequestT = Model::GetSystemRequest>
  Model::GetSystemOutcomeCallable GetSystemCallable(const GetSystemRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::GetSystem, request);
  }

  /**
   * An Async wrapper for GetSystem that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetSystemRequestT = Model::GetSystemRequest>
  void GetSystemAsync(const GetSystemRequestT& request, const GetSystemResponseReceivedHandler& handler,
                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::GetSystem, request, handler, context);
  }

  /**
   * <p>Retrieves a test by ID.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/GetTest">AWS
   * API Reference</a></p>
   */
  virtual Model::GetTestOutcome GetTest(const Model::GetTestRequest& request) const;

  /**
   * A Callable wrapper for GetTest that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetTestRequestT = Model::GetTestRequest>
  Model::GetTestOutcomeCallable GetTestCallable(const GetTestRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::GetTest, request);
  }

  /**
   * An Async wrapper for GetTest that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetTestRequestT = Model::GetTestRequest>
  void GetTestAsync(const GetTestRequestT& request, const GetTestResponseReceivedHandler& handler,
                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::GetTest, request, handler, context);
  }

  /**
   * <p>Retrieves a test run by ID, including its status, results, and the
   * configuration snapshotted when the run started.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/GetTestRun">AWS
   * API Reference</a></p>
   */
  virtual Model::GetTestRunOutcome GetTestRun(const Model::GetTestRunRequest& request) const;

  /**
   * A Callable wrapper for GetTestRun that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetTestRunRequestT = Model::GetTestRunRequest>
  Model::GetTestRunOutcomeCallable GetTestRunCallable(const GetTestRunRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::GetTestRun, request);
  }

  /**
   * An Async wrapper for GetTestRun that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetTestRunRequestT = Model::GetTestRunRequest>
  void GetTestRunAsync(const GetTestRunRequestT& request, const GetTestRunResponseReceivedHandler& handler,
                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::GetTestRun, request, handler, context);
  }

  /**
   * <p>Retrieves a resilience test template by ARN, including the parameters it
   * accepts and the fault actions it runs.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/GetTestTemplate">AWS
   * API Reference</a></p>
   */
  virtual Model::GetTestTemplateOutcome GetTestTemplate(const Model::GetTestTemplateRequest& request) const;

  /**
   * A Callable wrapper for GetTestTemplate that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetTestTemplateRequestT = Model::GetTestTemplateRequest>
  Model::GetTestTemplateOutcomeCallable GetTestTemplateCallable(const GetTestTemplateRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::GetTestTemplate, request);
  }

  /**
   * An Async wrapper for GetTestTemplate that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetTestTemplateRequestT = Model::GetTestTemplateRequest>
  void GetTestTemplateAsync(const GetTestTemplateRequestT& request, const GetTestTemplateResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::GetTestTemplate, request, handler, context);
  }

  /**
   * <p>Retrieves a user journey.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/GetUserJourney">AWS
   * API Reference</a></p>
   */
  virtual Model::GetUserJourneyOutcome GetUserJourney(const Model::GetUserJourneyRequest& request) const;

  /**
   * A Callable wrapper for GetUserJourney that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetUserJourneyRequestT = Model::GetUserJourneyRequest>
  Model::GetUserJourneyOutcomeCallable GetUserJourneyCallable(const GetUserJourneyRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::GetUserJourney, request);
  }

  /**
   * An Async wrapper for GetUserJourney that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetUserJourneyRequestT = Model::GetUserJourneyRequest>
  void GetUserJourneyAsync(const GetUserJourneyRequestT& request, const GetUserJourneyResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::GetUserJourney, request, handler, context);
  }

  /**
   * <p>Imports a V1 app into the V2 resource model, creating a service with the same
   * name.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/ImportApp">AWS
   * API Reference</a></p>
   */
  virtual Model::ImportAppOutcome ImportApp(const Model::ImportAppRequest& request) const;

  /**
   * A Callable wrapper for ImportApp that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ImportAppRequestT = Model::ImportAppRequest>
  Model::ImportAppOutcomeCallable ImportAppCallable(const ImportAppRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::ImportApp, request);
  }

  /**
   * An Async wrapper for ImportApp that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ImportAppRequestT = Model::ImportAppRequest>
  void ImportAppAsync(const ImportAppRequestT& request, const ImportAppResponseReceivedHandler& handler,
                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::ImportApp, request, handler, context);
  }

  /**
   * <p>Imports a V1 policy into V2, mapping RTO/RPO values from V1
   * scenarios.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/ImportPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::ImportPolicyOutcome ImportPolicy(const Model::ImportPolicyRequest& request) const;

  /**
   * A Callable wrapper for ImportPolicy that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ImportPolicyRequestT = Model::ImportPolicyRequest>
  Model::ImportPolicyOutcomeCallable ImportPolicyCallable(const ImportPolicyRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::ImportPolicy, request);
  }

  /**
   * An Async wrapper for ImportPolicy that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ImportPolicyRequestT = Model::ImportPolicyRequest>
  void ImportPolicyAsync(const ImportPolicyRequestT& request, const ImportPolicyResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::ImportPolicy, request, handler, context);
  }

  /**
   * <p>Lists resilience assertions for a service.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/ListAssertions">AWS
   * API Reference</a></p>
   */
  virtual Model::ListAssertionsOutcome ListAssertions(const Model::ListAssertionsRequest& request) const;

  /**
   * A Callable wrapper for ListAssertions that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListAssertionsRequestT = Model::ListAssertionsRequest>
  Model::ListAssertionsOutcomeCallable ListAssertionsCallable(const ListAssertionsRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::ListAssertions, request);
  }

  /**
   * An Async wrapper for ListAssertions that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListAssertionsRequestT = Model::ListAssertionsRequest>
  void ListAssertionsAsync(const ListAssertionsRequestT& request, const ListAssertionsResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::ListAssertions, request, handler, context);
  }

  /**
   * <p>Lists dependencies discovered for services.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/ListDependencies">AWS
   * API Reference</a></p>
   */
  virtual Model::ListDependenciesOutcome ListDependencies(const Model::ListDependenciesRequest& request = {}) const;

  /**
   * A Callable wrapper for ListDependencies that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListDependenciesRequestT = Model::ListDependenciesRequest>
  Model::ListDependenciesOutcomeCallable ListDependenciesCallable(const ListDependenciesRequestT& request = {}) const {
    return SubmitCallable(&Resiliencehubv2Client::ListDependencies, request);
  }

  /**
   * An Async wrapper for ListDependencies that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListDependenciesRequestT = Model::ListDependenciesRequest>
  void ListDependenciesAsync(const ListDependenciesResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                             const ListDependenciesRequestT& request = {}) const {
    return SubmitAsync(&Resiliencehubv2Client::ListDependencies, request, handler, context);
  }

  /**
   * <p>Lists failure mode assessments.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/ListFailureModeAssessments">AWS
   * API Reference</a></p>
   */
  virtual Model::ListFailureModeAssessmentsOutcome ListFailureModeAssessments(
      const Model::ListFailureModeAssessmentsRequest& request) const;

  /**
   * A Callable wrapper for ListFailureModeAssessments that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListFailureModeAssessmentsRequestT = Model::ListFailureModeAssessmentsRequest>
  Model::ListFailureModeAssessmentsOutcomeCallable ListFailureModeAssessmentsCallable(
      const ListFailureModeAssessmentsRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::ListFailureModeAssessments, request);
  }

  /**
   * An Async wrapper for ListFailureModeAssessments that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListFailureModeAssessmentsRequestT = Model::ListFailureModeAssessmentsRequest>
  void ListFailureModeAssessmentsAsync(const ListFailureModeAssessmentsRequestT& request,
                                       const ListFailureModeAssessmentsResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::ListFailureModeAssessments, request, handler, context);
  }

  /**
   * <p>List findings.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/ListFailureModeFindings">AWS
   * API Reference</a></p>
   */
  virtual Model::ListFailureModeFindingsOutcome ListFailureModeFindings(const Model::ListFailureModeFindingsRequest& request) const;

  /**
   * A Callable wrapper for ListFailureModeFindings that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListFailureModeFindingsRequestT = Model::ListFailureModeFindingsRequest>
  Model::ListFailureModeFindingsOutcomeCallable ListFailureModeFindingsCallable(const ListFailureModeFindingsRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::ListFailureModeFindings, request);
  }

  /**
   * An Async wrapper for ListFailureModeFindings that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListFailureModeFindingsRequestT = Model::ListFailureModeFindingsRequest>
  void ListFailureModeFindingsAsync(const ListFailureModeFindingsRequestT& request,
                                    const ListFailureModeFindingsResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::ListFailureModeFindings, request, handler, context);
  }

  /**
   * <p>Lists input sources for a service.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/ListInputSources">AWS
   * API Reference</a></p>
   */
  virtual Model::ListInputSourcesOutcome ListInputSources(const Model::ListInputSourcesRequest& request) const;

  /**
   * A Callable wrapper for ListInputSources that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListInputSourcesRequestT = Model::ListInputSourcesRequest>
  Model::ListInputSourcesOutcomeCallable ListInputSourcesCallable(const ListInputSourcesRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::ListInputSources, request);
  }

  /**
   * An Async wrapper for ListInputSources that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListInputSourcesRequestT = Model::ListInputSourcesRequest>
  void ListInputSourcesAsync(const ListInputSourcesRequestT& request, const ListInputSourcesResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::ListInputSources, request, handler, context);
  }

  /**
   * <p>Lists resilience policies.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/ListPolicies">AWS
   * API Reference</a></p>
   */
  virtual Model::ListPoliciesOutcome ListPolicies(const Model::ListPoliciesRequest& request = {}) const;

  /**
   * A Callable wrapper for ListPolicies that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListPoliciesRequestT = Model::ListPoliciesRequest>
  Model::ListPoliciesOutcomeCallable ListPoliciesCallable(const ListPoliciesRequestT& request = {}) const {
    return SubmitCallable(&Resiliencehubv2Client::ListPolicies, request);
  }

  /**
   * An Async wrapper for ListPolicies that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListPoliciesRequestT = Model::ListPoliciesRequest>
  void ListPoliciesAsync(const ListPoliciesResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                         const ListPoliciesRequestT& request = {}) const {
    return SubmitAsync(&Resiliencehubv2Client::ListPolicies, request, handler, context);
  }

  /**
   * <p>Lists events for a resilience policy, including services that started or
   * stopped using it, changes to cross-account sharing, and deletion of the
   * policy.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/ListPolicyEvents">AWS
   * API Reference</a></p>
   */
  virtual Model::ListPolicyEventsOutcome ListPolicyEvents(const Model::ListPolicyEventsRequest& request) const;

  /**
   * A Callable wrapper for ListPolicyEvents that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListPolicyEventsRequestT = Model::ListPolicyEventsRequest>
  Model::ListPolicyEventsOutcomeCallable ListPolicyEventsCallable(const ListPolicyEventsRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::ListPolicyEvents, request);
  }

  /**
   * An Async wrapper for ListPolicyEvents that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListPolicyEventsRequestT = Model::ListPolicyEventsRequest>
  void ListPolicyEventsAsync(const ListPolicyEventsRequestT& request, const ListPolicyEventsResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::ListPolicyEvents, request, handler, context);
  }

  /**
   * <p>List reports for a service, or all reports owned by the account if serviceArn
   * is not provided.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/ListReports">AWS
   * API Reference</a></p>
   */
  virtual Model::ListReportsOutcome ListReports(const Model::ListReportsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListReports that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListReportsRequestT = Model::ListReportsRequest>
  Model::ListReportsOutcomeCallable ListReportsCallable(const ListReportsRequestT& request = {}) const {
    return SubmitCallable(&Resiliencehubv2Client::ListReports, request);
  }

  /**
   * An Async wrapper for ListReports that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListReportsRequestT = Model::ListReportsRequest>
  void ListReportsAsync(const ListReportsResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                        const ListReportsRequestT& request = {}) const {
    return SubmitAsync(&Resiliencehubv2Client::ListReports, request, handler, context);
  }

  /**
   * <p>Lists the AWS resources that AWS Fault Injection Service (AWS FIS) resolved
   * as targets for a test run.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/ListResolvedTestRunTargetResources">AWS
   * API Reference</a></p>
   */
  virtual Model::ListResolvedTestRunTargetResourcesOutcome ListResolvedTestRunTargetResources(
      const Model::ListResolvedTestRunTargetResourcesRequest& request) const;

  /**
   * A Callable wrapper for ListResolvedTestRunTargetResources that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename ListResolvedTestRunTargetResourcesRequestT = Model::ListResolvedTestRunTargetResourcesRequest>
  Model::ListResolvedTestRunTargetResourcesOutcomeCallable ListResolvedTestRunTargetResourcesCallable(
      const ListResolvedTestRunTargetResourcesRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::ListResolvedTestRunTargetResources, request);
  }

  /**
   * An Async wrapper for ListResolvedTestRunTargetResources that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename ListResolvedTestRunTargetResourcesRequestT = Model::ListResolvedTestRunTargetResourcesRequest>
  void ListResolvedTestRunTargetResourcesAsync(const ListResolvedTestRunTargetResourcesRequestT& request,
                                               const ListResolvedTestRunTargetResourcesResponseReceivedHandler& handler,
                                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::ListResolvedTestRunTargetResources, request, handler, context);
  }

  /**
   * <p>List resources.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/ListResources">AWS
   * API Reference</a></p>
   */
  virtual Model::ListResourcesOutcome ListResources(const Model::ListResourcesRequest& request) const;

  /**
   * A Callable wrapper for ListResources that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListResourcesRequestT = Model::ListResourcesRequest>
  Model::ListResourcesOutcomeCallable ListResourcesCallable(const ListResourcesRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::ListResources, request);
  }

  /**
   * An Async wrapper for ListResources that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListResourcesRequestT = Model::ListResourcesRequest>
  void ListResourcesAsync(const ListResourcesRequestT& request, const ListResourcesResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::ListResources, request, handler, context);
  }

  /**
   * <p>Lists events for a service.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/ListServiceEvents">AWS
   * API Reference</a></p>
   */
  virtual Model::ListServiceEventsOutcome ListServiceEvents(const Model::ListServiceEventsRequest& request) const;

  /**
   * A Callable wrapper for ListServiceEvents that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListServiceEventsRequestT = Model::ListServiceEventsRequest>
  Model::ListServiceEventsOutcomeCallable ListServiceEventsCallable(const ListServiceEventsRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::ListServiceEvents, request);
  }

  /**
   * An Async wrapper for ListServiceEvents that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListServiceEventsRequestT = Model::ListServiceEventsRequest>
  void ListServiceEventsAsync(const ListServiceEventsRequestT& request, const ListServiceEventsResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::ListServiceEvents, request, handler, context);
  }

  /**
   * <p>Lists service functions for a service.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/ListServiceFunctions">AWS
   * API Reference</a></p>
   */
  virtual Model::ListServiceFunctionsOutcome ListServiceFunctions(const Model::ListServiceFunctionsRequest& request) const;

  /**
   * A Callable wrapper for ListServiceFunctions that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListServiceFunctionsRequestT = Model::ListServiceFunctionsRequest>
  Model::ListServiceFunctionsOutcomeCallable ListServiceFunctionsCallable(const ListServiceFunctionsRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::ListServiceFunctions, request);
  }

  /**
   * An Async wrapper for ListServiceFunctions that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListServiceFunctionsRequestT = Model::ListServiceFunctionsRequest>
  void ListServiceFunctionsAsync(const ListServiceFunctionsRequestT& request, const ListServiceFunctionsResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::ListServiceFunctions, request, handler, context);
  }

  /**
   * <p>Lists score events for a service.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/ListServiceScoreEvents">AWS
   * API Reference</a></p>
   */
  virtual Model::ListServiceScoreEventsOutcome ListServiceScoreEvents(const Model::ListServiceScoreEventsRequest& request) const;

  /**
   * A Callable wrapper for ListServiceScoreEvents that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListServiceScoreEventsRequestT = Model::ListServiceScoreEventsRequest>
  Model::ListServiceScoreEventsOutcomeCallable ListServiceScoreEventsCallable(const ListServiceScoreEventsRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::ListServiceScoreEvents, request);
  }

  /**
   * An Async wrapper for ListServiceScoreEvents that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListServiceScoreEventsRequestT = Model::ListServiceScoreEventsRequest>
  void ListServiceScoreEventsAsync(const ListServiceScoreEventsRequestT& request,
                                   const ListServiceScoreEventsResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::ListServiceScoreEvents, request, handler, context);
  }

  /**
   * <p>Lists topology edges for a service.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/ListServiceTopologyEdges">AWS
   * API Reference</a></p>
   */
  virtual Model::ListServiceTopologyEdgesOutcome ListServiceTopologyEdges(const Model::ListServiceTopologyEdgesRequest& request) const;

  /**
   * A Callable wrapper for ListServiceTopologyEdges that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListServiceTopologyEdgesRequestT = Model::ListServiceTopologyEdgesRequest>
  Model::ListServiceTopologyEdgesOutcomeCallable ListServiceTopologyEdgesCallable(const ListServiceTopologyEdgesRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::ListServiceTopologyEdges, request);
  }

  /**
   * An Async wrapper for ListServiceTopologyEdges that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListServiceTopologyEdgesRequestT = Model::ListServiceTopologyEdgesRequest>
  void ListServiceTopologyEdgesAsync(const ListServiceTopologyEdgesRequestT& request,
                                     const ListServiceTopologyEdgesResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::ListServiceTopologyEdges, request, handler, context);
  }

  /**
   * <p>Lists services.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/ListServices">AWS
   * API Reference</a></p>
   */
  virtual Model::ListServicesOutcome ListServices(const Model::ListServicesRequest& request = {}) const;

  /**
   * A Callable wrapper for ListServices that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListServicesRequestT = Model::ListServicesRequest>
  Model::ListServicesOutcomeCallable ListServicesCallable(const ListServicesRequestT& request = {}) const {
    return SubmitCallable(&Resiliencehubv2Client::ListServices, request);
  }

  /**
   * An Async wrapper for ListServices that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListServicesRequestT = Model::ListServicesRequest>
  void ListServicesAsync(const ListServicesResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                         const ListServicesRequestT& request = {}) const {
    return SubmitAsync(&Resiliencehubv2Client::ListServices, request, handler, context);
  }

  /**
   * <p>Lists events for a system.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/ListSystemEvents">AWS
   * API Reference</a></p>
   */
  virtual Model::ListSystemEventsOutcome ListSystemEvents(const Model::ListSystemEventsRequest& request) const;

  /**
   * A Callable wrapper for ListSystemEvents that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListSystemEventsRequestT = Model::ListSystemEventsRequest>
  Model::ListSystemEventsOutcomeCallable ListSystemEventsCallable(const ListSystemEventsRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::ListSystemEvents, request);
  }

  /**
   * An Async wrapper for ListSystemEvents that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListSystemEventsRequestT = Model::ListSystemEventsRequest>
  void ListSystemEventsAsync(const ListSystemEventsRequestT& request, const ListSystemEventsResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::ListSystemEvents, request, handler, context);
  }

  /**
   * <p>Lists systems.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/ListSystems">AWS
   * API Reference</a></p>
   */
  virtual Model::ListSystemsOutcome ListSystems(const Model::ListSystemsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListSystems that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListSystemsRequestT = Model::ListSystemsRequest>
  Model::ListSystemsOutcomeCallable ListSystemsCallable(const ListSystemsRequestT& request = {}) const {
    return SubmitCallable(&Resiliencehubv2Client::ListSystems, request);
  }

  /**
   * An Async wrapper for ListSystems that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListSystemsRequestT = Model::ListSystemsRequest>
  void ListSystemsAsync(const ListSystemsResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                        const ListSystemsRequestT& request = {}) const {
    return SubmitAsync(&Resiliencehubv2Client::ListSystems, request, handler, context);
  }

  /**
   * <p>Lists the tags for a resource.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/ListTagsForResource">AWS
   * API Reference</a></p>
   */
  virtual Model::ListTagsForResourceOutcome ListTagsForResource(const Model::ListTagsForResourceRequest& request) const;

  /**
   * A Callable wrapper for ListTagsForResource that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListTagsForResourceRequestT = Model::ListTagsForResourceRequest>
  Model::ListTagsForResourceOutcomeCallable ListTagsForResourceCallable(const ListTagsForResourceRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::ListTagsForResource, request);
  }

  /**
   * An Async wrapper for ListTagsForResource that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListTagsForResourceRequestT = Model::ListTagsForResourceRequest>
  void ListTagsForResourceAsync(const ListTagsForResourceRequestT& request, const ListTagsForResourceResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::ListTagsForResource, request, handler, context);
  }

  /**
   * <p>Lists the dependencies that a test run blocked. Each dependency reflects the
   * discovered classification captured when the run started, so results do not
   * change if a dependency is reclassified after the run.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/ListTestRunDependencies">AWS
   * API Reference</a></p>
   */
  virtual Model::ListTestRunDependenciesOutcome ListTestRunDependencies(const Model::ListTestRunDependenciesRequest& request) const;

  /**
   * A Callable wrapper for ListTestRunDependencies that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListTestRunDependenciesRequestT = Model::ListTestRunDependenciesRequest>
  Model::ListTestRunDependenciesOutcomeCallable ListTestRunDependenciesCallable(const ListTestRunDependenciesRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::ListTestRunDependencies, request);
  }

  /**
   * An Async wrapper for ListTestRunDependencies that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListTestRunDependenciesRequestT = Model::ListTestRunDependenciesRequest>
  void ListTestRunDependenciesAsync(const ListTestRunDependenciesRequestT& request,
                                    const ListTestRunDependenciesResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::ListTestRunDependencies, request, handler, context);
  }

  /**
   * <p>Lists the events in a test run's timeline.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/ListTestRunEvents">AWS
   * API Reference</a></p>
   */
  virtual Model::ListTestRunEventsOutcome ListTestRunEvents(const Model::ListTestRunEventsRequest& request) const;

  /**
   * A Callable wrapper for ListTestRunEvents that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListTestRunEventsRequestT = Model::ListTestRunEventsRequest>
  Model::ListTestRunEventsOutcomeCallable ListTestRunEventsCallable(const ListTestRunEventsRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::ListTestRunEvents, request);
  }

  /**
   * An Async wrapper for ListTestRunEvents that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListTestRunEventsRequestT = Model::ListTestRunEventsRequest>
  void ListTestRunEventsAsync(const ListTestRunEventsRequestT& request, const ListTestRunEventsResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::ListTestRunEvents, request, handler, context);
  }

  /**
   * <p>Lists the state-change events observed for a test run monitoring source.
   * Events are returned for one source per call, in chronological
   * order.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/ListTestRunSourceEvents">AWS
   * API Reference</a></p>
   */
  virtual Model::ListTestRunSourceEventsOutcome ListTestRunSourceEvents(const Model::ListTestRunSourceEventsRequest& request) const;

  /**
   * A Callable wrapper for ListTestRunSourceEvents that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListTestRunSourceEventsRequestT = Model::ListTestRunSourceEventsRequest>
  Model::ListTestRunSourceEventsOutcomeCallable ListTestRunSourceEventsCallable(const ListTestRunSourceEventsRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::ListTestRunSourceEvents, request);
  }

  /**
   * An Async wrapper for ListTestRunSourceEvents that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListTestRunSourceEventsRequestT = Model::ListTestRunSourceEventsRequest>
  void ListTestRunSourceEventsAsync(const ListTestRunSourceEventsRequestT& request,
                                    const ListTestRunSourceEventsResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::ListTestRunSourceEvents, request, handler, context);
  }

  /**
   * <p>Lists the monitoring source snapshots captured for a test run, optionally
   * filtered by type.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/ListTestRunSources">AWS
   * API Reference</a></p>
   */
  virtual Model::ListTestRunSourcesOutcome ListTestRunSources(const Model::ListTestRunSourcesRequest& request) const;

  /**
   * A Callable wrapper for ListTestRunSources that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListTestRunSourcesRequestT = Model::ListTestRunSourcesRequest>
  Model::ListTestRunSourcesOutcomeCallable ListTestRunSourcesCallable(const ListTestRunSourcesRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::ListTestRunSources, request);
  }

  /**
   * An Async wrapper for ListTestRunSources that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListTestRunSourcesRequestT = Model::ListTestRunSourcesRequest>
  void ListTestRunSourcesAsync(const ListTestRunSourcesRequestT& request, const ListTestRunSourcesResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::ListTestRunSources, request, handler, context);
  }

  /**
   * <p>Lists the runs of a test, or all test runs for a service.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/ListTestRuns">AWS
   * API Reference</a></p>
   */
  virtual Model::ListTestRunsOutcome ListTestRuns(const Model::ListTestRunsRequest& request) const;

  /**
   * A Callable wrapper for ListTestRuns that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListTestRunsRequestT = Model::ListTestRunsRequest>
  Model::ListTestRunsOutcomeCallable ListTestRunsCallable(const ListTestRunsRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::ListTestRuns, request);
  }

  /**
   * An Async wrapper for ListTestRuns that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListTestRunsRequestT = Model::ListTestRunsRequest>
  void ListTestRunsAsync(const ListTestRunsRequestT& request, const ListTestRunsResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::ListTestRuns, request, handler, context);
  }

  /**
   * <p>Lists the monitoring sources attached to a test, optionally filtered by
   * type.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/ListTestSources">AWS
   * API Reference</a></p>
   */
  virtual Model::ListTestSourcesOutcome ListTestSources(const Model::ListTestSourcesRequest& request) const;

  /**
   * A Callable wrapper for ListTestSources that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListTestSourcesRequestT = Model::ListTestSourcesRequest>
  Model::ListTestSourcesOutcomeCallable ListTestSourcesCallable(const ListTestSourcesRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::ListTestSources, request);
  }

  /**
   * An Async wrapper for ListTestSources that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListTestSourcesRequestT = Model::ListTestSourcesRequest>
  void ListTestSourcesAsync(const ListTestSourcesRequestT& request, const ListTestSourcesResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::ListTestSources, request, handler, context);
  }

  /**
   * <p>Lists the versions of a test template. We recommend using pagination to
   * ensure that the operation returns quickly and successfully.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/ListTestTemplateVersions">AWS
   * API Reference</a></p>
   */
  virtual Model::ListTestTemplateVersionsOutcome ListTestTemplateVersions(const Model::ListTestTemplateVersionsRequest& request) const;

  /**
   * A Callable wrapper for ListTestTemplateVersions that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListTestTemplateVersionsRequestT = Model::ListTestTemplateVersionsRequest>
  Model::ListTestTemplateVersionsOutcomeCallable ListTestTemplateVersionsCallable(const ListTestTemplateVersionsRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::ListTestTemplateVersions, request);
  }

  /**
   * An Async wrapper for ListTestTemplateVersions that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListTestTemplateVersionsRequestT = Model::ListTestTemplateVersionsRequest>
  void ListTestTemplateVersionsAsync(const ListTestTemplateVersionsRequestT& request,
                                     const ListTestTemplateVersionsResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::ListTestTemplateVersions, request, handler, context);
  }

  /**
   * <p>Lists the available resilience test templates. A test template is a
   * pre-configured, AWS recommended test that defines which resilience capability to
   * validate.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/ListTestTemplates">AWS
   * API Reference</a></p>
   */
  virtual Model::ListTestTemplatesOutcome ListTestTemplates(const Model::ListTestTemplatesRequest& request = {}) const;

  /**
   * A Callable wrapper for ListTestTemplates that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListTestTemplatesRequestT = Model::ListTestTemplatesRequest>
  Model::ListTestTemplatesOutcomeCallable ListTestTemplatesCallable(const ListTestTemplatesRequestT& request = {}) const {
    return SubmitCallable(&Resiliencehubv2Client::ListTestTemplates, request);
  }

  /**
   * An Async wrapper for ListTestTemplates that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListTestTemplatesRequestT = Model::ListTestTemplatesRequest>
  void ListTestTemplatesAsync(const ListTestTemplatesResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                              const ListTestTemplatesRequestT& request = {}) const {
    return SubmitAsync(&Resiliencehubv2Client::ListTestTemplates, request, handler, context);
  }

  /**
   * <p>Lists the tests configured for a service.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/ListTests">AWS
   * API Reference</a></p>
   */
  virtual Model::ListTestsOutcome ListTests(const Model::ListTestsRequest& request) const;

  /**
   * A Callable wrapper for ListTests that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListTestsRequestT = Model::ListTestsRequest>
  Model::ListTestsOutcomeCallable ListTestsCallable(const ListTestsRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::ListTests, request);
  }

  /**
   * An Async wrapper for ListTests that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListTestsRequestT = Model::ListTestsRequest>
  void ListTestsAsync(const ListTestsRequestT& request, const ListTestsResponseReceivedHandler& handler,
                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::ListTests, request, handler, context);
  }

  /**
   * <p>Lists user journeys for a system.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/ListUserJourneys">AWS
   * API Reference</a></p>
   */
  virtual Model::ListUserJourneysOutcome ListUserJourneys(const Model::ListUserJourneysRequest& request) const;

  /**
   * A Callable wrapper for ListUserJourneys that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListUserJourneysRequestT = Model::ListUserJourneysRequest>
  Model::ListUserJourneysOutcomeCallable ListUserJourneysCallable(const ListUserJourneysRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::ListUserJourneys, request);
  }

  /**
   * An Async wrapper for ListUserJourneys that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListUserJourneysRequestT = Model::ListUserJourneysRequest>
  void ListUserJourneysAsync(const ListUserJourneysRequestT& request, const ListUserJourneysResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::ListUserJourneys, request, handler, context);
  }

  /**
   * <p>Sets the resilience scoring configuration for your account.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/PutScoringConfiguration">AWS
   * API Reference</a></p>
   */
  virtual Model::PutScoringConfigurationOutcome PutScoringConfiguration(const Model::PutScoringConfigurationRequest& request) const;

  /**
   * A Callable wrapper for PutScoringConfiguration that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename PutScoringConfigurationRequestT = Model::PutScoringConfigurationRequest>
  Model::PutScoringConfigurationOutcomeCallable PutScoringConfigurationCallable(const PutScoringConfigurationRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::PutScoringConfiguration, request);
  }

  /**
   * An Async wrapper for PutScoringConfiguration that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename PutScoringConfigurationRequestT = Model::PutScoringConfigurationRequest>
  void PutScoringConfigurationAsync(const PutScoringConfigurationRequestT& request,
                                    const PutScoringConfigurationResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::PutScoringConfiguration, request, handler, context);
  }

  /**
   * <p>Adds or updates the monitoring sources on a test. The operation is
   * transactional — either every source is written or the call fails and nothing is
   * written.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/PutTestSources">AWS
   * API Reference</a></p>
   */
  virtual Model::PutTestSourcesOutcome PutTestSources(const Model::PutTestSourcesRequest& request) const;

  /**
   * A Callable wrapper for PutTestSources that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename PutTestSourcesRequestT = Model::PutTestSourcesRequest>
  Model::PutTestSourcesOutcomeCallable PutTestSourcesCallable(const PutTestSourcesRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::PutTestSources, request);
  }

  /**
   * An Async wrapper for PutTestSources that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename PutTestSourcesRequestT = Model::PutTestSourcesRequest>
  void PutTestSourcesAsync(const PutTestSourcesRequestT& request, const PutTestSourcesResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::PutTestSources, request, handler, context);
  }

  /**
   * <p>Starts generating dependency insights for a service. Generation runs
   * asynchronously; the response returns the initial status, and you retrieve the
   * results with GetDependencyInsights. To use this operation, you must have the
   * <code>resiliencehub:StartDependencyInsights</code> permission on the
   * service.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/StartDependencyInsights">AWS
   * API Reference</a></p>
   */
  virtual Model::StartDependencyInsightsOutcome StartDependencyInsights(const Model::StartDependencyInsightsRequest& request) const;

  /**
   * A Callable wrapper for StartDependencyInsights that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename StartDependencyInsightsRequestT = Model::StartDependencyInsightsRequest>
  Model::StartDependencyInsightsOutcomeCallable StartDependencyInsightsCallable(const StartDependencyInsightsRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::StartDependencyInsights, request);
  }

  /**
   * An Async wrapper for StartDependencyInsights that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename StartDependencyInsightsRequestT = Model::StartDependencyInsightsRequest>
  void StartDependencyInsightsAsync(const StartDependencyInsightsRequestT& request,
                                    const StartDependencyInsightsResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::StartDependencyInsights, request, handler, context);
  }

  /**
   * <p>Starts a failure mode assessment.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/StartFailureModeAssessment">AWS
   * API Reference</a></p>
   */
  virtual Model::StartFailureModeAssessmentOutcome StartFailureModeAssessment(
      const Model::StartFailureModeAssessmentRequest& request) const;

  /**
   * A Callable wrapper for StartFailureModeAssessment that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename StartFailureModeAssessmentRequestT = Model::StartFailureModeAssessmentRequest>
  Model::StartFailureModeAssessmentOutcomeCallable StartFailureModeAssessmentCallable(
      const StartFailureModeAssessmentRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::StartFailureModeAssessment, request);
  }

  /**
   * An Async wrapper for StartFailureModeAssessment that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename StartFailureModeAssessmentRequestT = Model::StartFailureModeAssessmentRequest>
  void StartFailureModeAssessmentAsync(const StartFailureModeAssessmentRequestT& request,
                                       const StartFailureModeAssessmentResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::StartFailureModeAssessment, request, handler, context);
  }

  /**
   * <p>Starts a run of a test. Each run scopes to the current resources in the
   * service and produces a pass or fail outcome.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/StartTestRun">AWS
   * API Reference</a></p>
   */
  virtual Model::StartTestRunOutcome StartTestRun(const Model::StartTestRunRequest& request) const;

  /**
   * A Callable wrapper for StartTestRun that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename StartTestRunRequestT = Model::StartTestRunRequest>
  Model::StartTestRunOutcomeCallable StartTestRunCallable(const StartTestRunRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::StartTestRun, request);
  }

  /**
   * An Async wrapper for StartTestRun that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename StartTestRunRequestT = Model::StartTestRunRequest>
  void StartTestRunAsync(const StartTestRunRequestT& request, const StartTestRunResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::StartTestRun, request, handler, context);
  }

  /**
   * <p>Stops an in-progress test run.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/StopTestRun">AWS
   * API Reference</a></p>
   */
  virtual Model::StopTestRunOutcome StopTestRun(const Model::StopTestRunRequest& request) const;

  /**
   * A Callable wrapper for StopTestRun that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename StopTestRunRequestT = Model::StopTestRunRequest>
  Model::StopTestRunOutcomeCallable StopTestRunCallable(const StopTestRunRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::StopTestRun, request);
  }

  /**
   * An Async wrapper for StopTestRun that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename StopTestRunRequestT = Model::StopTestRunRequest>
  void StopTestRunAsync(const StopTestRunRequestT& request, const StopTestRunResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::StopTestRun, request, handler, context);
  }

  /**
   * <p>Adds tags to a resource.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/TagResource">AWS
   * API Reference</a></p>
   */
  virtual Model::TagResourceOutcome TagResource(const Model::TagResourceRequest& request) const;

  /**
   * A Callable wrapper for TagResource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename TagResourceRequestT = Model::TagResourceRequest>
  Model::TagResourceOutcomeCallable TagResourceCallable(const TagResourceRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::TagResource, request);
  }

  /**
   * An Async wrapper for TagResource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename TagResourceRequestT = Model::TagResourceRequest>
  void TagResourceAsync(const TagResourceRequestT& request, const TagResourceResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::TagResource, request, handler, context);
  }

  /**
   * <p>Removes tags from a resource.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/UntagResource">AWS
   * API Reference</a></p>
   */
  virtual Model::UntagResourceOutcome UntagResource(const Model::UntagResourceRequest& request) const;

  /**
   * A Callable wrapper for UntagResource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UntagResourceRequestT = Model::UntagResourceRequest>
  Model::UntagResourceOutcomeCallable UntagResourceCallable(const UntagResourceRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::UntagResource, request);
  }

  /**
   * An Async wrapper for UntagResource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UntagResourceRequestT = Model::UntagResourceRequest>
  void UntagResourceAsync(const UntagResourceRequestT& request, const UntagResourceResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::UntagResource, request, handler, context);
  }

  /**
   * <p>Updates a resilience assertion.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/UpdateAssertion">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateAssertionOutcome UpdateAssertion(const Model::UpdateAssertionRequest& request) const;

  /**
   * A Callable wrapper for UpdateAssertion that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UpdateAssertionRequestT = Model::UpdateAssertionRequest>
  Model::UpdateAssertionOutcomeCallable UpdateAssertionCallable(const UpdateAssertionRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::UpdateAssertion, request);
  }

  /**
   * An Async wrapper for UpdateAssertion that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UpdateAssertionRequestT = Model::UpdateAssertionRequest>
  void UpdateAssertionAsync(const UpdateAssertionRequestT& request, const UpdateAssertionResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::UpdateAssertion, request, handler, context);
  }

  /**
   * <p>Updates a dependency classification.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/UpdateDependency">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateDependencyOutcome UpdateDependency(const Model::UpdateDependencyRequest& request) const;

  /**
   * A Callable wrapper for UpdateDependency that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateDependencyRequestT = Model::UpdateDependencyRequest>
  Model::UpdateDependencyOutcomeCallable UpdateDependencyCallable(const UpdateDependencyRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::UpdateDependency, request);
  }

  /**
   * An Async wrapper for UpdateDependency that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename UpdateDependencyRequestT = Model::UpdateDependencyRequest>
  void UpdateDependencyAsync(const UpdateDependencyRequestT& request, const UpdateDependencyResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::UpdateDependency, request, handler, context);
  }

  /**
   * <p>Updates an existing finding.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/UpdateFailureModeFinding">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateFailureModeFindingOutcome UpdateFailureModeFinding(const Model::UpdateFailureModeFindingRequest& request) const;

  /**
   * A Callable wrapper for UpdateFailureModeFinding that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateFailureModeFindingRequestT = Model::UpdateFailureModeFindingRequest>
  Model::UpdateFailureModeFindingOutcomeCallable UpdateFailureModeFindingCallable(const UpdateFailureModeFindingRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::UpdateFailureModeFinding, request);
  }

  /**
   * An Async wrapper for UpdateFailureModeFinding that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateFailureModeFindingRequestT = Model::UpdateFailureModeFindingRequest>
  void UpdateFailureModeFindingAsync(const UpdateFailureModeFindingRequestT& request,
                                     const UpdateFailureModeFindingResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::UpdateFailureModeFinding, request, handler, context);
  }

  /**
   * <p>Updates an existing resilience policy.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/UpdatePolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdatePolicyOutcome UpdatePolicy(const Model::UpdatePolicyRequest& request) const;

  /**
   * A Callable wrapper for UpdatePolicy that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UpdatePolicyRequestT = Model::UpdatePolicyRequest>
  Model::UpdatePolicyOutcomeCallable UpdatePolicyCallable(const UpdatePolicyRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::UpdatePolicy, request);
  }

  /**
   * An Async wrapper for UpdatePolicy that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UpdatePolicyRequestT = Model::UpdatePolicyRequest>
  void UpdatePolicyAsync(const UpdatePolicyRequestT& request, const UpdatePolicyResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::UpdatePolicy, request, handler, context);
  }

  /**
   * <p>Updates an existing service.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/UpdateService">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateServiceOutcome UpdateService(const Model::UpdateServiceRequest& request) const;

  /**
   * A Callable wrapper for UpdateService that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UpdateServiceRequestT = Model::UpdateServiceRequest>
  Model::UpdateServiceOutcomeCallable UpdateServiceCallable(const UpdateServiceRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::UpdateService, request);
  }

  /**
   * An Async wrapper for UpdateService that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UpdateServiceRequestT = Model::UpdateServiceRequest>
  void UpdateServiceAsync(const UpdateServiceRequestT& request, const UpdateServiceResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::UpdateService, request, handler, context);
  }

  /**
   * <p>Updates a service function.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/UpdateServiceFunction">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateServiceFunctionOutcome UpdateServiceFunction(const Model::UpdateServiceFunctionRequest& request) const;

  /**
   * A Callable wrapper for UpdateServiceFunction that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateServiceFunctionRequestT = Model::UpdateServiceFunctionRequest>
  Model::UpdateServiceFunctionOutcomeCallable UpdateServiceFunctionCallable(const UpdateServiceFunctionRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::UpdateServiceFunction, request);
  }

  /**
   * An Async wrapper for UpdateServiceFunction that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateServiceFunctionRequestT = Model::UpdateServiceFunctionRequest>
  void UpdateServiceFunctionAsync(const UpdateServiceFunctionRequestT& request, const UpdateServiceFunctionResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::UpdateServiceFunction, request, handler, context);
  }

  /**
   * <p>Updates an existing system.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/UpdateSystem">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateSystemOutcome UpdateSystem(const Model::UpdateSystemRequest& request) const;

  /**
   * A Callable wrapper for UpdateSystem that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UpdateSystemRequestT = Model::UpdateSystemRequest>
  Model::UpdateSystemOutcomeCallable UpdateSystemCallable(const UpdateSystemRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::UpdateSystem, request);
  }

  /**
   * An Async wrapper for UpdateSystem that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UpdateSystemRequestT = Model::UpdateSystemRequest>
  void UpdateSystemAsync(const UpdateSystemRequestT& request, const UpdateSystemResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::UpdateSystem, request, handler, context);
  }

  /**
   * <p>Updates the configuration of an existing test.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/UpdateTest">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateTestOutcome UpdateTest(const Model::UpdateTestRequest& request) const;

  /**
   * A Callable wrapper for UpdateTest that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UpdateTestRequestT = Model::UpdateTestRequest>
  Model::UpdateTestOutcomeCallable UpdateTestCallable(const UpdateTestRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::UpdateTest, request);
  }

  /**
   * An Async wrapper for UpdateTest that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UpdateTestRequestT = Model::UpdateTestRequest>
  void UpdateTestAsync(const UpdateTestRequestT& request, const UpdateTestResponseReceivedHandler& handler,
                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::UpdateTest, request, handler, context);
  }

  /**
   * <p>Updates the description and organization sharing of a custom test template.
   * These settings apply to the template as a whole and don't create a new version.
   * To change the actions or evaluation criteria, use
   * <code>CreateTestTemplateVersion</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/UpdateTestTemplate">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateTestTemplateOutcome UpdateTestTemplate(const Model::UpdateTestTemplateRequest& request) const;

  /**
   * A Callable wrapper for UpdateTestTemplate that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateTestTemplateRequestT = Model::UpdateTestTemplateRequest>
  Model::UpdateTestTemplateOutcomeCallable UpdateTestTemplateCallable(const UpdateTestTemplateRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::UpdateTestTemplate, request);
  }

  /**
   * An Async wrapper for UpdateTestTemplate that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename UpdateTestTemplateRequestT = Model::UpdateTestTemplateRequest>
  void UpdateTestTemplateAsync(const UpdateTestTemplateRequestT& request, const UpdateTestTemplateResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::UpdateTestTemplate, request, handler, context);
  }

  /**
   * <p>Updates an existing user journey.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/UpdateUserJourney">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateUserJourneyOutcome UpdateUserJourney(const Model::UpdateUserJourneyRequest& request) const;

  /**
   * A Callable wrapper for UpdateUserJourney that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateUserJourneyRequestT = Model::UpdateUserJourneyRequest>
  Model::UpdateUserJourneyOutcomeCallable UpdateUserJourneyCallable(const UpdateUserJourneyRequestT& request) const {
    return SubmitCallable(&Resiliencehubv2Client::UpdateUserJourney, request);
  }

  /**
   * An Async wrapper for UpdateUserJourney that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename UpdateUserJourneyRequestT = Model::UpdateUserJourneyRequest>
  void UpdateUserJourneyAsync(const UpdateUserJourneyRequestT& request, const UpdateUserJourneyResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&Resiliencehubv2Client::UpdateUserJourney, request, handler, context);
  }

  virtual void OverrideEndpoint(const Aws::String& endpoint);
  virtual std::shared_ptr<Resiliencehubv2EndpointProviderBase>& accessEndpointProvider();

 private:
  friend class Aws::Client::ClientWithAsyncTemplateMethods<Resiliencehubv2Client>;
  void init(const Resiliencehubv2ClientConfiguration& clientConfiguration);

  typedef Aws::Utils::Outcome<Aws::AmazonWebServiceResult<RESPONSE>, Resiliencehubv2Error> InvokeOperationOutcome;

  InvokeOperationOutcome InvokeServiceOperation(const AmazonWebServiceRequest& request,
                                                const std::function<void(Aws::Endpoint::ResolveEndpointOutcome&)>& resolveUri,
                                                Aws::Http::HttpMethod httpMethod) const;

  Resiliencehubv2ClientConfiguration m_clientConfiguration;
  std::shared_ptr<Resiliencehubv2EndpointProviderBase> m_endpointProvider;
};

}  // namespace resiliencehubv2
}  // namespace Aws
