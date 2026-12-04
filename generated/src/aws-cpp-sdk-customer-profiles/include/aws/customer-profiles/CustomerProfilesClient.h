/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/client/AWSClient.h>
#include <aws/core/client/AWSClientAsyncCRTP.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/customer-profiles/CustomerProfilesPaginationBase.h>
#include <aws/customer-profiles/CustomerProfilesServiceClientModel.h>
#include <aws/customer-profiles/CustomerProfilesWaiter.h>
#include <aws/customer-profiles/CustomerProfiles_EXPORTS.h>

namespace Aws {
namespace CustomerProfiles {
/**
 * <fullname>Connect Customer Customer Profiles</fullname> <ul> <li> <p> <a
 * href="https://docs.aws.amazon.com/connect/latest/APIReference/API_Operations_Amazon_Connect_Customer_Profiles.html">Customer
 * Profiles actions</a> </p> </li> <li> <p> <a
 * href="https://docs.aws.amazon.com/connect/latest/APIReference/API_Types_Amazon_Connect_Customer_Profiles.html">Customer
 * Profiles data types</a> </p> </li> </ul> <p>Connect Customer Customer Profiles
 * is a unified customer profile for your contact center that has pre-built
 * connectors powered by AppFlow that make it easy to combine customer information
 * from third party applications, such as Salesforce (CRM), ServiceNow (ITSM), and
 * your enterprise resource planning (ERP), with contact history from your Connect
 * Customer contact center. </p> <p>For more information about the Connect Customer
 * Customer Profiles feature, see <a
 * href="https://docs.aws.amazon.com/connect/latest/adminguide/customer-profiles.html">Use
 * Customer Profiles</a> in the <i>Connect Customer Administrator's Guide</i>. </p>
 */
class AWS_CUSTOMERPROFILES_API CustomerProfilesClient : public Aws::Client::AWSJsonClient,
                                                        public Aws::Client::ClientWithAsyncTemplateMethods<CustomerProfilesClient>,
                                                        public CustomerProfilesPaginationBase<CustomerProfilesClient>,
                                                        public CustomerProfilesWaiter<CustomerProfilesClient> {
 public:
  typedef Aws::Client::AWSJsonClient BASECLASS;
  static const char* GetServiceName();
  static const char* GetAllocationTag();

  typedef CustomerProfilesClientConfiguration ClientConfigurationType;
  typedef CustomerProfilesEndpointProvider EndpointProviderType;

  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  CustomerProfilesClient(const Aws::CustomerProfiles::CustomerProfilesClientConfiguration& clientConfiguration =
                             Aws::CustomerProfiles::CustomerProfilesClientConfiguration(),
                         std::shared_ptr<CustomerProfilesEndpointProviderBase> endpointProvider = nullptr);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  CustomerProfilesClient(const Aws::Auth::AWSCredentials& credentials,
                         std::shared_ptr<CustomerProfilesEndpointProviderBase> endpointProvider = nullptr,
                         const Aws::CustomerProfiles::CustomerProfilesClientConfiguration& clientConfiguration =
                             Aws::CustomerProfiles::CustomerProfilesClientConfiguration());

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  CustomerProfilesClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                         std::shared_ptr<CustomerProfilesEndpointProviderBase> endpointProvider = nullptr,
                         const Aws::CustomerProfiles::CustomerProfilesClientConfiguration& clientConfiguration =
                             Aws::CustomerProfiles::CustomerProfilesClientConfiguration());

  /* Legacy constructors due deprecation */
  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  CustomerProfilesClient(const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  CustomerProfilesClient(const Aws::Auth::AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  CustomerProfilesClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                         const Aws::Client::ClientConfiguration& clientConfiguration);

  /* End of legacy constructors due deprecation */
  virtual ~CustomerProfilesClient();

  /**
   * <p>Associates a new key value with a specific profile, such as a Contact Record
   * ContactId.</p> <p>A profile object can have a single unique key and any number
   * of additional keys that can be used to identify the profile that it belongs
   * to.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/AddProfileKey">AWS
   * API Reference</a></p>
   */
  virtual Model::AddProfileKeyOutcome AddProfileKey(const Model::AddProfileKeyRequest& request) const;

  /**
   * A Callable wrapper for AddProfileKey that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename AddProfileKeyRequestT = Model::AddProfileKeyRequest>
  Model::AddProfileKeyOutcomeCallable AddProfileKeyCallable(const AddProfileKeyRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::AddProfileKey, request);
  }

  /**
   * An Async wrapper for AddProfileKey that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename AddProfileKeyRequestT = Model::AddProfileKeyRequest>
  void AddProfileKeyAsync(const AddProfileKeyRequestT& request, const AddProfileKeyResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::AddProfileKey, request, handler, context);
  }

  /**
   * <p>Associates an Amazon Kinesis data stream to receive segment membership events
   * for a given domain. This is a domain-level configuration that applies to all
   * segment subscriptions within the domain. A domain can have only one associated
   * stream at a time. </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/AssociateStreamForSegments">AWS
   * API Reference</a></p>
   */
  virtual Model::AssociateStreamForSegmentsOutcome AssociateStreamForSegments(
      const Model::AssociateStreamForSegmentsRequest& request) const;

  /**
   * A Callable wrapper for AssociateStreamForSegments that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename AssociateStreamForSegmentsRequestT = Model::AssociateStreamForSegmentsRequest>
  Model::AssociateStreamForSegmentsOutcomeCallable AssociateStreamForSegmentsCallable(
      const AssociateStreamForSegmentsRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::AssociateStreamForSegments, request);
  }

  /**
   * An Async wrapper for AssociateStreamForSegments that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename AssociateStreamForSegmentsRequestT = Model::AssociateStreamForSegmentsRequest>
  void AssociateStreamForSegmentsAsync(const AssociateStreamForSegmentsRequestT& request,
                                       const AssociateStreamForSegmentsResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::AssociateStreamForSegments, request, handler, context);
  }

  /**
   * <p>Fetch the possible attribute values given the attribute name.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/BatchGetCalculatedAttributeForProfile">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchGetCalculatedAttributeForProfileOutcome BatchGetCalculatedAttributeForProfile(
      const Model::BatchGetCalculatedAttributeForProfileRequest& request) const;

  /**
   * A Callable wrapper for BatchGetCalculatedAttributeForProfile that returns a future to the operation so that it can be executed in
   * parallel to other requests.
   */
  template <typename BatchGetCalculatedAttributeForProfileRequestT = Model::BatchGetCalculatedAttributeForProfileRequest>
  Model::BatchGetCalculatedAttributeForProfileOutcomeCallable BatchGetCalculatedAttributeForProfileCallable(
      const BatchGetCalculatedAttributeForProfileRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::BatchGetCalculatedAttributeForProfile, request);
  }

  /**
   * An Async wrapper for BatchGetCalculatedAttributeForProfile that queues the request into a thread executor and triggers associated
   * callback when operation has finished.
   */
  template <typename BatchGetCalculatedAttributeForProfileRequestT = Model::BatchGetCalculatedAttributeForProfileRequest>
  void BatchGetCalculatedAttributeForProfileAsync(const BatchGetCalculatedAttributeForProfileRequestT& request,
                                                  const BatchGetCalculatedAttributeForProfileResponseReceivedHandler& handler,
                                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::BatchGetCalculatedAttributeForProfile, request, handler, context);
  }

  /**
   * <p>Returns intents for a profile. Predictive Intent analyzes the recent web
   * clickstream activity of the profile to generate the requested intents. The
   * profile is identified using a search key, which consists of a
   * <code>KeyName</code> and a <code>KeyValues</code> list.</p> <p>The search key
   * must match exactly one profile. If no profile matches the search key, the
   * operation returns a <code>ResourceNotFoundException</code>. If more than one
   * profile matches the search key, the operation returns a
   * <code>BadRequestException</code>.</p> <p>The operation supports partial success.
   * Intents that can't be generated, for example because the intent type isn't
   * enabled in the intent definition or the profile doesn't have enough recent
   * activity, are returned in <code>Errors</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/BatchGetIntentForProfile">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchGetIntentForProfileOutcome BatchGetIntentForProfile(const Model::BatchGetIntentForProfileRequest& request) const;

  /**
   * A Callable wrapper for BatchGetIntentForProfile that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename BatchGetIntentForProfileRequestT = Model::BatchGetIntentForProfileRequest>
  Model::BatchGetIntentForProfileOutcomeCallable BatchGetIntentForProfileCallable(const BatchGetIntentForProfileRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::BatchGetIntentForProfile, request);
  }

  /**
   * An Async wrapper for BatchGetIntentForProfile that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename BatchGetIntentForProfileRequestT = Model::BatchGetIntentForProfileRequest>
  void BatchGetIntentForProfileAsync(const BatchGetIntentForProfileRequestT& request,
                                     const BatchGetIntentForProfileResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::BatchGetIntentForProfile, request, handler, context);
  }

  /**
   * <p>Get a batch of profiles.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/BatchGetProfile">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchGetProfileOutcome BatchGetProfile(const Model::BatchGetProfileRequest& request) const;

  /**
   * A Callable wrapper for BatchGetProfile that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename BatchGetProfileRequestT = Model::BatchGetProfileRequest>
  Model::BatchGetProfileOutcomeCallable BatchGetProfileCallable(const BatchGetProfileRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::BatchGetProfile, request);
  }

  /**
   * An Async wrapper for BatchGetProfile that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename BatchGetProfileRequestT = Model::BatchGetProfileRequest>
  void BatchGetProfileAsync(const BatchGetProfileRequestT& request, const BatchGetProfileResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::BatchGetProfile, request, handler, context);
  }

  /**
   * <p>Adds multiple profile objects to a domain of a given ObjectType in a single
   * API call.</p> <p>When adding a specific profile object, like a Contact Record,
   * an inferred profile can get created if it is not mapped to an existing profile.
   * The resulting profile will only have a phone number populated in the standard
   * ProfileObject. Any additional Contact Records with the same phone number will be
   * mapped to the same inferred profile.</p> <p>When a ProfileObject is created and
   * if a ProfileObjectType already exists for the ProfileObject, it will provide
   * data to a standard profile depending on the ProfileObjectType definition.</p>
   * <p>BatchPutProfileObject needs an ObjectType, which can be created using
   * PutProfileObjectType.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/BatchPutProfileObject">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchPutProfileObjectOutcome BatchPutProfileObject(const Model::BatchPutProfileObjectRequest& request) const;

  /**
   * A Callable wrapper for BatchPutProfileObject that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename BatchPutProfileObjectRequestT = Model::BatchPutProfileObjectRequest>
  Model::BatchPutProfileObjectOutcomeCallable BatchPutProfileObjectCallable(const BatchPutProfileObjectRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::BatchPutProfileObject, request);
  }

  /**
   * An Async wrapper for BatchPutProfileObject that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename BatchPutProfileObjectRequestT = Model::BatchPutProfileObjectRequest>
  void BatchPutProfileObjectAsync(const BatchPutProfileObjectRequestT& request, const BatchPutProfileObjectResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::BatchPutProfileObject, request, handler, context);
  }

  /**
   * <p>Creates a new calculated attribute definition. After creation, new object
   * data ingested into Customer Profiles will be included in the calculated
   * attribute, which can be retrieved for a profile using the <a
   * href="https://docs.aws.amazon.com/customerprofiles/latest/APIReference/API_GetCalculatedAttributeForProfile.html">GetCalculatedAttributeForProfile</a>
   * API. Defining a calculated attribute makes it available for all profiles within
   * a domain. Each calculated attribute can only reference one
   * <code>ObjectType</code> and at most, two fields from that
   * <code>ObjectType</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/CreateCalculatedAttributeDefinition">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateCalculatedAttributeDefinitionOutcome CreateCalculatedAttributeDefinition(
      const Model::CreateCalculatedAttributeDefinitionRequest& request) const;

  /**
   * A Callable wrapper for CreateCalculatedAttributeDefinition that returns a future to the operation so that it can be executed in
   * parallel to other requests.
   */
  template <typename CreateCalculatedAttributeDefinitionRequestT = Model::CreateCalculatedAttributeDefinitionRequest>
  Model::CreateCalculatedAttributeDefinitionOutcomeCallable CreateCalculatedAttributeDefinitionCallable(
      const CreateCalculatedAttributeDefinitionRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::CreateCalculatedAttributeDefinition, request);
  }

  /**
   * An Async wrapper for CreateCalculatedAttributeDefinition that queues the request into a thread executor and triggers associated
   * callback when operation has finished.
   */
  template <typename CreateCalculatedAttributeDefinitionRequestT = Model::CreateCalculatedAttributeDefinitionRequest>
  void CreateCalculatedAttributeDefinitionAsync(const CreateCalculatedAttributeDefinitionRequestT& request,
                                                const CreateCalculatedAttributeDefinitionResponseReceivedHandler& handler,
                                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::CreateCalculatedAttributeDefinition, request, handler, context);
  }

  /**
   * <p>Creates a domain, which is a container for all customer data, such as
   * customer profile attributes, object types, profile keys, and encryption keys.
   * You can create multiple domains, and each domain can have multiple third-party
   * integrations.</p> <p>Each Connect Customer instance can be associated with only
   * one domain. Multiple Connect Customer instances can be associated with one
   * domain.</p> <p>Use this API or <a
   * href="https://docs.aws.amazon.com/customerprofiles/latest/APIReference/API_UpdateDomain.html">UpdateDomain</a>
   * to enable <a
   * href="https://docs.aws.amazon.com/customerprofiles/latest/APIReference/API_GetMatches.html">identity
   * resolution</a>: set <code>Matching</code> to true.</p> <p>To prevent
   * cross-service impersonation when you call this API, see <a
   * href="https://docs.aws.amazon.com/connect/latest/adminguide/cross-service-confused-deputy-prevention.html">Cross-service
   * confused deputy prevention</a> for sample policies that you should apply. </p>
   *  <p>It is not possible to associate a Customer Profiles domain with an
   * Amazon Connect Instance directly from the API. If you would like to create a
   * domain and associate a Customer Profiles domain, use the Amazon Connect admin
   * website. For more information, see <a
   * href="https://docs.aws.amazon.com/connect/latest/adminguide/enable-customer-profiles.html#enable-customer-profiles-step1">Enable
   * Customer Profiles</a>.</p> <p>Each Amazon Connect instance can be associated
   * with only one domain. Multiple Amazon Connect instances can be associated with
   * one domain.</p> <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/CreateDomain">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateDomainOutcome CreateDomain(const Model::CreateDomainRequest& request) const;

  /**
   * A Callable wrapper for CreateDomain that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreateDomainRequestT = Model::CreateDomainRequest>
  Model::CreateDomainOutcomeCallable CreateDomainCallable(const CreateDomainRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::CreateDomain, request);
  }

  /**
   * An Async wrapper for CreateDomain that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreateDomainRequestT = Model::CreateDomainRequest>
  void CreateDomainAsync(const CreateDomainRequestT& request, const CreateDomainResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::CreateDomain, request, handler, context);
  }

  /**
   * <p>Creates the layout to view data for a specific domain. This API can only be
   * invoked from the Amazon Connect admin website.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/CreateDomainLayout">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateDomainLayoutOutcome CreateDomainLayout(const Model::CreateDomainLayoutRequest& request) const;

  /**
   * A Callable wrapper for CreateDomainLayout that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateDomainLayoutRequestT = Model::CreateDomainLayoutRequest>
  Model::CreateDomainLayoutOutcomeCallable CreateDomainLayoutCallable(const CreateDomainLayoutRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::CreateDomainLayout, request);
  }

  /**
   * An Async wrapper for CreateDomainLayout that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateDomainLayoutRequestT = Model::CreateDomainLayoutRequest>
  void CreateDomainLayoutAsync(const CreateDomainLayoutRequestT& request, const CreateDomainLayoutResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::CreateDomainLayout, request, handler, context);
  }

  /**
   * <p>Creates a replica definition for a domain. The replica definition enables
   * replication of the domain's Customer Profiles configuration to the specified
   * replica Region.</p> <p>This API is available only to Amazon Connect Global
   * Resiliency customers. To onboard Customer Profiles to Amazon Connect Global
   * Resiliency, contact AWS Support.</p> <p>A domain can have only one replica
   * definition. Replication is supported between US East (N. Virginia) and US West
   * (Oregon), so the replica Region is the other Region of this pair. You can create
   * a replica definition only for a domain that contains no profiles, and you cannot
   * create one for a domain that was itself created by replication. After you create
   * a replica definition, you cannot change its <code>KmsKey</code>.</p> <p>If the
   * domain is associated with an Amazon Connect instance, it must be an Amazon
   * Connect Customer instance, and the caller must have permission to call
   * <code>connect:DescribeInstanceAttribute</code> on it.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/CreateDomainReplicaDefinition">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateDomainReplicaDefinitionOutcome CreateDomainReplicaDefinition(
      const Model::CreateDomainReplicaDefinitionRequest& request) const;

  /**
   * A Callable wrapper for CreateDomainReplicaDefinition that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename CreateDomainReplicaDefinitionRequestT = Model::CreateDomainReplicaDefinitionRequest>
  Model::CreateDomainReplicaDefinitionOutcomeCallable CreateDomainReplicaDefinitionCallable(
      const CreateDomainReplicaDefinitionRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::CreateDomainReplicaDefinition, request);
  }

  /**
   * An Async wrapper for CreateDomainReplicaDefinition that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateDomainReplicaDefinitionRequestT = Model::CreateDomainReplicaDefinitionRequest>
  void CreateDomainReplicaDefinitionAsync(const CreateDomainReplicaDefinitionRequestT& request,
                                          const CreateDomainReplicaDefinitionResponseReceivedHandler& handler,
                                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::CreateDomainReplicaDefinition, request, handler, context);
  }

  /**
   * <p>Creates an event stream, which is a subscription to real-time events, such as
   * when profiles are created and updated through Connect Customer Customer
   * Profiles.</p> <p>Each event stream can be associated with only one Kinesis Data
   * Stream destination in the same region and Amazon Web Services account as the
   * customer profiles domain</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/CreateEventStream">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateEventStreamOutcome CreateEventStream(const Model::CreateEventStreamRequest& request) const;

  /**
   * A Callable wrapper for CreateEventStream that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateEventStreamRequestT = Model::CreateEventStreamRequest>
  Model::CreateEventStreamOutcomeCallable CreateEventStreamCallable(const CreateEventStreamRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::CreateEventStream, request);
  }

  /**
   * An Async wrapper for CreateEventStream that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateEventStreamRequestT = Model::CreateEventStreamRequest>
  void CreateEventStreamAsync(const CreateEventStreamRequestT& request, const CreateEventStreamResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::CreateEventStream, request, handler, context);
  }

  /**
   * <p>Creates an event trigger, which specifies the rules when to perform action
   * based on customer's ingested data.</p> <p>Each event stream can be associated
   * with only one integration in the same region and AWS account as the event
   * stream. </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/CreateEventTrigger">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateEventTriggerOutcome CreateEventTrigger(const Model::CreateEventTriggerRequest& request) const;

  /**
   * A Callable wrapper for CreateEventTrigger that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateEventTriggerRequestT = Model::CreateEventTriggerRequest>
  Model::CreateEventTriggerOutcomeCallable CreateEventTriggerCallable(const CreateEventTriggerRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::CreateEventTrigger, request);
  }

  /**
   * An Async wrapper for CreateEventTrigger that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateEventTriggerRequestT = Model::CreateEventTriggerRequest>
  void CreateEventTriggerAsync(const CreateEventTriggerRequestT& request, const CreateEventTriggerResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::CreateEventTrigger, request, handler, context);
  }

  /**
   * <p> Creates an integration workflow. An integration workflow is an async process
   * which ingests historic data and sets up an integration for ongoing updates. The
   * supported Amazon AppFlow sources are Salesforce, ServiceNow, and Marketo.
   * </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/CreateIntegrationWorkflow">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateIntegrationWorkflowOutcome CreateIntegrationWorkflow(const Model::CreateIntegrationWorkflowRequest& request) const;

  /**
   * A Callable wrapper for CreateIntegrationWorkflow that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateIntegrationWorkflowRequestT = Model::CreateIntegrationWorkflowRequest>
  Model::CreateIntegrationWorkflowOutcomeCallable CreateIntegrationWorkflowCallable(
      const CreateIntegrationWorkflowRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::CreateIntegrationWorkflow, request);
  }

  /**
   * An Async wrapper for CreateIntegrationWorkflow that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateIntegrationWorkflowRequestT = Model::CreateIntegrationWorkflowRequest>
  void CreateIntegrationWorkflowAsync(const CreateIntegrationWorkflowRequestT& request,
                                      const CreateIntegrationWorkflowResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::CreateIntegrationWorkflow, request, handler, context);
  }

  /**
   * <p>Creates a standard profile.</p> <p>A standard profile represents the
   * following attributes for a customer profile in a domain.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/CreateProfile">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateProfileOutcome CreateProfile(const Model::CreateProfileRequest& request) const;

  /**
   * A Callable wrapper for CreateProfile that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreateProfileRequestT = Model::CreateProfileRequest>
  Model::CreateProfileOutcomeCallable CreateProfileCallable(const CreateProfileRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::CreateProfile, request);
  }

  /**
   * An Async wrapper for CreateProfile that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreateProfileRequestT = Model::CreateProfileRequest>
  void CreateProfileAsync(const CreateProfileRequestT& request, const CreateProfileResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::CreateProfile, request, handler, context);
  }

  /**
   * <p>Creates a recommender</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/CreateRecommender">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateRecommenderOutcome CreateRecommender(const Model::CreateRecommenderRequest& request) const;

  /**
   * A Callable wrapper for CreateRecommender that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateRecommenderRequestT = Model::CreateRecommenderRequest>
  Model::CreateRecommenderOutcomeCallable CreateRecommenderCallable(const CreateRecommenderRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::CreateRecommender, request);
  }

  /**
   * An Async wrapper for CreateRecommender that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateRecommenderRequestT = Model::CreateRecommenderRequest>
  void CreateRecommenderAsync(const CreateRecommenderRequestT& request, const CreateRecommenderResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::CreateRecommender, request, handler, context);
  }

  /**
   * <p>Creates a recommender filter. A recommender filter specifies which items to
   * include or exclude from recommendations.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/CreateRecommenderFilter">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateRecommenderFilterOutcome CreateRecommenderFilter(const Model::CreateRecommenderFilterRequest& request) const;

  /**
   * A Callable wrapper for CreateRecommenderFilter that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateRecommenderFilterRequestT = Model::CreateRecommenderFilterRequest>
  Model::CreateRecommenderFilterOutcomeCallable CreateRecommenderFilterCallable(const CreateRecommenderFilterRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::CreateRecommenderFilter, request);
  }

  /**
   * An Async wrapper for CreateRecommenderFilter that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateRecommenderFilterRequestT = Model::CreateRecommenderFilterRequest>
  void CreateRecommenderFilterAsync(const CreateRecommenderFilterRequestT& request,
                                    const CreateRecommenderFilterResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::CreateRecommenderFilter, request, handler, context);
  }

  /**
   * <p>Creates a recommender schema. A recommender schema defines the set of data
   * columns available for training recommenders and filters under a
   * domain.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/CreateRecommenderSchema">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateRecommenderSchemaOutcome CreateRecommenderSchema(const Model::CreateRecommenderSchemaRequest& request) const;

  /**
   * A Callable wrapper for CreateRecommenderSchema that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateRecommenderSchemaRequestT = Model::CreateRecommenderSchemaRequest>
  Model::CreateRecommenderSchemaOutcomeCallable CreateRecommenderSchemaCallable(const CreateRecommenderSchemaRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::CreateRecommenderSchema, request);
  }

  /**
   * An Async wrapper for CreateRecommenderSchema that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateRecommenderSchemaRequestT = Model::CreateRecommenderSchemaRequest>
  void CreateRecommenderSchemaAsync(const CreateRecommenderSchemaRequestT& request,
                                    const CreateRecommenderSchemaResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::CreateRecommenderSchema, request, handler, context);
  }

  /**
   * <p>Creates a segment definition associated to the given domain.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/CreateSegmentDefinition">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateSegmentDefinitionOutcome CreateSegmentDefinition(const Model::CreateSegmentDefinitionRequest& request) const;

  /**
   * A Callable wrapper for CreateSegmentDefinition that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateSegmentDefinitionRequestT = Model::CreateSegmentDefinitionRequest>
  Model::CreateSegmentDefinitionOutcomeCallable CreateSegmentDefinitionCallable(const CreateSegmentDefinitionRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::CreateSegmentDefinition, request);
  }

  /**
   * An Async wrapper for CreateSegmentDefinition that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateSegmentDefinitionRequestT = Model::CreateSegmentDefinitionRequest>
  void CreateSegmentDefinitionAsync(const CreateSegmentDefinitionRequestT& request,
                                    const CreateSegmentDefinitionResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::CreateSegmentDefinition, request, handler, context);
  }

  /**
   * <p>Creates a segment estimate query.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/CreateSegmentEstimate">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateSegmentEstimateOutcome CreateSegmentEstimate(const Model::CreateSegmentEstimateRequest& request) const;

  /**
   * A Callable wrapper for CreateSegmentEstimate that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateSegmentEstimateRequestT = Model::CreateSegmentEstimateRequest>
  Model::CreateSegmentEstimateOutcomeCallable CreateSegmentEstimateCallable(const CreateSegmentEstimateRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::CreateSegmentEstimate, request);
  }

  /**
   * An Async wrapper for CreateSegmentEstimate that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateSegmentEstimateRequestT = Model::CreateSegmentEstimateRequest>
  void CreateSegmentEstimateAsync(const CreateSegmentEstimateRequestT& request, const CreateSegmentEstimateResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::CreateSegmentEstimate, request, handler, context);
  }

  /**
   * <p>Triggers a job to export a segment to a specified destination.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/CreateSegmentSnapshot">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateSegmentSnapshotOutcome CreateSegmentSnapshot(const Model::CreateSegmentSnapshotRequest& request) const;

  /**
   * A Callable wrapper for CreateSegmentSnapshot that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateSegmentSnapshotRequestT = Model::CreateSegmentSnapshotRequest>
  Model::CreateSegmentSnapshotOutcomeCallable CreateSegmentSnapshotCallable(const CreateSegmentSnapshotRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::CreateSegmentSnapshot, request);
  }

  /**
   * An Async wrapper for CreateSegmentSnapshot that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateSegmentSnapshotRequestT = Model::CreateSegmentSnapshotRequest>
  void CreateSegmentSnapshotAsync(const CreateSegmentSnapshotRequestT& request, const CreateSegmentSnapshotResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::CreateSegmentSnapshot, request, handler, context);
  }

  /**
   * <p>Creates an Upload job to ingest data for segment imports. The metadata is
   * created for the job with the provided field mapping and unique key.
   * </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/CreateUploadJob">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateUploadJobOutcome CreateUploadJob(const Model::CreateUploadJobRequest& request) const;

  /**
   * A Callable wrapper for CreateUploadJob that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreateUploadJobRequestT = Model::CreateUploadJobRequest>
  Model::CreateUploadJobOutcomeCallable CreateUploadJobCallable(const CreateUploadJobRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::CreateUploadJob, request);
  }

  /**
   * An Async wrapper for CreateUploadJob that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreateUploadJobRequestT = Model::CreateUploadJobRequest>
  void CreateUploadJobAsync(const CreateUploadJobRequestT& request, const CreateUploadJobResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::CreateUploadJob, request, handler, context);
  }

  /**
   * <p>Deletes an existing calculated attribute definition. Note that deleting a
   * default calculated attribute is possible, however once deleted, you will be
   * unable to undo that action and will need to recreate it on your own using the
   * CreateCalculatedAttributeDefinition API if you want it back.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/DeleteCalculatedAttributeDefinition">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteCalculatedAttributeDefinitionOutcome DeleteCalculatedAttributeDefinition(
      const Model::DeleteCalculatedAttributeDefinitionRequest& request) const;

  /**
   * A Callable wrapper for DeleteCalculatedAttributeDefinition that returns a future to the operation so that it can be executed in
   * parallel to other requests.
   */
  template <typename DeleteCalculatedAttributeDefinitionRequestT = Model::DeleteCalculatedAttributeDefinitionRequest>
  Model::DeleteCalculatedAttributeDefinitionOutcomeCallable DeleteCalculatedAttributeDefinitionCallable(
      const DeleteCalculatedAttributeDefinitionRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::DeleteCalculatedAttributeDefinition, request);
  }

  /**
   * An Async wrapper for DeleteCalculatedAttributeDefinition that queues the request into a thread executor and triggers associated
   * callback when operation has finished.
   */
  template <typename DeleteCalculatedAttributeDefinitionRequestT = Model::DeleteCalculatedAttributeDefinitionRequest>
  void DeleteCalculatedAttributeDefinitionAsync(const DeleteCalculatedAttributeDefinitionRequestT& request,
                                                const DeleteCalculatedAttributeDefinitionResponseReceivedHandler& handler,
                                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::DeleteCalculatedAttributeDefinition, request, handler, context);
  }

  /**
   * <p>Deletes a specific domain and all of its customer data, such as customer
   * profile attributes and their related objects.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/DeleteDomain">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteDomainOutcome DeleteDomain(const Model::DeleteDomainRequest& request) const;

  /**
   * A Callable wrapper for DeleteDomain that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DeleteDomainRequestT = Model::DeleteDomainRequest>
  Model::DeleteDomainOutcomeCallable DeleteDomainCallable(const DeleteDomainRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::DeleteDomain, request);
  }

  /**
   * An Async wrapper for DeleteDomain that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DeleteDomainRequestT = Model::DeleteDomainRequest>
  void DeleteDomainAsync(const DeleteDomainRequestT& request, const DeleteDomainResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::DeleteDomain, request, handler, context);
  }

  /**
   * <p>Deletes the layout used to view data for a specific domain. This API can only
   * be invoked from the Amazon Connect admin website.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/DeleteDomainLayout">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteDomainLayoutOutcome DeleteDomainLayout(const Model::DeleteDomainLayoutRequest& request) const;

  /**
   * A Callable wrapper for DeleteDomainLayout that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteDomainLayoutRequestT = Model::DeleteDomainLayoutRequest>
  Model::DeleteDomainLayoutOutcomeCallable DeleteDomainLayoutCallable(const DeleteDomainLayoutRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::DeleteDomainLayout, request);
  }

  /**
   * An Async wrapper for DeleteDomainLayout that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteDomainLayoutRequestT = Model::DeleteDomainLayoutRequest>
  void DeleteDomainLayoutAsync(const DeleteDomainLayoutRequestT& request, const DeleteDomainLayoutResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::DeleteDomainLayout, request, handler, context);
  }

  /**
   * <p>Delete a DomainObjectType for the given Domain and ObjectType
   * name.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/DeleteDomainObjectType">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteDomainObjectTypeOutcome DeleteDomainObjectType(const Model::DeleteDomainObjectTypeRequest& request) const;

  /**
   * A Callable wrapper for DeleteDomainObjectType that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteDomainObjectTypeRequestT = Model::DeleteDomainObjectTypeRequest>
  Model::DeleteDomainObjectTypeOutcomeCallable DeleteDomainObjectTypeCallable(const DeleteDomainObjectTypeRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::DeleteDomainObjectType, request);
  }

  /**
   * An Async wrapper for DeleteDomainObjectType that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteDomainObjectTypeRequestT = Model::DeleteDomainObjectTypeRequest>
  void DeleteDomainObjectTypeAsync(const DeleteDomainObjectTypeRequestT& request,
                                   const DeleteDomainObjectTypeResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::DeleteDomainObjectType, request, handler, context);
  }

  /**
   * <p>Disables and deletes the specified event stream.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/DeleteEventStream">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteEventStreamOutcome DeleteEventStream(const Model::DeleteEventStreamRequest& request) const;

  /**
   * A Callable wrapper for DeleteEventStream that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteEventStreamRequestT = Model::DeleteEventStreamRequest>
  Model::DeleteEventStreamOutcomeCallable DeleteEventStreamCallable(const DeleteEventStreamRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::DeleteEventStream, request);
  }

  /**
   * An Async wrapper for DeleteEventStream that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteEventStreamRequestT = Model::DeleteEventStreamRequest>
  void DeleteEventStreamAsync(const DeleteEventStreamRequestT& request, const DeleteEventStreamResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::DeleteEventStream, request, handler, context);
  }

  /**
   * <p>Disable and deletes the Event Trigger.</p>  <p>You cannot delete an
   * Event Trigger with an active Integration associated.</p> <p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/DeleteEventTrigger">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteEventTriggerOutcome DeleteEventTrigger(const Model::DeleteEventTriggerRequest& request) const;

  /**
   * A Callable wrapper for DeleteEventTrigger that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteEventTriggerRequestT = Model::DeleteEventTriggerRequest>
  Model::DeleteEventTriggerOutcomeCallable DeleteEventTriggerCallable(const DeleteEventTriggerRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::DeleteEventTrigger, request);
  }

  /**
   * An Async wrapper for DeleteEventTrigger that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteEventTriggerRequestT = Model::DeleteEventTriggerRequest>
  void DeleteEventTriggerAsync(const DeleteEventTriggerRequestT& request, const DeleteEventTriggerResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::DeleteEventTrigger, request, handler, context);
  }

  /**
   * <p>Removes an integration from a specific domain.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/DeleteIntegration">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteIntegrationOutcome DeleteIntegration(const Model::DeleteIntegrationRequest& request) const;

  /**
   * A Callable wrapper for DeleteIntegration that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteIntegrationRequestT = Model::DeleteIntegrationRequest>
  Model::DeleteIntegrationOutcomeCallable DeleteIntegrationCallable(const DeleteIntegrationRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::DeleteIntegration, request);
  }

  /**
   * An Async wrapper for DeleteIntegration that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteIntegrationRequestT = Model::DeleteIntegrationRequest>
  void DeleteIntegrationAsync(const DeleteIntegrationRequestT& request, const DeleteIntegrationResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::DeleteIntegration, request, handler, context);
  }

  /**
   * <p>Deletes the intent definition for an intent domain in a domain.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/DeleteIntentDefinition">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteIntentDefinitionOutcome DeleteIntentDefinition(const Model::DeleteIntentDefinitionRequest& request) const;

  /**
   * A Callable wrapper for DeleteIntentDefinition that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteIntentDefinitionRequestT = Model::DeleteIntentDefinitionRequest>
  Model::DeleteIntentDefinitionOutcomeCallable DeleteIntentDefinitionCallable(const DeleteIntentDefinitionRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::DeleteIntentDefinition, request);
  }

  /**
   * An Async wrapper for DeleteIntentDefinition that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteIntentDefinitionRequestT = Model::DeleteIntentDefinitionRequest>
  void DeleteIntentDefinitionAsync(const DeleteIntentDefinitionRequestT& request,
                                   const DeleteIntentDefinitionResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::DeleteIntentDefinition, request, handler, context);
  }

  /**
   * <p>Deletes the standard customer profile and all data pertaining to the
   * profile.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/DeleteProfile">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteProfileOutcome DeleteProfile(const Model::DeleteProfileRequest& request) const;

  /**
   * A Callable wrapper for DeleteProfile that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DeleteProfileRequestT = Model::DeleteProfileRequest>
  Model::DeleteProfileOutcomeCallable DeleteProfileCallable(const DeleteProfileRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::DeleteProfile, request);
  }

  /**
   * An Async wrapper for DeleteProfile that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DeleteProfileRequestT = Model::DeleteProfileRequest>
  void DeleteProfileAsync(const DeleteProfileRequestT& request, const DeleteProfileResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::DeleteProfile, request, handler, context);
  }

  /**
   * <p>Removes a searchable key from a customer profile.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/DeleteProfileKey">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteProfileKeyOutcome DeleteProfileKey(const Model::DeleteProfileKeyRequest& request) const;

  /**
   * A Callable wrapper for DeleteProfileKey that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteProfileKeyRequestT = Model::DeleteProfileKeyRequest>
  Model::DeleteProfileKeyOutcomeCallable DeleteProfileKeyCallable(const DeleteProfileKeyRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::DeleteProfileKey, request);
  }

  /**
   * An Async wrapper for DeleteProfileKey that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteProfileKeyRequestT = Model::DeleteProfileKeyRequest>
  void DeleteProfileKeyAsync(const DeleteProfileKeyRequestT& request, const DeleteProfileKeyResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::DeleteProfileKey, request, handler, context);
  }

  /**
   * <p>Removes an object associated with a profile of a given
   * ProfileObjectType.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/DeleteProfileObject">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteProfileObjectOutcome DeleteProfileObject(const Model::DeleteProfileObjectRequest& request) const;

  /**
   * A Callable wrapper for DeleteProfileObject that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteProfileObjectRequestT = Model::DeleteProfileObjectRequest>
  Model::DeleteProfileObjectOutcomeCallable DeleteProfileObjectCallable(const DeleteProfileObjectRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::DeleteProfileObject, request);
  }

  /**
   * An Async wrapper for DeleteProfileObject that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteProfileObjectRequestT = Model::DeleteProfileObjectRequest>
  void DeleteProfileObjectAsync(const DeleteProfileObjectRequestT& request, const DeleteProfileObjectResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::DeleteProfileObject, request, handler, context);
  }

  /**
   * <p>Removes a ProfileObjectType from a specific domain as well as removes all the
   * ProfileObjects of that type. It also disables integrations from this specific
   * ProfileObjectType. In addition, it scrubs all of the fields of the standard
   * profile that were populated from this ProfileObjectType.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/DeleteProfileObjectType">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteProfileObjectTypeOutcome DeleteProfileObjectType(const Model::DeleteProfileObjectTypeRequest& request) const;

  /**
   * A Callable wrapper for DeleteProfileObjectType that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteProfileObjectTypeRequestT = Model::DeleteProfileObjectTypeRequest>
  Model::DeleteProfileObjectTypeOutcomeCallable DeleteProfileObjectTypeCallable(const DeleteProfileObjectTypeRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::DeleteProfileObjectType, request);
  }

  /**
   * An Async wrapper for DeleteProfileObjectType that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteProfileObjectTypeRequestT = Model::DeleteProfileObjectTypeRequest>
  void DeleteProfileObjectTypeAsync(const DeleteProfileObjectTypeRequestT& request,
                                    const DeleteProfileObjectTypeResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::DeleteProfileObjectType, request, handler, context);
  }

  /**
   * <p>Deletes a recommender.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/DeleteRecommender">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteRecommenderOutcome DeleteRecommender(const Model::DeleteRecommenderRequest& request) const;

  /**
   * A Callable wrapper for DeleteRecommender that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteRecommenderRequestT = Model::DeleteRecommenderRequest>
  Model::DeleteRecommenderOutcomeCallable DeleteRecommenderCallable(const DeleteRecommenderRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::DeleteRecommender, request);
  }

  /**
   * An Async wrapper for DeleteRecommender that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteRecommenderRequestT = Model::DeleteRecommenderRequest>
  void DeleteRecommenderAsync(const DeleteRecommenderRequestT& request, const DeleteRecommenderResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::DeleteRecommender, request, handler, context);
  }

  /**
   * <p>Deletes a recommender filter from a domain.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/DeleteRecommenderFilter">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteRecommenderFilterOutcome DeleteRecommenderFilter(const Model::DeleteRecommenderFilterRequest& request) const;

  /**
   * A Callable wrapper for DeleteRecommenderFilter that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteRecommenderFilterRequestT = Model::DeleteRecommenderFilterRequest>
  Model::DeleteRecommenderFilterOutcomeCallable DeleteRecommenderFilterCallable(const DeleteRecommenderFilterRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::DeleteRecommenderFilter, request);
  }

  /**
   * An Async wrapper for DeleteRecommenderFilter that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteRecommenderFilterRequestT = Model::DeleteRecommenderFilterRequest>
  void DeleteRecommenderFilterAsync(const DeleteRecommenderFilterRequestT& request,
                                    const DeleteRecommenderFilterResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::DeleteRecommenderFilter, request, handler, context);
  }

  /**
   * <p>Deletes a recommender schema from a domain.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/DeleteRecommenderSchema">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteRecommenderSchemaOutcome DeleteRecommenderSchema(const Model::DeleteRecommenderSchemaRequest& request) const;

  /**
   * A Callable wrapper for DeleteRecommenderSchema that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteRecommenderSchemaRequestT = Model::DeleteRecommenderSchemaRequest>
  Model::DeleteRecommenderSchemaOutcomeCallable DeleteRecommenderSchemaCallable(const DeleteRecommenderSchemaRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::DeleteRecommenderSchema, request);
  }

  /**
   * An Async wrapper for DeleteRecommenderSchema that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteRecommenderSchemaRequestT = Model::DeleteRecommenderSchemaRequest>
  void DeleteRecommenderSchemaAsync(const DeleteRecommenderSchemaRequestT& request,
                                    const DeleteRecommenderSchemaResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::DeleteRecommenderSchema, request, handler, context);
  }

  /**
   * <p>Deletes a segment definition from the domain.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/DeleteSegmentDefinition">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteSegmentDefinitionOutcome DeleteSegmentDefinition(const Model::DeleteSegmentDefinitionRequest& request) const;

  /**
   * A Callable wrapper for DeleteSegmentDefinition that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteSegmentDefinitionRequestT = Model::DeleteSegmentDefinitionRequest>
  Model::DeleteSegmentDefinitionOutcomeCallable DeleteSegmentDefinitionCallable(const DeleteSegmentDefinitionRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::DeleteSegmentDefinition, request);
  }

  /**
   * An Async wrapper for DeleteSegmentDefinition that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteSegmentDefinitionRequestT = Model::DeleteSegmentDefinitionRequest>
  void DeleteSegmentDefinitionAsync(const DeleteSegmentDefinitionRequestT& request,
                                    const DeleteSegmentDefinitionResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::DeleteSegmentDefinition, request, handler, context);
  }

  /**
   * <p>Deletes a segment subscription for membership events. All active event
   * notifications for this segment are stopped. </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/DeleteSegmentSubscription">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteSegmentSubscriptionOutcome DeleteSegmentSubscription(const Model::DeleteSegmentSubscriptionRequest& request) const;

  /**
   * A Callable wrapper for DeleteSegmentSubscription that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteSegmentSubscriptionRequestT = Model::DeleteSegmentSubscriptionRequest>
  Model::DeleteSegmentSubscriptionOutcomeCallable DeleteSegmentSubscriptionCallable(
      const DeleteSegmentSubscriptionRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::DeleteSegmentSubscription, request);
  }

  /**
   * An Async wrapper for DeleteSegmentSubscription that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteSegmentSubscriptionRequestT = Model::DeleteSegmentSubscriptionRequest>
  void DeleteSegmentSubscriptionAsync(const DeleteSegmentSubscriptionRequestT& request,
                                      const DeleteSegmentSubscriptionResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::DeleteSegmentSubscription, request, handler, context);
  }

  /**
   * <p>Deletes the specified workflow and all its corresponding resources. This is
   * an async process.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/DeleteWorkflow">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteWorkflowOutcome DeleteWorkflow(const Model::DeleteWorkflowRequest& request) const;

  /**
   * A Callable wrapper for DeleteWorkflow that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DeleteWorkflowRequestT = Model::DeleteWorkflowRequest>
  Model::DeleteWorkflowOutcomeCallable DeleteWorkflowCallable(const DeleteWorkflowRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::DeleteWorkflow, request);
  }

  /**
   * An Async wrapper for DeleteWorkflow that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DeleteWorkflowRequestT = Model::DeleteWorkflowRequest>
  void DeleteWorkflowAsync(const DeleteWorkflowRequestT& request, const DeleteWorkflowResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::DeleteWorkflow, request, handler, context);
  }

  /**
   * <p>The process of detecting profile object type mapping by using given
   * objects.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/DetectProfileObjectType">AWS
   * API Reference</a></p>
   */
  virtual Model::DetectProfileObjectTypeOutcome DetectProfileObjectType(const Model::DetectProfileObjectTypeRequest& request) const;

  /**
   * A Callable wrapper for DetectProfileObjectType that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DetectProfileObjectTypeRequestT = Model::DetectProfileObjectTypeRequest>
  Model::DetectProfileObjectTypeOutcomeCallable DetectProfileObjectTypeCallable(const DetectProfileObjectTypeRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::DetectProfileObjectType, request);
  }

  /**
   * An Async wrapper for DetectProfileObjectType that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DetectProfileObjectTypeRequestT = Model::DetectProfileObjectTypeRequest>
  void DetectProfileObjectTypeAsync(const DetectProfileObjectTypeRequestT& request,
                                    const DetectProfileObjectTypeResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::DetectProfileObjectType, request, handler, context);
  }

  /**
   * <p>Disassociates the Amazon Kinesis data stream configured for segment
   * membership events. All active segment subscriptions delivering events to this
   * stream are eventually stopped. </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/DisassociateStreamForSegments">AWS
   * API Reference</a></p>
   */
  virtual Model::DisassociateStreamForSegmentsOutcome DisassociateStreamForSegments(
      const Model::DisassociateStreamForSegmentsRequest& request) const;

  /**
   * A Callable wrapper for DisassociateStreamForSegments that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DisassociateStreamForSegmentsRequestT = Model::DisassociateStreamForSegmentsRequest>
  Model::DisassociateStreamForSegmentsOutcomeCallable DisassociateStreamForSegmentsCallable(
      const DisassociateStreamForSegmentsRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::DisassociateStreamForSegments, request);
  }

  /**
   * An Async wrapper for DisassociateStreamForSegments that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DisassociateStreamForSegmentsRequestT = Model::DisassociateStreamForSegmentsRequest>
  void DisassociateStreamForSegmentsAsync(const DisassociateStreamForSegmentsRequestT& request,
                                          const DisassociateStreamForSegmentsResponseReceivedHandler& handler,
                                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::DisassociateStreamForSegments, request, handler, context);
  }

  /**
   * <p>Tests the auto-merging settings of your Identity Resolution Job without
   * merging your data. It randomly selects a sample of matching groups from the
   * existing matching results, and applies the automerging settings that you
   * provided. You can then view the number of profiles in the sample, the number of
   * matches, and the number of profiles identified to be merged. This enables you to
   * evaluate the accuracy of the attributes in your matching list. </p> <p>You can't
   * view which profiles are matched and would be merged.</p>  <p>We
   * strongly recommend you use this API to do a dry run of the automerging process
   * before running the Identity Resolution Job. Include <b>at least</b> two matching
   * attributes. If your matching list includes too few attributes (such as only
   * <code>FirstName</code> or only <code>LastName</code>), there may be a large
   * number of matches. This increases the chances of erroneous merges.</p>
   * <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/GetAutoMergingPreview">AWS
   * API Reference</a></p>
   */
  virtual Model::GetAutoMergingPreviewOutcome GetAutoMergingPreview(const Model::GetAutoMergingPreviewRequest& request) const;

  /**
   * A Callable wrapper for GetAutoMergingPreview that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetAutoMergingPreviewRequestT = Model::GetAutoMergingPreviewRequest>
  Model::GetAutoMergingPreviewOutcomeCallable GetAutoMergingPreviewCallable(const GetAutoMergingPreviewRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::GetAutoMergingPreview, request);
  }

  /**
   * An Async wrapper for GetAutoMergingPreview that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetAutoMergingPreviewRequestT = Model::GetAutoMergingPreviewRequest>
  void GetAutoMergingPreviewAsync(const GetAutoMergingPreviewRequestT& request, const GetAutoMergingPreviewResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::GetAutoMergingPreview, request, handler, context);
  }

  /**
   * <p>Provides more information on a calculated attribute definition for Customer
   * Profiles.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/GetCalculatedAttributeDefinition">AWS
   * API Reference</a></p>
   */
  virtual Model::GetCalculatedAttributeDefinitionOutcome GetCalculatedAttributeDefinition(
      const Model::GetCalculatedAttributeDefinitionRequest& request) const;

  /**
   * A Callable wrapper for GetCalculatedAttributeDefinition that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename GetCalculatedAttributeDefinitionRequestT = Model::GetCalculatedAttributeDefinitionRequest>
  Model::GetCalculatedAttributeDefinitionOutcomeCallable GetCalculatedAttributeDefinitionCallable(
      const GetCalculatedAttributeDefinitionRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::GetCalculatedAttributeDefinition, request);
  }

  /**
   * An Async wrapper for GetCalculatedAttributeDefinition that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename GetCalculatedAttributeDefinitionRequestT = Model::GetCalculatedAttributeDefinitionRequest>
  void GetCalculatedAttributeDefinitionAsync(const GetCalculatedAttributeDefinitionRequestT& request,
                                             const GetCalculatedAttributeDefinitionResponseReceivedHandler& handler,
                                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::GetCalculatedAttributeDefinition, request, handler, context);
  }

  /**
   * <p>Retrieve a calculated attribute for a customer profile.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/GetCalculatedAttributeForProfile">AWS
   * API Reference</a></p>
   */
  virtual Model::GetCalculatedAttributeForProfileOutcome GetCalculatedAttributeForProfile(
      const Model::GetCalculatedAttributeForProfileRequest& request) const;

  /**
   * A Callable wrapper for GetCalculatedAttributeForProfile that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename GetCalculatedAttributeForProfileRequestT = Model::GetCalculatedAttributeForProfileRequest>
  Model::GetCalculatedAttributeForProfileOutcomeCallable GetCalculatedAttributeForProfileCallable(
      const GetCalculatedAttributeForProfileRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::GetCalculatedAttributeForProfile, request);
  }

  /**
   * An Async wrapper for GetCalculatedAttributeForProfile that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename GetCalculatedAttributeForProfileRequestT = Model::GetCalculatedAttributeForProfileRequest>
  void GetCalculatedAttributeForProfileAsync(const GetCalculatedAttributeForProfileRequestT& request,
                                             const GetCalculatedAttributeForProfileResponseReceivedHandler& handler,
                                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::GetCalculatedAttributeForProfile, request, handler, context);
  }

  /**
   * <p>Returns information about a specific domain.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/GetDomain">AWS
   * API Reference</a></p>
   */
  virtual Model::GetDomainOutcome GetDomain(const Model::GetDomainRequest& request) const;

  /**
   * A Callable wrapper for GetDomain that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetDomainRequestT = Model::GetDomainRequest>
  Model::GetDomainOutcomeCallable GetDomainCallable(const GetDomainRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::GetDomain, request);
  }

  /**
   * An Async wrapper for GetDomain that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetDomainRequestT = Model::GetDomainRequest>
  void GetDomainAsync(const GetDomainRequestT& request, const GetDomainResponseReceivedHandler& handler,
                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::GetDomain, request, handler, context);
  }

  /**
   * <p>Gets the layout to view data for a specific domain. This API can only be
   * invoked from the Amazon Connect admin website.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/GetDomainLayout">AWS
   * API Reference</a></p>
   */
  virtual Model::GetDomainLayoutOutcome GetDomainLayout(const Model::GetDomainLayoutRequest& request) const;

  /**
   * A Callable wrapper for GetDomainLayout that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetDomainLayoutRequestT = Model::GetDomainLayoutRequest>
  Model::GetDomainLayoutOutcomeCallable GetDomainLayoutCallable(const GetDomainLayoutRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::GetDomainLayout, request);
  }

  /**
   * An Async wrapper for GetDomainLayout that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetDomainLayoutRequestT = Model::GetDomainLayoutRequest>
  void GetDomainLayoutAsync(const GetDomainLayoutRequestT& request, const GetDomainLayoutResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::GetDomainLayout, request, handler, context);
  }

  /**
   * <p>Return a DomainObjectType for the input Domain and ObjectType names.
   * </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/GetDomainObjectType">AWS
   * API Reference</a></p>
   */
  virtual Model::GetDomainObjectTypeOutcome GetDomainObjectType(const Model::GetDomainObjectTypeRequest& request) const;

  /**
   * A Callable wrapper for GetDomainObjectType that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetDomainObjectTypeRequestT = Model::GetDomainObjectTypeRequest>
  Model::GetDomainObjectTypeOutcomeCallable GetDomainObjectTypeCallable(const GetDomainObjectTypeRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::GetDomainObjectType, request);
  }

  /**
   * An Async wrapper for GetDomainObjectType that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetDomainObjectTypeRequestT = Model::GetDomainObjectTypeRequest>
  void GetDomainObjectTypeAsync(const GetDomainObjectTypeRequestT& request, const GetDomainObjectTypeResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::GetDomainObjectType, request, handler, context);
  }

  /**
   * <p>Returns the replica definition of a domain for the specified replica
   * Region.</p> <p>This API is available only to Amazon Connect Global Resiliency
   * customers. To onboard Customer Profiles to Amazon Connect Global Resiliency,
   * contact AWS Support.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/GetDomainReplicaDefinition">AWS
   * API Reference</a></p>
   */
  virtual Model::GetDomainReplicaDefinitionOutcome GetDomainReplicaDefinition(
      const Model::GetDomainReplicaDefinitionRequest& request) const;

  /**
   * A Callable wrapper for GetDomainReplicaDefinition that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename GetDomainReplicaDefinitionRequestT = Model::GetDomainReplicaDefinitionRequest>
  Model::GetDomainReplicaDefinitionOutcomeCallable GetDomainReplicaDefinitionCallable(
      const GetDomainReplicaDefinitionRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::GetDomainReplicaDefinition, request);
  }

  /**
   * An Async wrapper for GetDomainReplicaDefinition that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetDomainReplicaDefinitionRequestT = Model::GetDomainReplicaDefinitionRequest>
  void GetDomainReplicaDefinitionAsync(const GetDomainReplicaDefinitionRequestT& request,
                                       const GetDomainReplicaDefinitionResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::GetDomainReplicaDefinition, request, handler, context);
  }

  /**
   * <p>Returns information about the specified event stream in a specific
   * domain.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/GetEventStream">AWS
   * API Reference</a></p>
   */
  virtual Model::GetEventStreamOutcome GetEventStream(const Model::GetEventStreamRequest& request) const;

  /**
   * A Callable wrapper for GetEventStream that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetEventStreamRequestT = Model::GetEventStreamRequest>
  Model::GetEventStreamOutcomeCallable GetEventStreamCallable(const GetEventStreamRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::GetEventStream, request);
  }

  /**
   * An Async wrapper for GetEventStream that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetEventStreamRequestT = Model::GetEventStreamRequest>
  void GetEventStreamAsync(const GetEventStreamRequestT& request, const GetEventStreamResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::GetEventStream, request, handler, context);
  }

  /**
   * <p>Get a specific Event Trigger from the domain.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/GetEventTrigger">AWS
   * API Reference</a></p>
   */
  virtual Model::GetEventTriggerOutcome GetEventTrigger(const Model::GetEventTriggerRequest& request) const;

  /**
   * A Callable wrapper for GetEventTrigger that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetEventTriggerRequestT = Model::GetEventTriggerRequest>
  Model::GetEventTriggerOutcomeCallable GetEventTriggerCallable(const GetEventTriggerRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::GetEventTrigger, request);
  }

  /**
   * An Async wrapper for GetEventTrigger that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetEventTriggerRequestT = Model::GetEventTriggerRequest>
  void GetEventTriggerAsync(const GetEventTriggerRequestT& request, const GetEventTriggerResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::GetEventTrigger, request, handler, context);
  }

  /**
   * <p>Returns information about an Identity Resolution Job in a specific domain.
   * </p> <p>Identity Resolution Jobs are set up using the Amazon Connect admin
   * console. For more information, see <a
   * href="https://docs.aws.amazon.com/connect/latest/adminguide/use-identity-resolution.html">Use
   * Identity Resolution to consolidate similar profiles</a>.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/GetIdentityResolutionJob">AWS
   * API Reference</a></p>
   */
  virtual Model::GetIdentityResolutionJobOutcome GetIdentityResolutionJob(const Model::GetIdentityResolutionJobRequest& request) const;

  /**
   * A Callable wrapper for GetIdentityResolutionJob that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetIdentityResolutionJobRequestT = Model::GetIdentityResolutionJobRequest>
  Model::GetIdentityResolutionJobOutcomeCallable GetIdentityResolutionJobCallable(const GetIdentityResolutionJobRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::GetIdentityResolutionJob, request);
  }

  /**
   * An Async wrapper for GetIdentityResolutionJob that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetIdentityResolutionJobRequestT = Model::GetIdentityResolutionJobRequest>
  void GetIdentityResolutionJobAsync(const GetIdentityResolutionJobRequestT& request,
                                     const GetIdentityResolutionJobResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::GetIdentityResolutionJob, request, handler, context);
  }

  /**
   * <p>Returns an integration for a domain.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/GetIntegration">AWS
   * API Reference</a></p>
   */
  virtual Model::GetIntegrationOutcome GetIntegration(const Model::GetIntegrationRequest& request) const;

  /**
   * A Callable wrapper for GetIntegration that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetIntegrationRequestT = Model::GetIntegrationRequest>
  Model::GetIntegrationOutcomeCallable GetIntegrationCallable(const GetIntegrationRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::GetIntegration, request);
  }

  /**
   * An Async wrapper for GetIntegration that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetIntegrationRequestT = Model::GetIntegrationRequest>
  void GetIntegrationAsync(const GetIntegrationRequestT& request, const GetIntegrationResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::GetIntegration, request, handler, context);
  }

  /**
   * <p>Returns the intent definition for an intent domain in a domain.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/GetIntentDefinition">AWS
   * API Reference</a></p>
   */
  virtual Model::GetIntentDefinitionOutcome GetIntentDefinition(const Model::GetIntentDefinitionRequest& request) const;

  /**
   * A Callable wrapper for GetIntentDefinition that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetIntentDefinitionRequestT = Model::GetIntentDefinitionRequest>
  Model::GetIntentDefinitionOutcomeCallable GetIntentDefinitionCallable(const GetIntentDefinitionRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::GetIntentDefinition, request);
  }

  /**
   * An Async wrapper for GetIntentDefinition that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetIntentDefinitionRequestT = Model::GetIntentDefinitionRequest>
  void GetIntentDefinitionAsync(const GetIntentDefinitionRequestT& request, const GetIntentDefinitionResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::GetIntentDefinition, request, handler, context);
  }

  /**
   * <p>Before calling this API, use <a
   * href="https://docs.aws.amazon.com/customerprofiles/latest/APIReference/API_CreateDomain.html">CreateDomain</a>
   * or <a
   * href="https://docs.aws.amazon.com/customerprofiles/latest/APIReference/API_UpdateDomain.html">UpdateDomain</a>
   * to enable identity resolution: set <code>Matching</code> to true.</p>
   * <p>GetMatches returns potentially matching profiles, based on the results of the
   * latest run of a machine learning process. </p>  <p>The process of
   * matching duplicate profiles. If <code>Matching</code> = <code>true</code>,
   * Amazon Connect Customer Profiles starts a weekly batch process called Identity
   * Resolution Job. If you do not specify a date and time for Identity Resolution
   * Job to run, by default it runs every Saturday at 12AM UTC to detect duplicate
   * profiles in your domains. </p> <p>After the Identity Resolution Job completes,
   * use the <a
   * href="https://docs.aws.amazon.com/customerprofiles/latest/APIReference/API_GetMatches.html">GetMatches</a>
   * API to return and review the results. Or, if you have configured
   * <code>ExportingConfig</code> in the <code>MatchingRequest</code>, you can
   * download the results from S3.</p>  <p>Amazon Connect uses the
   * following profile attributes to identify matches:</p> <ul> <li>
   * <p>PhoneNumber</p> </li> <li> <p>HomePhoneNumber</p> </li> <li>
   * <p>BusinessPhoneNumber</p> </li> <li> <p>MobilePhoneNumber</p> </li> <li>
   * <p>EmailAddress</p> </li> <li> <p>PersonalEmailAddress</p> </li> <li>
   * <p>BusinessEmailAddress</p> </li> <li> <p>FullName</p> </li> </ul> <p>For
   * example, two or more profiles—with spelling mistakes such as <b>John Doe</b> and
   * <b>Jhn Doe</b>, or different casing email addresses such as
   * <b>JOHN_DOE@ANYCOMPANY.COM</b> and <b>johndoe@anycompany.com</b>, or different
   * phone number formats such as <b>555-010-0000</b> and <b>+1-555-010-0000</b>—can
   * be detected as belonging to the same customer <b>John Doe</b> and merged into a
   * unified profile.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/GetMatches">AWS
   * API Reference</a></p>
   */
  virtual Model::GetMatchesOutcome GetMatches(const Model::GetMatchesRequest& request) const;

  /**
   * A Callable wrapper for GetMatches that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetMatchesRequestT = Model::GetMatchesRequest>
  Model::GetMatchesOutcomeCallable GetMatchesCallable(const GetMatchesRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::GetMatches, request);
  }

  /**
   * An Async wrapper for GetMatches that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetMatchesRequestT = Model::GetMatchesRequest>
  void GetMatchesAsync(const GetMatchesRequestT& request, const GetMatchesResponseReceivedHandler& handler,
                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::GetMatches, request, handler, context);
  }

  /**
   * <p>The GetObjectTypeAttributeValues API delivers statistical insights about
   * attributes within a specific object type, but is exclusively available for
   * domains with data store enabled. This API performs daily calculations to provide
   * statistical information about your attribute values, helping you understand
   * patterns and trends in your data. The statistical calculations are performed
   * once per day, providing a consistent snapshot of your attribute data
   * characteristics.</p>  <p>You'll receive null values in two scenarios: </p>
   * <p>During the first period after enabling data vault (unless a calculation cycle
   * occurs, which happens once daily).</p> <p>For attributes that don't contain
   * numeric values. </p> <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/GetObjectTypeAttributeStatistics">AWS
   * API Reference</a></p>
   */
  virtual Model::GetObjectTypeAttributeStatisticsOutcome GetObjectTypeAttributeStatistics(
      const Model::GetObjectTypeAttributeStatisticsRequest& request) const;

  /**
   * A Callable wrapper for GetObjectTypeAttributeStatistics that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename GetObjectTypeAttributeStatisticsRequestT = Model::GetObjectTypeAttributeStatisticsRequest>
  Model::GetObjectTypeAttributeStatisticsOutcomeCallable GetObjectTypeAttributeStatisticsCallable(
      const GetObjectTypeAttributeStatisticsRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::GetObjectTypeAttributeStatistics, request);
  }

  /**
   * An Async wrapper for GetObjectTypeAttributeStatistics that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename GetObjectTypeAttributeStatisticsRequestT = Model::GetObjectTypeAttributeStatisticsRequest>
  void GetObjectTypeAttributeStatisticsAsync(const GetObjectTypeAttributeStatisticsRequestT& request,
                                             const GetObjectTypeAttributeStatisticsResponseReceivedHandler& handler,
                                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::GetObjectTypeAttributeStatistics, request, handler, context);
  }

  /**
   * <p>Returns a history record for a specific profile, for a specific
   * domain.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/GetProfileHistoryRecord">AWS
   * API Reference</a></p>
   */
  virtual Model::GetProfileHistoryRecordOutcome GetProfileHistoryRecord(const Model::GetProfileHistoryRecordRequest& request) const;

  /**
   * A Callable wrapper for GetProfileHistoryRecord that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetProfileHistoryRecordRequestT = Model::GetProfileHistoryRecordRequest>
  Model::GetProfileHistoryRecordOutcomeCallable GetProfileHistoryRecordCallable(const GetProfileHistoryRecordRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::GetProfileHistoryRecord, request);
  }

  /**
   * An Async wrapper for GetProfileHistoryRecord that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetProfileHistoryRecordRequestT = Model::GetProfileHistoryRecordRequest>
  void GetProfileHistoryRecordAsync(const GetProfileHistoryRecordRequestT& request,
                                    const GetProfileHistoryRecordResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::GetProfileHistoryRecord, request, handler, context);
  }

  /**
   * <p>Returns the object types for a specific domain.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/GetProfileObjectType">AWS
   * API Reference</a></p>
   */
  virtual Model::GetProfileObjectTypeOutcome GetProfileObjectType(const Model::GetProfileObjectTypeRequest& request) const;

  /**
   * A Callable wrapper for GetProfileObjectType that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetProfileObjectTypeRequestT = Model::GetProfileObjectTypeRequest>
  Model::GetProfileObjectTypeOutcomeCallable GetProfileObjectTypeCallable(const GetProfileObjectTypeRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::GetProfileObjectType, request);
  }

  /**
   * An Async wrapper for GetProfileObjectType that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetProfileObjectTypeRequestT = Model::GetProfileObjectTypeRequest>
  void GetProfileObjectTypeAsync(const GetProfileObjectTypeRequestT& request, const GetProfileObjectTypeResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::GetProfileObjectType, request, handler, context);
  }

  /**
   * <p>Returns the template information for a specific object type.</p> <p>A
   * template is a predefined ProfileObjectType, such as “Salesforce-Account” or
   * “Salesforce-Contact.” When a user sends a ProfileObject, using the
   * PutProfileObject API, with an ObjectTypeName that matches one of the
   * TemplateIds, it uses the mappings from the template.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/GetProfileObjectTypeTemplate">AWS
   * API Reference</a></p>
   */
  virtual Model::GetProfileObjectTypeTemplateOutcome GetProfileObjectTypeTemplate(
      const Model::GetProfileObjectTypeTemplateRequest& request) const;

  /**
   * A Callable wrapper for GetProfileObjectTypeTemplate that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename GetProfileObjectTypeTemplateRequestT = Model::GetProfileObjectTypeTemplateRequest>
  Model::GetProfileObjectTypeTemplateOutcomeCallable GetProfileObjectTypeTemplateCallable(
      const GetProfileObjectTypeTemplateRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::GetProfileObjectTypeTemplate, request);
  }

  /**
   * An Async wrapper for GetProfileObjectTypeTemplate that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetProfileObjectTypeTemplateRequestT = Model::GetProfileObjectTypeTemplateRequest>
  void GetProfileObjectTypeTemplateAsync(const GetProfileObjectTypeTemplateRequestT& request,
                                         const GetProfileObjectTypeTemplateResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::GetProfileObjectTypeTemplate, request, handler, context);
  }

  /**
   * <p>Fetches the recommendations for a profile in the input Customer Profiles
   * domain. Fetches all the profile recommendations </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/GetProfileRecommendations">AWS
   * API Reference</a></p>
   */
  virtual Model::GetProfileRecommendationsOutcome GetProfileRecommendations(const Model::GetProfileRecommendationsRequest& request) const;

  /**
   * A Callable wrapper for GetProfileRecommendations that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetProfileRecommendationsRequestT = Model::GetProfileRecommendationsRequest>
  Model::GetProfileRecommendationsOutcomeCallable GetProfileRecommendationsCallable(
      const GetProfileRecommendationsRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::GetProfileRecommendations, request);
  }

  /**
   * An Async wrapper for GetProfileRecommendations that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetProfileRecommendationsRequestT = Model::GetProfileRecommendationsRequest>
  void GetProfileRecommendationsAsync(const GetProfileRecommendationsRequestT& request,
                                      const GetProfileRecommendationsResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::GetProfileRecommendations, request, handler, context);
  }

  /**
   * <p>Retrieves a recommender.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/GetRecommender">AWS
   * API Reference</a></p>
   */
  virtual Model::GetRecommenderOutcome GetRecommender(const Model::GetRecommenderRequest& request) const;

  /**
   * A Callable wrapper for GetRecommender that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetRecommenderRequestT = Model::GetRecommenderRequest>
  Model::GetRecommenderOutcomeCallable GetRecommenderCallable(const GetRecommenderRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::GetRecommender, request);
  }

  /**
   * An Async wrapper for GetRecommender that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetRecommenderRequestT = Model::GetRecommenderRequest>
  void GetRecommenderAsync(const GetRecommenderRequestT& request, const GetRecommenderResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::GetRecommender, request, handler, context);
  }

  /**
   * <p>Retrieves information about a specific recommender filter in a
   * domain.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/GetRecommenderFilter">AWS
   * API Reference</a></p>
   */
  virtual Model::GetRecommenderFilterOutcome GetRecommenderFilter(const Model::GetRecommenderFilterRequest& request) const;

  /**
   * A Callable wrapper for GetRecommenderFilter that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetRecommenderFilterRequestT = Model::GetRecommenderFilterRequest>
  Model::GetRecommenderFilterOutcomeCallable GetRecommenderFilterCallable(const GetRecommenderFilterRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::GetRecommenderFilter, request);
  }

  /**
   * An Async wrapper for GetRecommenderFilter that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetRecommenderFilterRequestT = Model::GetRecommenderFilterRequest>
  void GetRecommenderFilterAsync(const GetRecommenderFilterRequestT& request, const GetRecommenderFilterResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::GetRecommenderFilter, request, handler, context);
  }

  /**
   * <p>Retrieves information about a specific recommender schema in a
   * domain.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/GetRecommenderSchema">AWS
   * API Reference</a></p>
   */
  virtual Model::GetRecommenderSchemaOutcome GetRecommenderSchema(const Model::GetRecommenderSchemaRequest& request) const;

  /**
   * A Callable wrapper for GetRecommenderSchema that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetRecommenderSchemaRequestT = Model::GetRecommenderSchemaRequest>
  Model::GetRecommenderSchemaOutcomeCallable GetRecommenderSchemaCallable(const GetRecommenderSchemaRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::GetRecommenderSchema, request);
  }

  /**
   * An Async wrapper for GetRecommenderSchema that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetRecommenderSchemaRequestT = Model::GetRecommenderSchemaRequest>
  void GetRecommenderSchemaAsync(const GetRecommenderSchemaRequestT& request, const GetRecommenderSchemaResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::GetRecommenderSchema, request, handler, context);
  }

  /**
   * <p>Gets a segment definition from the domain.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/GetSegmentDefinition">AWS
   * API Reference</a></p>
   */
  virtual Model::GetSegmentDefinitionOutcome GetSegmentDefinition(const Model::GetSegmentDefinitionRequest& request) const;

  /**
   * A Callable wrapper for GetSegmentDefinition that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetSegmentDefinitionRequestT = Model::GetSegmentDefinitionRequest>
  Model::GetSegmentDefinitionOutcomeCallable GetSegmentDefinitionCallable(const GetSegmentDefinitionRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::GetSegmentDefinition, request);
  }

  /**
   * An Async wrapper for GetSegmentDefinition that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetSegmentDefinitionRequestT = Model::GetSegmentDefinitionRequest>
  void GetSegmentDefinitionAsync(const GetSegmentDefinitionRequestT& request, const GetSegmentDefinitionResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::GetSegmentDefinition, request, handler, context);
  }

  /**
   * <p>Gets the result of a segment estimate query.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/GetSegmentEstimate">AWS
   * API Reference</a></p>
   */
  virtual Model::GetSegmentEstimateOutcome GetSegmentEstimate(const Model::GetSegmentEstimateRequest& request) const;

  /**
   * A Callable wrapper for GetSegmentEstimate that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetSegmentEstimateRequestT = Model::GetSegmentEstimateRequest>
  Model::GetSegmentEstimateOutcomeCallable GetSegmentEstimateCallable(const GetSegmentEstimateRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::GetSegmentEstimate, request);
  }

  /**
   * An Async wrapper for GetSegmentEstimate that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetSegmentEstimateRequestT = Model::GetSegmentEstimateRequest>
  void GetSegmentEstimateAsync(const GetSegmentEstimateRequestT& request, const GetSegmentEstimateResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::GetSegmentEstimate, request, handler, context);
  }

  /**
   * <p>Determines if the given profiles are within a segment.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/GetSegmentMembership">AWS
   * API Reference</a></p>
   */
  virtual Model::GetSegmentMembershipOutcome GetSegmentMembership(const Model::GetSegmentMembershipRequest& request) const;

  /**
   * A Callable wrapper for GetSegmentMembership that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetSegmentMembershipRequestT = Model::GetSegmentMembershipRequest>
  Model::GetSegmentMembershipOutcomeCallable GetSegmentMembershipCallable(const GetSegmentMembershipRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::GetSegmentMembership, request);
  }

  /**
   * An Async wrapper for GetSegmentMembership that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetSegmentMembershipRequestT = Model::GetSegmentMembershipRequest>
  void GetSegmentMembershipAsync(const GetSegmentMembershipRequestT& request, const GetSegmentMembershipResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::GetSegmentMembership, request, handler, context);
  }

  /**
   * <p>Retrieve the latest status of a segment snapshot.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/GetSegmentSnapshot">AWS
   * API Reference</a></p>
   */
  virtual Model::GetSegmentSnapshotOutcome GetSegmentSnapshot(const Model::GetSegmentSnapshotRequest& request) const;

  /**
   * A Callable wrapper for GetSegmentSnapshot that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetSegmentSnapshotRequestT = Model::GetSegmentSnapshotRequest>
  Model::GetSegmentSnapshotOutcomeCallable GetSegmentSnapshotCallable(const GetSegmentSnapshotRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::GetSegmentSnapshot, request);
  }

  /**
   * An Async wrapper for GetSegmentSnapshot that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetSegmentSnapshotRequestT = Model::GetSegmentSnapshotRequest>
  void GetSegmentSnapshotAsync(const GetSegmentSnapshotRequestT& request, const GetSegmentSnapshotResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::GetSegmentSnapshot, request, handler, context);
  }

  /**
   * <p>Returns the current subscription configuration, execution schedule, and
   * status for segment membership events. </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/GetSegmentSubscription">AWS
   * API Reference</a></p>
   */
  virtual Model::GetSegmentSubscriptionOutcome GetSegmentSubscription(const Model::GetSegmentSubscriptionRequest& request) const;

  /**
   * A Callable wrapper for GetSegmentSubscription that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetSegmentSubscriptionRequestT = Model::GetSegmentSubscriptionRequest>
  Model::GetSegmentSubscriptionOutcomeCallable GetSegmentSubscriptionCallable(const GetSegmentSubscriptionRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::GetSegmentSubscription, request);
  }

  /**
   * An Async wrapper for GetSegmentSubscription that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetSegmentSubscriptionRequestT = Model::GetSegmentSubscriptionRequest>
  void GetSegmentSubscriptionAsync(const GetSegmentSubscriptionRequestT& request,
                                   const GetSegmentSubscriptionResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::GetSegmentSubscription, request, handler, context);
  }

  /**
   * <p>Returns a set of profiles that belong to the same matching group using the
   * <code>matchId</code> or <code>profileId</code>. You can also specify the type of
   * matching that you want for finding similar profiles using either
   * <code>RULE_BASED_MATCHING</code> or
   * <code>ML_BASED_MATCHING</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/GetSimilarProfiles">AWS
   * API Reference</a></p>
   */
  virtual Model::GetSimilarProfilesOutcome GetSimilarProfiles(const Model::GetSimilarProfilesRequest& request) const;

  /**
   * A Callable wrapper for GetSimilarProfiles that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetSimilarProfilesRequestT = Model::GetSimilarProfilesRequest>
  Model::GetSimilarProfilesOutcomeCallable GetSimilarProfilesCallable(const GetSimilarProfilesRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::GetSimilarProfiles, request);
  }

  /**
   * An Async wrapper for GetSimilarProfiles that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetSimilarProfilesRequestT = Model::GetSimilarProfilesRequest>
  void GetSimilarProfilesAsync(const GetSimilarProfilesRequestT& request, const GetSimilarProfilesResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::GetSimilarProfiles, request, handler, context);
  }

  /**
   * <p>Returns information about the segment membership event stream configured for
   * a specific domain, including the stream state and associated segments.
   * </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/GetStreamForSegments">AWS
   * API Reference</a></p>
   */
  virtual Model::GetStreamForSegmentsOutcome GetStreamForSegments(const Model::GetStreamForSegmentsRequest& request) const;

  /**
   * A Callable wrapper for GetStreamForSegments that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetStreamForSegmentsRequestT = Model::GetStreamForSegmentsRequest>
  Model::GetStreamForSegmentsOutcomeCallable GetStreamForSegmentsCallable(const GetStreamForSegmentsRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::GetStreamForSegments, request);
  }

  /**
   * An Async wrapper for GetStreamForSegments that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetStreamForSegmentsRequestT = Model::GetStreamForSegmentsRequest>
  void GetStreamForSegmentsAsync(const GetStreamForSegmentsRequestT& request, const GetStreamForSegmentsResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::GetStreamForSegments, request, handler, context);
  }

  /**
   * <p>This API retrieves the details of a specific upload job. </p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/GetUploadJob">AWS
   * API Reference</a></p>
   */
  virtual Model::GetUploadJobOutcome GetUploadJob(const Model::GetUploadJobRequest& request) const;

  /**
   * A Callable wrapper for GetUploadJob that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetUploadJobRequestT = Model::GetUploadJobRequest>
  Model::GetUploadJobOutcomeCallable GetUploadJobCallable(const GetUploadJobRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::GetUploadJob, request);
  }

  /**
   * An Async wrapper for GetUploadJob that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetUploadJobRequestT = Model::GetUploadJobRequest>
  void GetUploadJobAsync(const GetUploadJobRequestT& request, const GetUploadJobResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::GetUploadJob, request, handler, context);
  }

  /**
   * <p>This API retrieves the pre-signed URL and client token for uploading the file
   * associated with the upload job. </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/GetUploadJobPath">AWS
   * API Reference</a></p>
   */
  virtual Model::GetUploadJobPathOutcome GetUploadJobPath(const Model::GetUploadJobPathRequest& request) const;

  /**
   * A Callable wrapper for GetUploadJobPath that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetUploadJobPathRequestT = Model::GetUploadJobPathRequest>
  Model::GetUploadJobPathOutcomeCallable GetUploadJobPathCallable(const GetUploadJobPathRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::GetUploadJobPath, request);
  }

  /**
   * An Async wrapper for GetUploadJobPath that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetUploadJobPathRequestT = Model::GetUploadJobPathRequest>
  void GetUploadJobPathAsync(const GetUploadJobPathRequestT& request, const GetUploadJobPathResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::GetUploadJobPath, request, handler, context);
  }

  /**
   * <p>Get details of specified workflow.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/GetWorkflow">AWS
   * API Reference</a></p>
   */
  virtual Model::GetWorkflowOutcome GetWorkflow(const Model::GetWorkflowRequest& request) const;

  /**
   * A Callable wrapper for GetWorkflow that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetWorkflowRequestT = Model::GetWorkflowRequest>
  Model::GetWorkflowOutcomeCallable GetWorkflowCallable(const GetWorkflowRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::GetWorkflow, request);
  }

  /**
   * An Async wrapper for GetWorkflow that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetWorkflowRequestT = Model::GetWorkflowRequest>
  void GetWorkflowAsync(const GetWorkflowRequestT& request, const GetWorkflowResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::GetWorkflow, request, handler, context);
  }

  /**
   * <p>Get granular list of steps in workflow.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/GetWorkflowSteps">AWS
   * API Reference</a></p>
   */
  virtual Model::GetWorkflowStepsOutcome GetWorkflowSteps(const Model::GetWorkflowStepsRequest& request) const;

  /**
   * A Callable wrapper for GetWorkflowSteps that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetWorkflowStepsRequestT = Model::GetWorkflowStepsRequest>
  Model::GetWorkflowStepsOutcomeCallable GetWorkflowStepsCallable(const GetWorkflowStepsRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::GetWorkflowSteps, request);
  }

  /**
   * An Async wrapper for GetWorkflowSteps that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetWorkflowStepsRequestT = Model::GetWorkflowStepsRequest>
  void GetWorkflowStepsAsync(const GetWorkflowStepsRequestT& request, const GetWorkflowStepsResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::GetWorkflowSteps, request, handler, context);
  }

  /**
   * <p>Lists all of the integrations associated to a specific URI in the AWS
   * account.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/ListAccountIntegrations">AWS
   * API Reference</a></p>
   */
  virtual Model::ListAccountIntegrationsOutcome ListAccountIntegrations(const Model::ListAccountIntegrationsRequest& request) const;

  /**
   * A Callable wrapper for ListAccountIntegrations that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListAccountIntegrationsRequestT = Model::ListAccountIntegrationsRequest>
  Model::ListAccountIntegrationsOutcomeCallable ListAccountIntegrationsCallable(const ListAccountIntegrationsRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::ListAccountIntegrations, request);
  }

  /**
   * An Async wrapper for ListAccountIntegrations that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListAccountIntegrationsRequestT = Model::ListAccountIntegrationsRequest>
  void ListAccountIntegrationsAsync(const ListAccountIntegrationsRequestT& request,
                                    const ListAccountIntegrationsResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::ListAccountIntegrations, request, handler, context);
  }

  /**
   * <p>Lists calculated attribute definitions for Customer Profiles</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/ListCalculatedAttributeDefinitions">AWS
   * API Reference</a></p>
   */
  virtual Model::ListCalculatedAttributeDefinitionsOutcome ListCalculatedAttributeDefinitions(
      const Model::ListCalculatedAttributeDefinitionsRequest& request) const;

  /**
   * A Callable wrapper for ListCalculatedAttributeDefinitions that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename ListCalculatedAttributeDefinitionsRequestT = Model::ListCalculatedAttributeDefinitionsRequest>
  Model::ListCalculatedAttributeDefinitionsOutcomeCallable ListCalculatedAttributeDefinitionsCallable(
      const ListCalculatedAttributeDefinitionsRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::ListCalculatedAttributeDefinitions, request);
  }

  /**
   * An Async wrapper for ListCalculatedAttributeDefinitions that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename ListCalculatedAttributeDefinitionsRequestT = Model::ListCalculatedAttributeDefinitionsRequest>
  void ListCalculatedAttributeDefinitionsAsync(const ListCalculatedAttributeDefinitionsRequestT& request,
                                               const ListCalculatedAttributeDefinitionsResponseReceivedHandler& handler,
                                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::ListCalculatedAttributeDefinitions, request, handler, context);
  }

  /**
   * <p>Retrieve a list of calculated attributes for a customer
   * profile.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/ListCalculatedAttributesForProfile">AWS
   * API Reference</a></p>
   */
  virtual Model::ListCalculatedAttributesForProfileOutcome ListCalculatedAttributesForProfile(
      const Model::ListCalculatedAttributesForProfileRequest& request) const;

  /**
   * A Callable wrapper for ListCalculatedAttributesForProfile that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename ListCalculatedAttributesForProfileRequestT = Model::ListCalculatedAttributesForProfileRequest>
  Model::ListCalculatedAttributesForProfileOutcomeCallable ListCalculatedAttributesForProfileCallable(
      const ListCalculatedAttributesForProfileRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::ListCalculatedAttributesForProfile, request);
  }

  /**
   * An Async wrapper for ListCalculatedAttributesForProfile that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename ListCalculatedAttributesForProfileRequestT = Model::ListCalculatedAttributesForProfileRequest>
  void ListCalculatedAttributesForProfileAsync(const ListCalculatedAttributesForProfileRequestT& request,
                                               const ListCalculatedAttributesForProfileResponseReceivedHandler& handler,
                                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::ListCalculatedAttributesForProfile, request, handler, context);
  }

  /**
   * <p>Lists the existing layouts that can be used to view data for a specific
   * domain. This API can only be invoked from the Amazon Connect admin
   * website.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/ListDomainLayouts">AWS
   * API Reference</a></p>
   */
  virtual Model::ListDomainLayoutsOutcome ListDomainLayouts(const Model::ListDomainLayoutsRequest& request) const;

  /**
   * A Callable wrapper for ListDomainLayouts that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListDomainLayoutsRequestT = Model::ListDomainLayoutsRequest>
  Model::ListDomainLayoutsOutcomeCallable ListDomainLayoutsCallable(const ListDomainLayoutsRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::ListDomainLayouts, request);
  }

  /**
   * An Async wrapper for ListDomainLayouts that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListDomainLayoutsRequestT = Model::ListDomainLayoutsRequest>
  void ListDomainLayoutsAsync(const ListDomainLayoutsRequestT& request, const ListDomainLayoutsResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::ListDomainLayouts, request, handler, context);
  }

  /**
   * <p>List all DomainObjectType(s) in a Customer Profiles domain. </p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/ListDomainObjectTypes">AWS
   * API Reference</a></p>
   */
  virtual Model::ListDomainObjectTypesOutcome ListDomainObjectTypes(const Model::ListDomainObjectTypesRequest& request) const;

  /**
   * A Callable wrapper for ListDomainObjectTypes that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListDomainObjectTypesRequestT = Model::ListDomainObjectTypesRequest>
  Model::ListDomainObjectTypesOutcomeCallable ListDomainObjectTypesCallable(const ListDomainObjectTypesRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::ListDomainObjectTypes, request);
  }

  /**
   * An Async wrapper for ListDomainObjectTypes that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListDomainObjectTypesRequestT = Model::ListDomainObjectTypesRequest>
  void ListDomainObjectTypesAsync(const ListDomainObjectTypesRequestT& request, const ListDomainObjectTypesResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::ListDomainObjectTypes, request, handler, context);
  }

  /**
   * <p>Returns the replica definitions of a domain.</p> <p>This API is available
   * only to Amazon Connect Global Resiliency customers. To onboard Customer Profiles
   * to Amazon Connect Global Resiliency, contact AWS Support.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/ListDomainReplicaDefinitions">AWS
   * API Reference</a></p>
   */
  virtual Model::ListDomainReplicaDefinitionsOutcome ListDomainReplicaDefinitions(
      const Model::ListDomainReplicaDefinitionsRequest& request) const;

  /**
   * A Callable wrapper for ListDomainReplicaDefinitions that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListDomainReplicaDefinitionsRequestT = Model::ListDomainReplicaDefinitionsRequest>
  Model::ListDomainReplicaDefinitionsOutcomeCallable ListDomainReplicaDefinitionsCallable(
      const ListDomainReplicaDefinitionsRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::ListDomainReplicaDefinitions, request);
  }

  /**
   * An Async wrapper for ListDomainReplicaDefinitions that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListDomainReplicaDefinitionsRequestT = Model::ListDomainReplicaDefinitionsRequest>
  void ListDomainReplicaDefinitionsAsync(const ListDomainReplicaDefinitionsRequestT& request,
                                         const ListDomainReplicaDefinitionsResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::ListDomainReplicaDefinitions, request, handler, context);
  }

  /**
   * <p>Returns a list of all the domains for an AWS account that have been
   * created.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/ListDomains">AWS
   * API Reference</a></p>
   */
  virtual Model::ListDomainsOutcome ListDomains(const Model::ListDomainsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListDomains that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListDomainsRequestT = Model::ListDomainsRequest>
  Model::ListDomainsOutcomeCallable ListDomainsCallable(const ListDomainsRequestT& request = {}) const {
    return SubmitCallable(&CustomerProfilesClient::ListDomains, request);
  }

  /**
   * An Async wrapper for ListDomains that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListDomainsRequestT = Model::ListDomainsRequest>
  void ListDomainsAsync(const ListDomainsResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                        const ListDomainsRequestT& request = {}) const {
    return SubmitAsync(&CustomerProfilesClient::ListDomains, request, handler, context);
  }

  /**
   * <p>Returns a list of all the event streams in a specific domain.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/ListEventStreams">AWS
   * API Reference</a></p>
   */
  virtual Model::ListEventStreamsOutcome ListEventStreams(const Model::ListEventStreamsRequest& request) const;

  /**
   * A Callable wrapper for ListEventStreams that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListEventStreamsRequestT = Model::ListEventStreamsRequest>
  Model::ListEventStreamsOutcomeCallable ListEventStreamsCallable(const ListEventStreamsRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::ListEventStreams, request);
  }

  /**
   * An Async wrapper for ListEventStreams that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListEventStreamsRequestT = Model::ListEventStreamsRequest>
  void ListEventStreamsAsync(const ListEventStreamsRequestT& request, const ListEventStreamsResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::ListEventStreams, request, handler, context);
  }

  /**
   * <p>List all Event Triggers under a domain.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/ListEventTriggers">AWS
   * API Reference</a></p>
   */
  virtual Model::ListEventTriggersOutcome ListEventTriggers(const Model::ListEventTriggersRequest& request) const;

  /**
   * A Callable wrapper for ListEventTriggers that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListEventTriggersRequestT = Model::ListEventTriggersRequest>
  Model::ListEventTriggersOutcomeCallable ListEventTriggersCallable(const ListEventTriggersRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::ListEventTriggers, request);
  }

  /**
   * An Async wrapper for ListEventTriggers that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListEventTriggersRequestT = Model::ListEventTriggersRequest>
  void ListEventTriggersAsync(const ListEventTriggersRequestT& request, const ListEventTriggersResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::ListEventTriggers, request, handler, context);
  }

  /**
   * <p>Lists all of the Identity Resolution Jobs in your domain. The response sorts
   * the list by <code>JobStartTime</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/ListIdentityResolutionJobs">AWS
   * API Reference</a></p>
   */
  virtual Model::ListIdentityResolutionJobsOutcome ListIdentityResolutionJobs(
      const Model::ListIdentityResolutionJobsRequest& request) const;

  /**
   * A Callable wrapper for ListIdentityResolutionJobs that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListIdentityResolutionJobsRequestT = Model::ListIdentityResolutionJobsRequest>
  Model::ListIdentityResolutionJobsOutcomeCallable ListIdentityResolutionJobsCallable(
      const ListIdentityResolutionJobsRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::ListIdentityResolutionJobs, request);
  }

  /**
   * An Async wrapper for ListIdentityResolutionJobs that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListIdentityResolutionJobsRequestT = Model::ListIdentityResolutionJobsRequest>
  void ListIdentityResolutionJobsAsync(const ListIdentityResolutionJobsRequestT& request,
                                       const ListIdentityResolutionJobsResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::ListIdentityResolutionJobs, request, handler, context);
  }

  /**
   * <p>Lists all of the integrations in your domain.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/ListIntegrations">AWS
   * API Reference</a></p>
   */
  virtual Model::ListIntegrationsOutcome ListIntegrations(const Model::ListIntegrationsRequest& request) const;

  /**
   * A Callable wrapper for ListIntegrations that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListIntegrationsRequestT = Model::ListIntegrationsRequest>
  Model::ListIntegrationsOutcomeCallable ListIntegrationsCallable(const ListIntegrationsRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::ListIntegrations, request);
  }

  /**
   * An Async wrapper for ListIntegrations that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListIntegrationsRequestT = Model::ListIntegrationsRequest>
  void ListIntegrationsAsync(const ListIntegrationsRequestT& request, const ListIntegrationsResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::ListIntegrations, request, handler, context);
  }

  /**
   * <p>Returns the Predictive Intent types that you can enable in an intent
   * definition, grouped by intent domain.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/ListIntentTypes">AWS
   * API Reference</a></p>
   */
  virtual Model::ListIntentTypesOutcome ListIntentTypes(const Model::ListIntentTypesRequest& request = {}) const;

  /**
   * A Callable wrapper for ListIntentTypes that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListIntentTypesRequestT = Model::ListIntentTypesRequest>
  Model::ListIntentTypesOutcomeCallable ListIntentTypesCallable(const ListIntentTypesRequestT& request = {}) const {
    return SubmitCallable(&CustomerProfilesClient::ListIntentTypes, request);
  }

  /**
   * An Async wrapper for ListIntentTypes that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListIntentTypesRequestT = Model::ListIntentTypesRequest>
  void ListIntentTypesAsync(const ListIntentTypesResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                            const ListIntentTypesRequestT& request = {}) const {
    return SubmitAsync(&CustomerProfilesClient::ListIntentTypes, request, handler, context);
  }

  /**
   * <p>The ListObjectTypeAttributeValues API provides access to the most recent
   * distinct values for any specified attribute, making it valuable for real-time
   * data validation and consistency checks within your object types. This API works
   * across domain, supporting both custom and standard object types. The API accepts
   * the object type name, attribute name, and domain name as input parameters and
   * returns values up to the storage limit of approximately 350KB.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/ListObjectTypeAttributeValues">AWS
   * API Reference</a></p>
   */
  virtual Model::ListObjectTypeAttributeValuesOutcome ListObjectTypeAttributeValues(
      const Model::ListObjectTypeAttributeValuesRequest& request) const;

  /**
   * A Callable wrapper for ListObjectTypeAttributeValues that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListObjectTypeAttributeValuesRequestT = Model::ListObjectTypeAttributeValuesRequest>
  Model::ListObjectTypeAttributeValuesOutcomeCallable ListObjectTypeAttributeValuesCallable(
      const ListObjectTypeAttributeValuesRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::ListObjectTypeAttributeValues, request);
  }

  /**
   * An Async wrapper for ListObjectTypeAttributeValues that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListObjectTypeAttributeValuesRequestT = Model::ListObjectTypeAttributeValuesRequest>
  void ListObjectTypeAttributeValuesAsync(const ListObjectTypeAttributeValuesRequestT& request,
                                          const ListObjectTypeAttributeValuesResponseReceivedHandler& handler,
                                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::ListObjectTypeAttributeValues, request, handler, context);
  }

  /**
   * <p>Fetch the possible attribute values given the attribute name.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/ListObjectTypeAttributes">AWS
   * API Reference</a></p>
   */
  virtual Model::ListObjectTypeAttributesOutcome ListObjectTypeAttributes(const Model::ListObjectTypeAttributesRequest& request) const;

  /**
   * A Callable wrapper for ListObjectTypeAttributes that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListObjectTypeAttributesRequestT = Model::ListObjectTypeAttributesRequest>
  Model::ListObjectTypeAttributesOutcomeCallable ListObjectTypeAttributesCallable(const ListObjectTypeAttributesRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::ListObjectTypeAttributes, request);
  }

  /**
   * An Async wrapper for ListObjectTypeAttributes that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListObjectTypeAttributesRequestT = Model::ListObjectTypeAttributesRequest>
  void ListObjectTypeAttributesAsync(const ListObjectTypeAttributesRequestT& request,
                                     const ListObjectTypeAttributesResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::ListObjectTypeAttributes, request, handler, context);
  }

  /**
   * <p>Fetch the possible attribute values given the attribute name.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/ListProfileAttributeValues">AWS
   * API Reference</a></p>
   */
  virtual Model::ListProfileAttributeValuesOutcome ListProfileAttributeValues(
      const Model::ListProfileAttributeValuesRequest& request) const;

  /**
   * A Callable wrapper for ListProfileAttributeValues that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListProfileAttributeValuesRequestT = Model::ListProfileAttributeValuesRequest>
  Model::ListProfileAttributeValuesOutcomeCallable ListProfileAttributeValuesCallable(
      const ListProfileAttributeValuesRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::ListProfileAttributeValues, request);
  }

  /**
   * An Async wrapper for ListProfileAttributeValues that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListProfileAttributeValuesRequestT = Model::ListProfileAttributeValuesRequest>
  void ListProfileAttributeValuesAsync(const ListProfileAttributeValuesRequestT& request,
                                       const ListProfileAttributeValuesResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::ListProfileAttributeValues, request, handler, context);
  }

  /**
   * <p>Returns a list of history records for a specific profile, for a specific
   * domain.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/ListProfileHistoryRecords">AWS
   * API Reference</a></p>
   */
  virtual Model::ListProfileHistoryRecordsOutcome ListProfileHistoryRecords(const Model::ListProfileHistoryRecordsRequest& request) const;

  /**
   * A Callable wrapper for ListProfileHistoryRecords that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListProfileHistoryRecordsRequestT = Model::ListProfileHistoryRecordsRequest>
  Model::ListProfileHistoryRecordsOutcomeCallable ListProfileHistoryRecordsCallable(
      const ListProfileHistoryRecordsRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::ListProfileHistoryRecords, request);
  }

  /**
   * An Async wrapper for ListProfileHistoryRecords that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListProfileHistoryRecordsRequestT = Model::ListProfileHistoryRecordsRequest>
  void ListProfileHistoryRecordsAsync(const ListProfileHistoryRecordsRequestT& request,
                                      const ListProfileHistoryRecordsResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::ListProfileHistoryRecords, request, handler, context);
  }

  /**
   * <p>Lists all of the template information for object types.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/ListProfileObjectTypeTemplates">AWS
   * API Reference</a></p>
   */
  virtual Model::ListProfileObjectTypeTemplatesOutcome ListProfileObjectTypeTemplates(
      const Model::ListProfileObjectTypeTemplatesRequest& request = {}) const;

  /**
   * A Callable wrapper for ListProfileObjectTypeTemplates that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListProfileObjectTypeTemplatesRequestT = Model::ListProfileObjectTypeTemplatesRequest>
  Model::ListProfileObjectTypeTemplatesOutcomeCallable ListProfileObjectTypeTemplatesCallable(
      const ListProfileObjectTypeTemplatesRequestT& request = {}) const {
    return SubmitCallable(&CustomerProfilesClient::ListProfileObjectTypeTemplates, request);
  }

  /**
   * An Async wrapper for ListProfileObjectTypeTemplates that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename ListProfileObjectTypeTemplatesRequestT = Model::ListProfileObjectTypeTemplatesRequest>
  void ListProfileObjectTypeTemplatesAsync(const ListProfileObjectTypeTemplatesResponseReceivedHandler& handler,
                                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                           const ListProfileObjectTypeTemplatesRequestT& request = {}) const {
    return SubmitAsync(&CustomerProfilesClient::ListProfileObjectTypeTemplates, request, handler, context);
  }

  /**
   * <p>Lists all of the templates available within the service.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/ListProfileObjectTypes">AWS
   * API Reference</a></p>
   */
  virtual Model::ListProfileObjectTypesOutcome ListProfileObjectTypes(const Model::ListProfileObjectTypesRequest& request) const;

  /**
   * A Callable wrapper for ListProfileObjectTypes that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListProfileObjectTypesRequestT = Model::ListProfileObjectTypesRequest>
  Model::ListProfileObjectTypesOutcomeCallable ListProfileObjectTypesCallable(const ListProfileObjectTypesRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::ListProfileObjectTypes, request);
  }

  /**
   * An Async wrapper for ListProfileObjectTypes that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListProfileObjectTypesRequestT = Model::ListProfileObjectTypesRequest>
  void ListProfileObjectTypesAsync(const ListProfileObjectTypesRequestT& request,
                                   const ListProfileObjectTypesResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::ListProfileObjectTypes, request, handler, context);
  }

  /**
   * <p>Returns a list of objects associated with a profile of a given
   * ProfileObjectType.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/ListProfileObjects">AWS
   * API Reference</a></p>
   */
  virtual Model::ListProfileObjectsOutcome ListProfileObjects(const Model::ListProfileObjectsRequest& request) const;

  /**
   * A Callable wrapper for ListProfileObjects that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListProfileObjectsRequestT = Model::ListProfileObjectsRequest>
  Model::ListProfileObjectsOutcomeCallable ListProfileObjectsCallable(const ListProfileObjectsRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::ListProfileObjects, request);
  }

  /**
   * An Async wrapper for ListProfileObjects that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListProfileObjectsRequestT = Model::ListProfileObjectsRequest>
  void ListProfileObjectsAsync(const ListProfileObjectsRequestT& request, const ListProfileObjectsResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::ListProfileObjects, request, handler, context);
  }

  /**
   * <p>Returns a list of recommender filters in the specified domain.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/ListRecommenderFilters">AWS
   * API Reference</a></p>
   */
  virtual Model::ListRecommenderFiltersOutcome ListRecommenderFilters(const Model::ListRecommenderFiltersRequest& request) const;

  /**
   * A Callable wrapper for ListRecommenderFilters that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListRecommenderFiltersRequestT = Model::ListRecommenderFiltersRequest>
  Model::ListRecommenderFiltersOutcomeCallable ListRecommenderFiltersCallable(const ListRecommenderFiltersRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::ListRecommenderFilters, request);
  }

  /**
   * An Async wrapper for ListRecommenderFilters that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListRecommenderFiltersRequestT = Model::ListRecommenderFiltersRequest>
  void ListRecommenderFiltersAsync(const ListRecommenderFiltersRequestT& request,
                                   const ListRecommenderFiltersResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::ListRecommenderFilters, request, handler, context);
  }

  /**
   * <p>Returns a list of available recommender recipes that can be used to create
   * recommenders.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/ListRecommenderRecipes">AWS
   * API Reference</a></p>
   */
  virtual Model::ListRecommenderRecipesOutcome ListRecommenderRecipes(const Model::ListRecommenderRecipesRequest& request = {}) const;

  /**
   * A Callable wrapper for ListRecommenderRecipes that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListRecommenderRecipesRequestT = Model::ListRecommenderRecipesRequest>
  Model::ListRecommenderRecipesOutcomeCallable ListRecommenderRecipesCallable(const ListRecommenderRecipesRequestT& request = {}) const {
    return SubmitCallable(&CustomerProfilesClient::ListRecommenderRecipes, request);
  }

  /**
   * An Async wrapper for ListRecommenderRecipes that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListRecommenderRecipesRequestT = Model::ListRecommenderRecipesRequest>
  void ListRecommenderRecipesAsync(const ListRecommenderRecipesResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                   const ListRecommenderRecipesRequestT& request = {}) const {
    return SubmitAsync(&CustomerProfilesClient::ListRecommenderRecipes, request, handler, context);
  }

  /**
   * <p>Returns a list of recommender schemas in the specified domain.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/ListRecommenderSchemas">AWS
   * API Reference</a></p>
   */
  virtual Model::ListRecommenderSchemasOutcome ListRecommenderSchemas(const Model::ListRecommenderSchemasRequest& request) const;

  /**
   * A Callable wrapper for ListRecommenderSchemas that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListRecommenderSchemasRequestT = Model::ListRecommenderSchemasRequest>
  Model::ListRecommenderSchemasOutcomeCallable ListRecommenderSchemasCallable(const ListRecommenderSchemasRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::ListRecommenderSchemas, request);
  }

  /**
   * An Async wrapper for ListRecommenderSchemas that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListRecommenderSchemasRequestT = Model::ListRecommenderSchemasRequest>
  void ListRecommenderSchemasAsync(const ListRecommenderSchemasRequestT& request,
                                   const ListRecommenderSchemasResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::ListRecommenderSchemas, request, handler, context);
  }

  /**
   * <p>Returns a list of recommenders in the specified domain.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/ListRecommenders">AWS
   * API Reference</a></p>
   */
  virtual Model::ListRecommendersOutcome ListRecommenders(const Model::ListRecommendersRequest& request) const;

  /**
   * A Callable wrapper for ListRecommenders that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListRecommendersRequestT = Model::ListRecommendersRequest>
  Model::ListRecommendersOutcomeCallable ListRecommendersCallable(const ListRecommendersRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::ListRecommenders, request);
  }

  /**
   * An Async wrapper for ListRecommenders that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListRecommendersRequestT = Model::ListRecommendersRequest>
  void ListRecommendersAsync(const ListRecommendersRequestT& request, const ListRecommendersResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::ListRecommenders, request, handler, context);
  }

  /**
   * <p>Returns a set of <code>MatchIds</code> that belong to the given
   * domain.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/ListRuleBasedMatches">AWS
   * API Reference</a></p>
   */
  virtual Model::ListRuleBasedMatchesOutcome ListRuleBasedMatches(const Model::ListRuleBasedMatchesRequest& request) const;

  /**
   * A Callable wrapper for ListRuleBasedMatches that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListRuleBasedMatchesRequestT = Model::ListRuleBasedMatchesRequest>
  Model::ListRuleBasedMatchesOutcomeCallable ListRuleBasedMatchesCallable(const ListRuleBasedMatchesRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::ListRuleBasedMatches, request);
  }

  /**
   * An Async wrapper for ListRuleBasedMatches that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListRuleBasedMatchesRequestT = Model::ListRuleBasedMatchesRequest>
  void ListRuleBasedMatchesAsync(const ListRuleBasedMatchesRequestT& request, const ListRuleBasedMatchesResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::ListRuleBasedMatches, request, handler, context);
  }

  /**
   * <p>Lists all segment definitions under a domain.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/ListSegmentDefinitions">AWS
   * API Reference</a></p>
   */
  virtual Model::ListSegmentDefinitionsOutcome ListSegmentDefinitions(const Model::ListSegmentDefinitionsRequest& request) const;

  /**
   * A Callable wrapper for ListSegmentDefinitions that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListSegmentDefinitionsRequestT = Model::ListSegmentDefinitionsRequest>
  Model::ListSegmentDefinitionsOutcomeCallable ListSegmentDefinitionsCallable(const ListSegmentDefinitionsRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::ListSegmentDefinitions, request);
  }

  /**
   * An Async wrapper for ListSegmentDefinitions that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListSegmentDefinitionsRequestT = Model::ListSegmentDefinitionsRequest>
  void ListSegmentDefinitionsAsync(const ListSegmentDefinitionsRequestT& request,
                                   const ListSegmentDefinitionsResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::ListSegmentDefinitions, request, handler, context);
  }

  /**
   * <p>Returns the most recent membership events for a segment. Each event
   * represents a profile that entered or exited the segment. </p> <p>This operation
   * is paginated. </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/ListSegmentSubscriptionEvents">AWS
   * API Reference</a></p>
   */
  virtual Model::ListSegmentSubscriptionEventsOutcome ListSegmentSubscriptionEvents(
      const Model::ListSegmentSubscriptionEventsRequest& request) const;

  /**
   * A Callable wrapper for ListSegmentSubscriptionEvents that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListSegmentSubscriptionEventsRequestT = Model::ListSegmentSubscriptionEventsRequest>
  Model::ListSegmentSubscriptionEventsOutcomeCallable ListSegmentSubscriptionEventsCallable(
      const ListSegmentSubscriptionEventsRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::ListSegmentSubscriptionEvents, request);
  }

  /**
   * An Async wrapper for ListSegmentSubscriptionEvents that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListSegmentSubscriptionEventsRequestT = Model::ListSegmentSubscriptionEventsRequest>
  void ListSegmentSubscriptionEventsAsync(const ListSegmentSubscriptionEventsRequestT& request,
                                          const ListSegmentSubscriptionEventsResponseReceivedHandler& handler,
                                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::ListSegmentSubscriptionEvents, request, handler, context);
  }

  /**
   * <p>Displays the tags associated with an Amazon Connect Customer Profiles
   * resource. In Connect Customer Profiles, domains, profile object types, and
   * integrations can be tagged.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/ListTagsForResource">AWS
   * API Reference</a></p>
   */
  virtual Model::ListTagsForResourceOutcome ListTagsForResource(const Model::ListTagsForResourceRequest& request) const;

  /**
   * A Callable wrapper for ListTagsForResource that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListTagsForResourceRequestT = Model::ListTagsForResourceRequest>
  Model::ListTagsForResourceOutcomeCallable ListTagsForResourceCallable(const ListTagsForResourceRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::ListTagsForResource, request);
  }

  /**
   * An Async wrapper for ListTagsForResource that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListTagsForResourceRequestT = Model::ListTagsForResourceRequest>
  void ListTagsForResourceAsync(const ListTagsForResourceRequestT& request, const ListTagsForResourceResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::ListTagsForResource, request, handler, context);
  }

  /**
   * <p>This API retrieves a list of upload jobs for the specified domain.
   * </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/ListUploadJobs">AWS
   * API Reference</a></p>
   */
  virtual Model::ListUploadJobsOutcome ListUploadJobs(const Model::ListUploadJobsRequest& request) const;

  /**
   * A Callable wrapper for ListUploadJobs that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListUploadJobsRequestT = Model::ListUploadJobsRequest>
  Model::ListUploadJobsOutcomeCallable ListUploadJobsCallable(const ListUploadJobsRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::ListUploadJobs, request);
  }

  /**
   * An Async wrapper for ListUploadJobs that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListUploadJobsRequestT = Model::ListUploadJobsRequest>
  void ListUploadJobsAsync(const ListUploadJobsRequestT& request, const ListUploadJobsResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::ListUploadJobs, request, handler, context);
  }

  /**
   * <p>Query to list all workflows.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/ListWorkflows">AWS
   * API Reference</a></p>
   */
  virtual Model::ListWorkflowsOutcome ListWorkflows(const Model::ListWorkflowsRequest& request) const;

  /**
   * A Callable wrapper for ListWorkflows that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListWorkflowsRequestT = Model::ListWorkflowsRequest>
  Model::ListWorkflowsOutcomeCallable ListWorkflowsCallable(const ListWorkflowsRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::ListWorkflows, request);
  }

  /**
   * An Async wrapper for ListWorkflows that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListWorkflowsRequestT = Model::ListWorkflowsRequest>
  void ListWorkflowsAsync(const ListWorkflowsRequestT& request, const ListWorkflowsResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::ListWorkflows, request, handler, context);
  }

  /**
   * <p>Runs an AWS Lambda job that does the following:</p> <ol> <li> <p>All the
   * profileKeys in the <code>ProfileToBeMerged</code> will be moved to the main
   * profile.</p> </li> <li> <p>All the objects in the <code>ProfileToBeMerged</code>
   * will be moved to the main profile.</p> </li> <li> <p>All the
   * <code>ProfileToBeMerged</code> will be deleted at the end.</p> </li> <li> <p>All
   * the profileKeys in the <code>ProfileIdsToBeMerged</code> will be moved to the
   * main profile.</p> </li> <li> <p>Standard fields are merged as follows:</p> <ol>
   * <li> <p>Fields are always "union"-ed if there are no conflicts in standard
   * fields or attributeKeys.</p> </li> <li> <p>When there are conflicting
   * fields:</p> <ol> <li> <p>If no <code>SourceProfileIds</code> entry is specified,
   * the main Profile value is always taken. </p> </li> <li> <p>If a
   * <code>SourceProfileIds</code> entry is specified, the specified profileId is
   * always taken, even if it is a NULL value.</p> </li> </ol> </li> </ol> </li>
   * </ol> <p>You can use MergeProfiles together with <a
   * href="https://docs.aws.amazon.com/customerprofiles/latest/APIReference/API_GetMatches.html">GetMatches</a>,
   * which returns potentially matching profiles, or use it with the results of
   * another matching system. After profiles have been merged, they cannot be
   * separated (unmerged).</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/MergeProfiles">AWS
   * API Reference</a></p>
   */
  virtual Model::MergeProfilesOutcome MergeProfiles(const Model::MergeProfilesRequest& request) const;

  /**
   * A Callable wrapper for MergeProfiles that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename MergeProfilesRequestT = Model::MergeProfilesRequest>
  Model::MergeProfilesOutcomeCallable MergeProfilesCallable(const MergeProfilesRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::MergeProfiles, request);
  }

  /**
   * An Async wrapper for MergeProfiles that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename MergeProfilesRequestT = Model::MergeProfilesRequest>
  void MergeProfilesAsync(const MergeProfilesRequestT& request, const MergeProfilesResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::MergeProfiles, request, handler, context);
  }

  /**
   * <p>Create/Update a DomainObjectType in a Customer Profiles domain. To create a
   * new DomainObjectType, Data Store needs to be enabled on the
   * Domain.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/PutDomainObjectType">AWS
   * API Reference</a></p>
   */
  virtual Model::PutDomainObjectTypeOutcome PutDomainObjectType(const Model::PutDomainObjectTypeRequest& request) const;

  /**
   * A Callable wrapper for PutDomainObjectType that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename PutDomainObjectTypeRequestT = Model::PutDomainObjectTypeRequest>
  Model::PutDomainObjectTypeOutcomeCallable PutDomainObjectTypeCallable(const PutDomainObjectTypeRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::PutDomainObjectType, request);
  }

  /**
   * An Async wrapper for PutDomainObjectType that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename PutDomainObjectTypeRequestT = Model::PutDomainObjectTypeRequest>
  void PutDomainObjectTypeAsync(const PutDomainObjectTypeRequestT& request, const PutDomainObjectTypeResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::PutDomainObjectType, request, handler, context);
  }

  /**
   * <p>Adds an integration between the service and a third-party service, which
   * includes Amazon AppFlow and Amazon Connect.</p> <p>An integration can belong to
   * only one domain.</p> <p>To add or remove tags on an existing Integration, see <a
   * href="https://docs.aws.amazon.com/customerprofiles/latest/APIReference/API_TagResource.html">
   * TagResource </a>/<a
   * href="https://docs.aws.amazon.com/customerprofiles/latest/APIReference/API_UntagResource.html">
   * UntagResource</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/PutIntegration">AWS
   * API Reference</a></p>
   */
  virtual Model::PutIntegrationOutcome PutIntegration(const Model::PutIntegrationRequest& request) const;

  /**
   * A Callable wrapper for PutIntegration that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename PutIntegrationRequestT = Model::PutIntegrationRequest>
  Model::PutIntegrationOutcomeCallable PutIntegrationCallable(const PutIntegrationRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::PutIntegration, request);
  }

  /**
   * An Async wrapper for PutIntegration that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename PutIntegrationRequestT = Model::PutIntegrationRequest>
  void PutIntegrationAsync(const PutIntegrationRequestT& request, const PutIntegrationResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::PutIntegration, request, handler, context);
  }

  /**
   * <p>Creates or updates the intent definition for an intent domain in a domain.
   * The intent definition specifies which Predictive Intent types are enabled. Each
   * request replaces the full set of intent configurations, so include every intent
   * type that you want to keep.</p> <p>To add or remove tags on an existing intent
   * definition, see <a
   * href="https://docs.aws.amazon.com/customerprofiles/latest/APIReference/API_TagResource.html">TagResource</a>/<a
   * href="https://docs.aws.amazon.com/customerprofiles/latest/APIReference/API_UntagResource.html">UntagResource</a>.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/PutIntentDefinition">AWS
   * API Reference</a></p>
   */
  virtual Model::PutIntentDefinitionOutcome PutIntentDefinition(const Model::PutIntentDefinitionRequest& request) const;

  /**
   * A Callable wrapper for PutIntentDefinition that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename PutIntentDefinitionRequestT = Model::PutIntentDefinitionRequest>
  Model::PutIntentDefinitionOutcomeCallable PutIntentDefinitionCallable(const PutIntentDefinitionRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::PutIntentDefinition, request);
  }

  /**
   * An Async wrapper for PutIntentDefinition that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename PutIntentDefinitionRequestT = Model::PutIntentDefinitionRequest>
  void PutIntentDefinitionAsync(const PutIntentDefinitionRequestT& request, const PutIntentDefinitionResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::PutIntentDefinition, request, handler, context);
  }

  /**
   * <p>Adds additional objects to customer profiles of a given ObjectType.</p>
   * <p>When adding a specific profile object, like a Contact Record, an inferred
   * profile can get created if it is not mapped to an existing profile. The
   * resulting profile will only have a phone number populated in the standard
   * ProfileObject. Any additional Contact Records with the same phone number will be
   * mapped to the same inferred profile.</p> <p>When a ProfileObject is created and
   * if a ProfileObjectType already exists for the ProfileObject, it will provide
   * data to a standard profile depending on the ProfileObjectType definition.</p>
   * <p>PutProfileObject needs an ObjectType, which can be created using
   * PutProfileObjectType.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/PutProfileObject">AWS
   * API Reference</a></p>
   */
  virtual Model::PutProfileObjectOutcome PutProfileObject(const Model::PutProfileObjectRequest& request) const;

  /**
   * A Callable wrapper for PutProfileObject that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename PutProfileObjectRequestT = Model::PutProfileObjectRequest>
  Model::PutProfileObjectOutcomeCallable PutProfileObjectCallable(const PutProfileObjectRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::PutProfileObject, request);
  }

  /**
   * An Async wrapper for PutProfileObject that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename PutProfileObjectRequestT = Model::PutProfileObjectRequest>
  void PutProfileObjectAsync(const PutProfileObjectRequestT& request, const PutProfileObjectResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::PutProfileObject, request, handler, context);
  }

  /**
   * <p>Defines a ProfileObjectType.</p> <p>To add or remove tags on an existing
   * ObjectType, see <a
   * href="https://docs.aws.amazon.com/customerprofiles/latest/APIReference/API_TagResource.html">
   * TagResource</a>/<a
   * href="https://docs.aws.amazon.com/customerprofiles/latest/APIReference/API_UntagResource.html">UntagResource</a>.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/PutProfileObjectType">AWS
   * API Reference</a></p>
   */
  virtual Model::PutProfileObjectTypeOutcome PutProfileObjectType(const Model::PutProfileObjectTypeRequest& request) const;

  /**
   * A Callable wrapper for PutProfileObjectType that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename PutProfileObjectTypeRequestT = Model::PutProfileObjectTypeRequest>
  Model::PutProfileObjectTypeOutcomeCallable PutProfileObjectTypeCallable(const PutProfileObjectTypeRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::PutProfileObjectType, request);
  }

  /**
   * An Async wrapper for PutProfileObjectType that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename PutProfileObjectTypeRequestT = Model::PutProfileObjectTypeRequest>
  void PutProfileObjectTypeAsync(const PutProfileObjectTypeRequestT& request, const PutProfileObjectTypeResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::PutProfileObjectType, request, handler, context);
  }

  /**
   * <p>Creates or updates a segment subscription for membership events. When a
   * subscription is created, an initial snapshot is taken and the system begins
   * monitoring for membership changes. </p> <p>You can optionally set a schedule
   * configuration interval to control how often membership snapshots are run. The
   * interval can be from 1 to 24 hours. If not set, the interval defaults to 24
   * hours. Scheduled snapshots run on a best-effort basis. If a scheduled snapshot
   * takes longer than the configured interval, the next scheduled run does not start
   * until the in-progress snapshot completes, so a run might be delayed or skipped
   * and is not guaranteed to occur at exactly the requested time. </p> <p>For
   * Classic segments, membership events are generated from these scheduled snapshots
   * and also in near real-time as profile attribute changes occur. For SQL segments,
   * membership events are generated only from the scheduled snapshots.
   * </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/PutSegmentSubscription">AWS
   * API Reference</a></p>
   */
  virtual Model::PutSegmentSubscriptionOutcome PutSegmentSubscription(const Model::PutSegmentSubscriptionRequest& request) const;

  /**
   * A Callable wrapper for PutSegmentSubscription that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename PutSegmentSubscriptionRequestT = Model::PutSegmentSubscriptionRequest>
  Model::PutSegmentSubscriptionOutcomeCallable PutSegmentSubscriptionCallable(const PutSegmentSubscriptionRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::PutSegmentSubscription, request);
  }

  /**
   * An Async wrapper for PutSegmentSubscription that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename PutSegmentSubscriptionRequestT = Model::PutSegmentSubscriptionRequest>
  void PutSegmentSubscriptionAsync(const PutSegmentSubscriptionRequestT& request,
                                   const PutSegmentSubscriptionResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::PutSegmentSubscription, request, handler, context);
  }

  /**
   * <p>Searches for profiles within a specific domain using one or more predefined
   * search keys (e.g., _fullName, _phone, _email, _account, etc.) and/or
   * custom-defined search keys. A search key is a data type pair that consists of a
   * <code>KeyName</code> and <code>Values</code> list.</p> <p>This operation
   * supports searching for profiles with a minimum of 1 key-value(s) pair and up to
   * 5 key-value(s) pairs using either <code>AND</code> or <code>OR</code>
   * logic.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/SearchProfiles">AWS
   * API Reference</a></p>
   */
  virtual Model::SearchProfilesOutcome SearchProfiles(const Model::SearchProfilesRequest& request) const;

  /**
   * A Callable wrapper for SearchProfiles that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename SearchProfilesRequestT = Model::SearchProfilesRequest>
  Model::SearchProfilesOutcomeCallable SearchProfilesCallable(const SearchProfilesRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::SearchProfiles, request);
  }

  /**
   * An Async wrapper for SearchProfiles that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename SearchProfilesRequestT = Model::SearchProfilesRequest>
  void SearchProfilesAsync(const SearchProfilesRequestT& request, const SearchProfilesResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::SearchProfiles, request, handler, context);
  }

  /**
   * <p>Retrieves recommendations for a profile in a specific domain. The profile is
   * identified using a search key, which consists of a <code>KeyName</code> and a
   * <code>KeyValues</code> list. The <code>KeyName</code> can be a predefined key
   * (for example, <code>_profileId</code>, <code>_phone</code>, <code>_email</code>)
   * or a custom-defined key.</p> <p>The search key must match exactly one profile.
   * If no profile matches the search key, the operation returns a
   * <code>ResourceNotFoundException</code>. If more than one profile matches the
   * search key, the operation returns a <code>BadRequestException</code>. You can
   * use the SearchProfiles API to review the matching profiles.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/SearchRecommendations">AWS
   * API Reference</a></p>
   */
  virtual Model::SearchRecommendationsOutcome SearchRecommendations(const Model::SearchRecommendationsRequest& request) const;

  /**
   * A Callable wrapper for SearchRecommendations that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename SearchRecommendationsRequestT = Model::SearchRecommendationsRequest>
  Model::SearchRecommendationsOutcomeCallable SearchRecommendationsCallable(const SearchRecommendationsRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::SearchRecommendations, request);
  }

  /**
   * An Async wrapper for SearchRecommendations that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename SearchRecommendationsRequestT = Model::SearchRecommendationsRequest>
  void SearchRecommendationsAsync(const SearchRecommendationsRequestT& request, const SearchRecommendationsResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::SearchRecommendations, request, handler, context);
  }

  /**
   * <p>Starts a recommender that was previously stopped. Starting a recommender
   * resumes its ability to generate recommendations.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/StartRecommender">AWS
   * API Reference</a></p>
   */
  virtual Model::StartRecommenderOutcome StartRecommender(const Model::StartRecommenderRequest& request) const;

  /**
   * A Callable wrapper for StartRecommender that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename StartRecommenderRequestT = Model::StartRecommenderRequest>
  Model::StartRecommenderOutcomeCallable StartRecommenderCallable(const StartRecommenderRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::StartRecommender, request);
  }

  /**
   * An Async wrapper for StartRecommender that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename StartRecommenderRequestT = Model::StartRecommenderRequest>
  void StartRecommenderAsync(const StartRecommenderRequestT& request, const StartRecommenderResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::StartRecommender, request, handler, context);
  }

  /**
   * <p>This API starts the processing of an upload job to ingest profile data.
   * </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/StartUploadJob">AWS
   * API Reference</a></p>
   */
  virtual Model::StartUploadJobOutcome StartUploadJob(const Model::StartUploadJobRequest& request) const;

  /**
   * A Callable wrapper for StartUploadJob that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename StartUploadJobRequestT = Model::StartUploadJobRequest>
  Model::StartUploadJobOutcomeCallable StartUploadJobCallable(const StartUploadJobRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::StartUploadJob, request);
  }

  /**
   * An Async wrapper for StartUploadJob that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename StartUploadJobRequestT = Model::StartUploadJobRequest>
  void StartUploadJobAsync(const StartUploadJobRequestT& request, const StartUploadJobResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::StartUploadJob, request, handler, context);
  }

  /**
   * <p>Stops a recommender, suspending its ability to generate recommendations. The
   * recommender can be restarted later using StartRecommender.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/StopRecommender">AWS
   * API Reference</a></p>
   */
  virtual Model::StopRecommenderOutcome StopRecommender(const Model::StopRecommenderRequest& request) const;

  /**
   * A Callable wrapper for StopRecommender that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename StopRecommenderRequestT = Model::StopRecommenderRequest>
  Model::StopRecommenderOutcomeCallable StopRecommenderCallable(const StopRecommenderRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::StopRecommender, request);
  }

  /**
   * An Async wrapper for StopRecommender that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename StopRecommenderRequestT = Model::StopRecommenderRequest>
  void StopRecommenderAsync(const StopRecommenderRequestT& request, const StopRecommenderResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::StopRecommender, request, handler, context);
  }

  /**
   * <p>This API stops the processing of an upload job. </p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/StopUploadJob">AWS
   * API Reference</a></p>
   */
  virtual Model::StopUploadJobOutcome StopUploadJob(const Model::StopUploadJobRequest& request) const;

  /**
   * A Callable wrapper for StopUploadJob that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename StopUploadJobRequestT = Model::StopUploadJobRequest>
  Model::StopUploadJobOutcomeCallable StopUploadJobCallable(const StopUploadJobRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::StopUploadJob, request);
  }

  /**
   * An Async wrapper for StopUploadJob that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename StopUploadJobRequestT = Model::StopUploadJobRequest>
  void StopUploadJobAsync(const StopUploadJobRequestT& request, const StopUploadJobResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::StopUploadJob, request, handler, context);
  }

  /**
   * <p>Assigns one or more tags (key-value pairs) to the specified Amazon Connect
   * Customer Profiles resource. Tags can help you organize and categorize your
   * resources. You can also use them to scope user permissions by granting a user
   * permission to access or change only resources with certain tag values. In
   * Connect Customer Profiles, domains, profile object types, and integrations can
   * be tagged.</p> <p>Tags don't have any semantic meaning to AWS and are
   * interpreted strictly as strings of characters.</p> <p>You can use the
   * TagResource action with a resource that already has tags. If you specify a new
   * tag key, this tag is appended to the list of tags associated with the resource.
   * If you specify a tag key that is already associated with the resource, the new
   * tag value that you specify replaces the previous value for that tag.</p> <p>You
   * can associate as many as 50 tags with a resource.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/TagResource">AWS
   * API Reference</a></p>
   */
  virtual Model::TagResourceOutcome TagResource(const Model::TagResourceRequest& request) const;

  /**
   * A Callable wrapper for TagResource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename TagResourceRequestT = Model::TagResourceRequest>
  Model::TagResourceOutcomeCallable TagResourceCallable(const TagResourceRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::TagResource, request);
  }

  /**
   * An Async wrapper for TagResource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename TagResourceRequestT = Model::TagResourceRequest>
  void TagResourceAsync(const TagResourceRequestT& request, const TagResourceResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::TagResource, request, handler, context);
  }

  /**
   * <p>Removes one or more tags from the specified Amazon Connect Customer Profiles
   * resource. In Connect Customer Profiles, domains, profile object types, and
   * integrations can be tagged.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/UntagResource">AWS
   * API Reference</a></p>
   */
  virtual Model::UntagResourceOutcome UntagResource(const Model::UntagResourceRequest& request) const;

  /**
   * A Callable wrapper for UntagResource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UntagResourceRequestT = Model::UntagResourceRequest>
  Model::UntagResourceOutcomeCallable UntagResourceCallable(const UntagResourceRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::UntagResource, request);
  }

  /**
   * An Async wrapper for UntagResource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UntagResourceRequestT = Model::UntagResourceRequest>
  void UntagResourceAsync(const UntagResourceRequestT& request, const UntagResourceResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::UntagResource, request, handler, context);
  }

  /**
   * <p>Updates an existing calculated attribute definition. When updating the
   * Conditions, note that increasing the date range of a calculated attribute will
   * not trigger inclusion of historical data greater than the current date
   * range.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/UpdateCalculatedAttributeDefinition">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateCalculatedAttributeDefinitionOutcome UpdateCalculatedAttributeDefinition(
      const Model::UpdateCalculatedAttributeDefinitionRequest& request) const;

  /**
   * A Callable wrapper for UpdateCalculatedAttributeDefinition that returns a future to the operation so that it can be executed in
   * parallel to other requests.
   */
  template <typename UpdateCalculatedAttributeDefinitionRequestT = Model::UpdateCalculatedAttributeDefinitionRequest>
  Model::UpdateCalculatedAttributeDefinitionOutcomeCallable UpdateCalculatedAttributeDefinitionCallable(
      const UpdateCalculatedAttributeDefinitionRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::UpdateCalculatedAttributeDefinition, request);
  }

  /**
   * An Async wrapper for UpdateCalculatedAttributeDefinition that queues the request into a thread executor and triggers associated
   * callback when operation has finished.
   */
  template <typename UpdateCalculatedAttributeDefinitionRequestT = Model::UpdateCalculatedAttributeDefinitionRequest>
  void UpdateCalculatedAttributeDefinitionAsync(const UpdateCalculatedAttributeDefinitionRequestT& request,
                                                const UpdateCalculatedAttributeDefinitionResponseReceivedHandler& handler,
                                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::UpdateCalculatedAttributeDefinition, request, handler, context);
  }

  /**
   * <p>Updates the properties of a domain, including creating or selecting a dead
   * letter queue or an encryption key.</p> <p>After a domain is created, the name
   * can’t be changed.</p> <p>Use this API or <a
   * href="https://docs.aws.amazon.com/customerprofiles/latest/APIReference/API_CreateDomain.html">CreateDomain</a>
   * to enable <a
   * href="https://docs.aws.amazon.com/customerprofiles/latest/APIReference/API_GetMatches.html">identity
   * resolution</a>: set <code>Matching</code> to true.</p> <p>To prevent
   * cross-service impersonation when you call this API, see <a
   * href="https://docs.aws.amazon.com/connect/latest/adminguide/cross-service-confused-deputy-prevention.html">Cross-service
   * confused deputy prevention</a> for sample policies that you should apply. </p>
   * <p>To add or remove tags on an existing Domain, see <a
   * href="https://docs.aws.amazon.com/customerprofiles/latest/APIReference/API_TagResource.html">TagResource</a>/<a
   * href="https://docs.aws.amazon.com/customerprofiles/latest/APIReference/API_UntagResource.html">UntagResource</a>.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/UpdateDomain">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateDomainOutcome UpdateDomain(const Model::UpdateDomainRequest& request) const;

  /**
   * A Callable wrapper for UpdateDomain that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UpdateDomainRequestT = Model::UpdateDomainRequest>
  Model::UpdateDomainOutcomeCallable UpdateDomainCallable(const UpdateDomainRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::UpdateDomain, request);
  }

  /**
   * An Async wrapper for UpdateDomain that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UpdateDomainRequestT = Model::UpdateDomainRequest>
  void UpdateDomainAsync(const UpdateDomainRequestT& request, const UpdateDomainResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::UpdateDomain, request, handler, context);
  }

  /**
   * <p>Updates the layout used to view data for a specific domain. This API can only
   * be invoked from the Amazon Connect admin website.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/UpdateDomainLayout">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateDomainLayoutOutcome UpdateDomainLayout(const Model::UpdateDomainLayoutRequest& request) const;

  /**
   * A Callable wrapper for UpdateDomainLayout that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateDomainLayoutRequestT = Model::UpdateDomainLayoutRequest>
  Model::UpdateDomainLayoutOutcomeCallable UpdateDomainLayoutCallable(const UpdateDomainLayoutRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::UpdateDomainLayout, request);
  }

  /**
   * An Async wrapper for UpdateDomainLayout that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename UpdateDomainLayoutRequestT = Model::UpdateDomainLayoutRequest>
  void UpdateDomainLayoutAsync(const UpdateDomainLayoutRequestT& request, const UpdateDomainLayoutResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::UpdateDomainLayout, request, handler, context);
  }

  /**
   * <p>Updates the replica definition of a domain for the specified replica Region.
   * Only <code>DeadLetterQueueUrl</code> can be updated. <code>Region</code> and
   * <code>KmsKey</code> cannot be changed.</p> <p>If the domain is associated with
   * an Amazon Connect instance, it must be an Amazon Connect Customer instance, and
   * the caller must have permission to call
   * <code>connect:DescribeInstanceAttribute</code> on it.</p> <p>This API is
   * available only to Amazon Connect Global Resiliency customers. To onboard
   * Customer Profiles to Amazon Connect Global Resiliency, contact AWS
   * Support.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/UpdateDomainReplicaDefinition">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateDomainReplicaDefinitionOutcome UpdateDomainReplicaDefinition(
      const Model::UpdateDomainReplicaDefinitionRequest& request) const;

  /**
   * A Callable wrapper for UpdateDomainReplicaDefinition that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename UpdateDomainReplicaDefinitionRequestT = Model::UpdateDomainReplicaDefinitionRequest>
  Model::UpdateDomainReplicaDefinitionOutcomeCallable UpdateDomainReplicaDefinitionCallable(
      const UpdateDomainReplicaDefinitionRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::UpdateDomainReplicaDefinition, request);
  }

  /**
   * An Async wrapper for UpdateDomainReplicaDefinition that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateDomainReplicaDefinitionRequestT = Model::UpdateDomainReplicaDefinitionRequest>
  void UpdateDomainReplicaDefinitionAsync(const UpdateDomainReplicaDefinitionRequestT& request,
                                          const UpdateDomainReplicaDefinitionResponseReceivedHandler& handler,
                                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::UpdateDomainReplicaDefinition, request, handler, context);
  }

  /**
   * <p>Update the properties of an Event Trigger.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/UpdateEventTrigger">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateEventTriggerOutcome UpdateEventTrigger(const Model::UpdateEventTriggerRequest& request) const;

  /**
   * A Callable wrapper for UpdateEventTrigger that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateEventTriggerRequestT = Model::UpdateEventTriggerRequest>
  Model::UpdateEventTriggerOutcomeCallable UpdateEventTriggerCallable(const UpdateEventTriggerRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::UpdateEventTrigger, request);
  }

  /**
   * An Async wrapper for UpdateEventTrigger that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename UpdateEventTriggerRequestT = Model::UpdateEventTriggerRequest>
  void UpdateEventTriggerAsync(const UpdateEventTriggerRequestT& request, const UpdateEventTriggerResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::UpdateEventTrigger, request, handler, context);
  }

  /**
   * <p>Updates the properties of a profile. The ProfileId is required for updating a
   * customer profile.</p> <p>When calling the UpdateProfile API, specifying an empty
   * string value means that any existing value will be removed. Not specifying a
   * string value means that any value already there will be kept.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/UpdateProfile">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateProfileOutcome UpdateProfile(const Model::UpdateProfileRequest& request) const;

  /**
   * A Callable wrapper for UpdateProfile that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UpdateProfileRequestT = Model::UpdateProfileRequest>
  Model::UpdateProfileOutcomeCallable UpdateProfileCallable(const UpdateProfileRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::UpdateProfile, request);
  }

  /**
   * An Async wrapper for UpdateProfile that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UpdateProfileRequestT = Model::UpdateProfileRequest>
  void UpdateProfileAsync(const UpdateProfileRequestT& request, const UpdateProfileResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::UpdateProfile, request, handler, context);
  }

  /**
   * <p>Updates the properties of an existing recommender, allowing you to modify its
   * configuration and description.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/customer-profiles-2020-08-15/UpdateRecommender">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateRecommenderOutcome UpdateRecommender(const Model::UpdateRecommenderRequest& request) const;

  /**
   * A Callable wrapper for UpdateRecommender that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateRecommenderRequestT = Model::UpdateRecommenderRequest>
  Model::UpdateRecommenderOutcomeCallable UpdateRecommenderCallable(const UpdateRecommenderRequestT& request) const {
    return SubmitCallable(&CustomerProfilesClient::UpdateRecommender, request);
  }

  /**
   * An Async wrapper for UpdateRecommender that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename UpdateRecommenderRequestT = Model::UpdateRecommenderRequest>
  void UpdateRecommenderAsync(const UpdateRecommenderRequestT& request, const UpdateRecommenderResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CustomerProfilesClient::UpdateRecommender, request, handler, context);
  }

  virtual void OverrideEndpoint(const Aws::String& endpoint);
  virtual std::shared_ptr<CustomerProfilesEndpointProviderBase>& accessEndpointProvider();

 private:
  friend class Aws::Client::ClientWithAsyncTemplateMethods<CustomerProfilesClient>;
  void init(const CustomerProfilesClientConfiguration& clientConfiguration);

  typedef Aws::Utils::Outcome<Aws::AmazonWebServiceResult<RESPONSE>, CustomerProfilesError> InvokeOperationOutcome;

  InvokeOperationOutcome InvokeServiceOperation(const AmazonWebServiceRequest& request,
                                                const std::function<void(Aws::Endpoint::ResolveEndpointOutcome&)>& resolveUri,
                                                Aws::Http::HttpMethod httpMethod) const;

  CustomerProfilesClientConfiguration m_clientConfiguration;
  std::shared_ptr<CustomerProfilesEndpointProviderBase> m_endpointProvider;
};

}  // namespace CustomerProfiles
}  // namespace Aws
