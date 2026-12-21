/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/client/AWSClient.h>
#include <aws/core/client/AWSClientAsyncCRTP.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/securityhub/SecurityHubPaginationBase.h>
#include <aws/securityhub/SecurityHubServiceClientModel.h>
#include <aws/securityhub/SecurityHubWaiter.h>
#include <aws/securityhub/SecurityHub_EXPORTS.h>

namespace Aws {
namespace SecurityHub {
/**
 * <p>Security Hub CSPM provides you with a comprehensive view of your security
 * state in Amazon Web Services and helps you assess your Amazon Web Services
 * environment against security industry standards and best practices.</p>
 * <p>Security Hub CSPM collects security data across Amazon Web Services accounts,
 * Amazon Web Services services, and supported third-party products and helps you
 * analyze your security trends and identify the highest priority security
 * issues.</p> <p>To help you manage the security state of your organization,
 * Security Hub CSPM supports multiple security standards. These include the Amazon
 * Web Services Foundational Security Best Practices (FSBP) standard developed by
 * Amazon Web Services, and external compliance frameworks such as the Center for
 * Internet Security (CIS), the Payment Card Industry Data Security Standard (PCI
 * DSS), and the National Institute of Standards and Technology (NIST). Each
 * standard includes several security controls, each of which represents a security
 * best practice. Security Hub CSPM runs checks against security controls and
 * generates control findings to help you assess your compliance against security
 * best practices.</p> <p>In addition to generating control findings, Security Hub
 * CSPM also receives findings from other Amazon Web Services services, such as
 * Amazon GuardDuty and Amazon Inspector, and supported third-party products. This
 * gives you a single pane of glass into a variety of security-related issues. You
 * can also send Security Hub CSPM findings to other Amazon Web Services services
 * and supported third-party products.</p> <p>Security Hub CSPM offers automation
 * features that help you triage and remediate security issues. For example, you
 * can use automation rules to automatically update critical findings when a
 * security check fails. You can also leverage the integration with Amazon
 * EventBridge to trigger automatic responses to specific findings.</p> <p>This
 * guide, the <i>Security Hub CSPM API Reference</i>, provides information about
 * the Security Hub CSPM API. This includes supported resources, HTTP methods,
 * parameters, and schemas. If you're new to Security Hub CSPM, you might find it
 * helpful to also review the <a
 * href="https://docs.aws.amazon.com/securityhub/latest/userguide/what-is-securityhub.html">
 * <i>Security Hub CSPM User Guide</i> </a>. The user guide explains key concepts
 * and provides procedures that demonstrate how to use Security Hub CSPM features.
 * It also provides information about topics such as integrating Security Hub CSPM
 * with other Amazon Web Services services.</p> <p>In addition to interacting with
 * Security Hub CSPM by making calls to the Security Hub CSPM API, you can use a
 * current version of an Amazon Web Services command line tool or SDK. Amazon Web
 * Services provides tools and SDKs that consist of libraries and sample code for
 * various languages and platforms, such as PowerShell, Java, Go, Python, C++, and
 * .NET. These tools and SDKs provide convenient, programmatic access to Security
 * Hub CSPM and other Amazon Web Services services . They also handle tasks such as
 * signing requests, managing errors, and retrying requests automatically. For
 * information about installing and using the Amazon Web Services tools and SDKs,
 * see <a href="http://aws.amazon.com/developer/tools/">Tools to Build on Amazon
 * Web Services</a>.</p> <p>With the exception of operations that are related to
 * central configuration, Security Hub CSPM API requests are executed only in the
 * Amazon Web Services Region that is currently active or in the specific Amazon
 * Web Services Region that you specify in your request. Any configuration or
 * settings change that results from the operation is applied only to that Region.
 * To make the same change in other Regions, call the same API operation in each
 * Region in which you want to apply the change. When you use central
 * configuration, API requests for enabling Security Hub CSPM, standards, and
 * controls are executed in the home Region and all linked Regions. For a list of
 * central configuration operations, see the <a
 * href="https://docs.aws.amazon.com/securityhub/latest/userguide/central-configuration-intro.html#central-configuration-concepts">Central
 * configuration terms and concepts</a> section of the <i>Security Hub CSPM User
 * Guide</i>.</p> <p>The following throttling limits apply to Security Hub CSPM API
 * operations.</p> <ul> <li> <p> <code>BatchEnableStandards</code> -
 * <code>RateLimit</code> of 1 request per second. <code>BurstLimit</code> of 1
 * request per second.</p> </li> <li> <p> <code>GetFindings</code> -
 * <code>RateLimit</code> of 3 requests per second. <code>BurstLimit</code> of 6
 * requests per second.</p> </li> <li> <p> <code>BatchImportFindings</code> -
 * <code>RateLimit</code> of 10 requests per second. <code>BurstLimit</code> of 30
 * requests per second.</p> </li> <li> <p> <code>BatchUpdateFindings</code> -
 * <code>RateLimit</code> of 10 requests per second. <code>BurstLimit</code> of 30
 * requests per second.</p> </li> <li> <p> <code>UpdateStandardsControl</code> -
 * <code>RateLimit</code> of 1 request per second. <code>BurstLimit</code> of 5
 * requests per second.</p> </li> <li> <p>All other operations -
 * <code>RateLimit</code> of 10 requests per second. <code>BurstLimit</code> of 30
 * requests per second.</p> </li> </ul>
 */
class AWS_SECURITYHUB_API SecurityHubClient : public Aws::Client::AWSJsonClient,
                                              public Aws::Client::ClientWithAsyncTemplateMethods<SecurityHubClient>,
                                              public SecurityHubPaginationBase<SecurityHubClient>,
                                              public SecurityHubWaiter<SecurityHubClient> {
 public:
  typedef Aws::Client::AWSJsonClient BASECLASS;
  static const char* GetServiceName();
  static const char* GetAllocationTag();

  typedef SecurityHubClientConfiguration ClientConfigurationType;
  typedef SecurityHubEndpointProvider EndpointProviderType;

  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  SecurityHubClient(
      const Aws::SecurityHub::SecurityHubClientConfiguration& clientConfiguration = Aws::SecurityHub::SecurityHubClientConfiguration(),
      std::shared_ptr<SecurityHubEndpointProviderBase> endpointProvider = nullptr);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  SecurityHubClient(
      const Aws::Auth::AWSCredentials& credentials, std::shared_ptr<SecurityHubEndpointProviderBase> endpointProvider = nullptr,
      const Aws::SecurityHub::SecurityHubClientConfiguration& clientConfiguration = Aws::SecurityHub::SecurityHubClientConfiguration());

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  SecurityHubClient(
      const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
      std::shared_ptr<SecurityHubEndpointProviderBase> endpointProvider = nullptr,
      const Aws::SecurityHub::SecurityHubClientConfiguration& clientConfiguration = Aws::SecurityHub::SecurityHubClientConfiguration());

  /* Legacy constructors due deprecation */
  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  SecurityHubClient(const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  SecurityHubClient(const Aws::Auth::AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  SecurityHubClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                    const Aws::Client::ClientConfiguration& clientConfiguration);

  /* End of legacy constructors due deprecation */
  virtual ~SecurityHubClient();

  /**
   *  <p>We recommend using Organizations instead of Security Hub CSPM
   * invitations to manage your member accounts. For information, see <a
   * href="https://docs.aws.amazon.com/securityhub/latest/userguide/securityhub-accounts-orgs.html">Managing
   * Security Hub CSPM administrator and member accounts with Organizations</a> in
   * the <i>Security Hub CSPM User Guide</i>.</p>  <p>Accepts the invitation
   * to be a member account and be monitored by the Security Hub CSPM administrator
   * account that the invitation was sent from.</p> <p>This operation is only used by
   * member accounts that are not added through Organizations.</p> <p>When the member
   * account accepts the invitation, permission is granted to the administrator
   * account to view findings generated in the member account.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/AcceptAdministratorInvitation">AWS
   * API Reference</a></p>
   */
  virtual Model::AcceptAdministratorInvitationOutcome AcceptAdministratorInvitation(
      const Model::AcceptAdministratorInvitationRequest& request) const;

  /**
   * A Callable wrapper for AcceptAdministratorInvitation that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename AcceptAdministratorInvitationRequestT = Model::AcceptAdministratorInvitationRequest>
  Model::AcceptAdministratorInvitationOutcomeCallable AcceptAdministratorInvitationCallable(
      const AcceptAdministratorInvitationRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::AcceptAdministratorInvitation, request);
  }

  /**
   * An Async wrapper for AcceptAdministratorInvitation that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename AcceptAdministratorInvitationRequestT = Model::AcceptAdministratorInvitationRequest>
  void AcceptAdministratorInvitationAsync(const AcceptAdministratorInvitationRequestT& request,
                                          const AcceptAdministratorInvitationResponseReceivedHandler& handler,
                                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::AcceptAdministratorInvitation, request, handler, context);
  }

  /**
   * <p> Deletes one or more automation rules. </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/BatchDeleteAutomationRules">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchDeleteAutomationRulesOutcome BatchDeleteAutomationRules(
      const Model::BatchDeleteAutomationRulesRequest& request) const;

  /**
   * A Callable wrapper for BatchDeleteAutomationRules that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename BatchDeleteAutomationRulesRequestT = Model::BatchDeleteAutomationRulesRequest>
  Model::BatchDeleteAutomationRulesOutcomeCallable BatchDeleteAutomationRulesCallable(
      const BatchDeleteAutomationRulesRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::BatchDeleteAutomationRules, request);
  }

  /**
   * An Async wrapper for BatchDeleteAutomationRules that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename BatchDeleteAutomationRulesRequestT = Model::BatchDeleteAutomationRulesRequest>
  void BatchDeleteAutomationRulesAsync(const BatchDeleteAutomationRulesRequestT& request,
                                       const BatchDeleteAutomationRulesResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::BatchDeleteAutomationRules, request, handler, context);
  }

  /**
   * <p>Disables the standards specified by the provided
   * <code>StandardsSubscriptionArns</code>.</p> <p>For more information, see <a
   * href="https://docs.aws.amazon.com/securityhub/latest/userguide/securityhub-standards.html">Security
   * Standards</a> section of the <i>Security Hub CSPM User Guide</i>.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/BatchDisableStandards">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchDisableStandardsOutcome BatchDisableStandards(const Model::BatchDisableStandardsRequest& request) const;

  /**
   * A Callable wrapper for BatchDisableStandards that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename BatchDisableStandardsRequestT = Model::BatchDisableStandardsRequest>
  Model::BatchDisableStandardsOutcomeCallable BatchDisableStandardsCallable(const BatchDisableStandardsRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::BatchDisableStandards, request);
  }

  /**
   * An Async wrapper for BatchDisableStandards that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename BatchDisableStandardsRequestT = Model::BatchDisableStandardsRequest>
  void BatchDisableStandardsAsync(const BatchDisableStandardsRequestT& request, const BatchDisableStandardsResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::BatchDisableStandards, request, handler, context);
  }

  /**
   * <p>Enables the standards specified by the provided <code>StandardsArn</code>. To
   * obtain the ARN for a standard, use the <code>DescribeStandards</code>
   * operation.</p> <p>For more information, see the <a
   * href="https://docs.aws.amazon.com/securityhub/latest/userguide/securityhub-standards.html">Security
   * Standards</a> section of the <i>Security Hub CSPM User Guide</i>.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/BatchEnableStandards">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchEnableStandardsOutcome BatchEnableStandards(const Model::BatchEnableStandardsRequest& request) const;

  /**
   * A Callable wrapper for BatchEnableStandards that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename BatchEnableStandardsRequestT = Model::BatchEnableStandardsRequest>
  Model::BatchEnableStandardsOutcomeCallable BatchEnableStandardsCallable(const BatchEnableStandardsRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::BatchEnableStandards, request);
  }

  /**
   * An Async wrapper for BatchEnableStandards that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename BatchEnableStandardsRequestT = Model::BatchEnableStandardsRequest>
  void BatchEnableStandardsAsync(const BatchEnableStandardsRequestT& request, const BatchEnableStandardsResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::BatchEnableStandards, request, handler, context);
  }

  /**
   * <p> Retrieves a list of details for automation rules based on rule Amazon
   * Resource Names (ARNs). </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/BatchGetAutomationRules">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchGetAutomationRulesOutcome BatchGetAutomationRules(const Model::BatchGetAutomationRulesRequest& request) const;

  /**
   * A Callable wrapper for BatchGetAutomationRules that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename BatchGetAutomationRulesRequestT = Model::BatchGetAutomationRulesRequest>
  Model::BatchGetAutomationRulesOutcomeCallable BatchGetAutomationRulesCallable(const BatchGetAutomationRulesRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::BatchGetAutomationRules, request);
  }

  /**
   * An Async wrapper for BatchGetAutomationRules that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename BatchGetAutomationRulesRequestT = Model::BatchGetAutomationRulesRequest>
  void BatchGetAutomationRulesAsync(const BatchGetAutomationRulesRequestT& request,
                                    const BatchGetAutomationRulesResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::BatchGetAutomationRules, request, handler, context);
  }

  /**
   * <p> Returns associations between an Security Hub CSPM configuration and a batch
   * of target accounts, organizational units, or the root. Only the Security Hub
   * CSPM delegated administrator can invoke this operation from the home Region. A
   * configuration can refer to a configuration policy or to a self-managed
   * configuration. </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/BatchGetConfigurationPolicyAssociations">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchGetConfigurationPolicyAssociationsOutcome BatchGetConfigurationPolicyAssociations(
      const Model::BatchGetConfigurationPolicyAssociationsRequest& request) const;

  /**
   * A Callable wrapper for BatchGetConfigurationPolicyAssociations that returns a future to the operation so that it can be executed in
   * parallel to other requests.
   */
  template <typename BatchGetConfigurationPolicyAssociationsRequestT = Model::BatchGetConfigurationPolicyAssociationsRequest>
  Model::BatchGetConfigurationPolicyAssociationsOutcomeCallable BatchGetConfigurationPolicyAssociationsCallable(
      const BatchGetConfigurationPolicyAssociationsRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::BatchGetConfigurationPolicyAssociations, request);
  }

  /**
   * An Async wrapper for BatchGetConfigurationPolicyAssociations that queues the request into a thread executor and triggers associated
   * callback when operation has finished.
   */
  template <typename BatchGetConfigurationPolicyAssociationsRequestT = Model::BatchGetConfigurationPolicyAssociationsRequest>
  void BatchGetConfigurationPolicyAssociationsAsync(const BatchGetConfigurationPolicyAssociationsRequestT& request,
                                                    const BatchGetConfigurationPolicyAssociationsResponseReceivedHandler& handler,
                                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::BatchGetConfigurationPolicyAssociations, request, handler, context);
  }

  /**
   * <p> Provides details about a batch of security controls for the current Amazon
   * Web Services account and Amazon Web Services Region. </p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/BatchGetSecurityControls">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchGetSecurityControlsOutcome BatchGetSecurityControls(const Model::BatchGetSecurityControlsRequest& request) const;

  /**
   * A Callable wrapper for BatchGetSecurityControls that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename BatchGetSecurityControlsRequestT = Model::BatchGetSecurityControlsRequest>
  Model::BatchGetSecurityControlsOutcomeCallable BatchGetSecurityControlsCallable(const BatchGetSecurityControlsRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::BatchGetSecurityControls, request);
  }

  /**
   * An Async wrapper for BatchGetSecurityControls that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename BatchGetSecurityControlsRequestT = Model::BatchGetSecurityControlsRequest>
  void BatchGetSecurityControlsAsync(const BatchGetSecurityControlsRequestT& request,
                                     const BatchGetSecurityControlsResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::BatchGetSecurityControls, request, handler, context);
  }

  /**
   * <p> For a batch of security controls and standards, identifies whether each
   * control is currently enabled or disabled in a standard. </p> <p> Calls to this
   * operation return a <code>RESOURCE_NOT_FOUND_EXCEPTION</code> error when the
   * standard subscription for the association has a
   * <code>NOT_READY_FOR_UPDATES</code> value for
   * <code>StandardsControlsUpdatable</code>. </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/BatchGetStandardsControlAssociations">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchGetStandardsControlAssociationsOutcome BatchGetStandardsControlAssociations(
      const Model::BatchGetStandardsControlAssociationsRequest& request) const;

  /**
   * A Callable wrapper for BatchGetStandardsControlAssociations that returns a future to the operation so that it can be executed in
   * parallel to other requests.
   */
  template <typename BatchGetStandardsControlAssociationsRequestT = Model::BatchGetStandardsControlAssociationsRequest>
  Model::BatchGetStandardsControlAssociationsOutcomeCallable BatchGetStandardsControlAssociationsCallable(
      const BatchGetStandardsControlAssociationsRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::BatchGetStandardsControlAssociations, request);
  }

  /**
   * An Async wrapper for BatchGetStandardsControlAssociations that queues the request into a thread executor and triggers associated
   * callback when operation has finished.
   */
  template <typename BatchGetStandardsControlAssociationsRequestT = Model::BatchGetStandardsControlAssociationsRequest>
  void BatchGetStandardsControlAssociationsAsync(const BatchGetStandardsControlAssociationsRequestT& request,
                                                 const BatchGetStandardsControlAssociationsResponseReceivedHandler& handler,
                                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::BatchGetStandardsControlAssociations, request, handler, context);
  }

  /**
   * <p>Imports security findings generated by a finding provider into Security Hub
   * CSPM. This action is requested by the finding provider to import its findings
   * into Security Hub CSPM.</p> <p> <code>BatchImportFindings</code> must be called
   * by one of the following:</p> <ul> <li> <p>The Amazon Web Services account that
   * is associated with a finding if you are using the <a
   * href="https://docs.aws.amazon.com/securityhub/latest/userguide/securityhub-custom-providers.html#securityhub-custom-providers-bfi-reqs">default
   * product ARN</a> or are a partner sending findings from within a customer's
   * Amazon Web Services account. In these cases, the identifier of the account that
   * you are calling <code>BatchImportFindings</code> from needs to be the same as
   * the <code>AwsAccountId</code> attribute for the finding.</p> </li> <li> <p>An
   * Amazon Web Services account that Security Hub CSPM has allow-listed for an
   * official partner integration. In this case, you can call
   * <code>BatchImportFindings</code> from the allow-listed account and send findings
   * from different customer accounts in the same batch.</p> </li> </ul> <p>The
   * maximum allowed size for a finding is 240 Kb. An error is returned for any
   * finding larger than 240 Kb.</p> <p>After a finding is created,
   * <code>BatchImportFindings</code> cannot be used to update the following finding
   * fields and objects, which Security Hub CSPM customers use to manage their
   * investigation workflow.</p> <ul> <li> <p> <code>Note</code> </p> </li> <li> <p>
   * <code>UserDefinedFields</code> </p> </li> <li> <p>
   * <code>VerificationState</code> </p> </li> <li> <p> <code>Workflow</code> </p>
   * </li> </ul> <p>Finding providers also should not use
   * <code>BatchImportFindings</code> to update the following attributes.</p> <ul>
   * <li> <p> <code>Confidence</code> </p> </li> <li> <p> <code>Criticality</code>
   * </p> </li> <li> <p> <code>RelatedFindings</code> </p> </li> <li> <p>
   * <code>Severity</code> </p> </li> <li> <p> <code>Types</code> </p> </li> </ul>
   * <p>Instead, finding providers use <code>FindingProviderFields</code> to provide
   * values for these attributes.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/BatchImportFindings">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchImportFindingsOutcome BatchImportFindings(const Model::BatchImportFindingsRequest& request) const;

  /**
   * A Callable wrapper for BatchImportFindings that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename BatchImportFindingsRequestT = Model::BatchImportFindingsRequest>
  Model::BatchImportFindingsOutcomeCallable BatchImportFindingsCallable(const BatchImportFindingsRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::BatchImportFindings, request);
  }

  /**
   * An Async wrapper for BatchImportFindings that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename BatchImportFindingsRequestT = Model::BatchImportFindingsRequest>
  void BatchImportFindingsAsync(const BatchImportFindingsRequestT& request, const BatchImportFindingsResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::BatchImportFindings, request, handler, context);
  }

  /**
   * <p> Updates one or more automation rules based on rule Amazon Resource Names
   * (ARNs) and input parameters. </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/BatchUpdateAutomationRules">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchUpdateAutomationRulesOutcome BatchUpdateAutomationRules(
      const Model::BatchUpdateAutomationRulesRequest& request) const;

  /**
   * A Callable wrapper for BatchUpdateAutomationRules that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename BatchUpdateAutomationRulesRequestT = Model::BatchUpdateAutomationRulesRequest>
  Model::BatchUpdateAutomationRulesOutcomeCallable BatchUpdateAutomationRulesCallable(
      const BatchUpdateAutomationRulesRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::BatchUpdateAutomationRules, request);
  }

  /**
   * An Async wrapper for BatchUpdateAutomationRules that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename BatchUpdateAutomationRulesRequestT = Model::BatchUpdateAutomationRulesRequest>
  void BatchUpdateAutomationRulesAsync(const BatchUpdateAutomationRulesRequestT& request,
                                       const BatchUpdateAutomationRulesResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::BatchUpdateAutomationRules, request, handler, context);
  }

  /**
   * <p> Used by Security Hub CSPM customers to update information about their
   * investigation into one or more findings. Requested by administrator accounts or
   * member accounts. Administrator accounts can update findings for their account
   * and their member accounts. A member account can update findings only for their
   * own account. Administrator and member accounts can use this operation to update
   * the following fields and objects for one or more findings: </p> <ul> <li> <p>
   * <code>Confidence</code> </p> </li> <li> <p> <code>Criticality</code> </p> </li>
   * <li> <p> <code>Note</code> </p> </li> <li> <p> <code>RelatedFindings</code> </p>
   * </li> <li> <p> <code>Severity</code> </p> </li> <li> <p> <code>Types</code> </p>
   * </li> <li> <p> <code>UserDefinedFields</code> </p> </li> <li> <p>
   * <code>VerificationState</code> </p> </li> <li> <p> <code>Workflow</code> </p>
   * </li> </ul> <p> If you use this operation to update a finding, your updates
   * don’t affect the value for the <code>UpdatedAt</code> field of the finding. Also
   * note that it can take several minutes for Security Hub CSPM to process your
   * request and update each finding specified in the request. </p> <p> You can
   * configure IAM policies to restrict access to fields and field values. For
   * example, you might not want member accounts to be able to suppress findings or
   * change the finding severity. For more information see <a
   * href="https://docs.aws.amazon.com/securityhub/latest/userguide/finding-update-batchupdatefindings.html#batchupdatefindings-configure-access">Configuring
   * access to BatchUpdateFindings</a> in the <i>Security Hub CSPM User Guide</i>.
   * </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/BatchUpdateFindings">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchUpdateFindingsOutcome BatchUpdateFindings(const Model::BatchUpdateFindingsRequest& request) const;

  /**
   * A Callable wrapper for BatchUpdateFindings that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename BatchUpdateFindingsRequestT = Model::BatchUpdateFindingsRequest>
  Model::BatchUpdateFindingsOutcomeCallable BatchUpdateFindingsCallable(const BatchUpdateFindingsRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::BatchUpdateFindings, request);
  }

  /**
   * An Async wrapper for BatchUpdateFindings that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename BatchUpdateFindingsRequestT = Model::BatchUpdateFindingsRequest>
  void BatchUpdateFindingsAsync(const BatchUpdateFindingsRequestT& request, const BatchUpdateFindingsResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::BatchUpdateFindings, request, handler, context);
  }

  /**
   * <p>Updates information about a customer's investigation into a finding.
   * Delegated administrator accounts can update findings for their account and their
   * member accounts. Member accounts can update findings for their own account.</p>
   * <p> <code>BatchUpdateFindings</code> and <code>BatchUpdateFindingsV2</code> both
   * use <code>securityhub:BatchUpdateFindings</code> in the <code>Action</code>
   * element of an IAM policy statement. You must have permission to perform the
   * <code>securityhub:BatchUpdateFindings</code> action. You can configure IAM
   * policies to restrict access to specific finding fields or field values by using
   * the <code>securityhub:OCSFSyntaxPath/&lt;fieldName&gt;</code> condition key,
   * where <code>&lt;fieldName&gt;</code> is one of the following supported fields:
   * <code>SeverityId</code>, <code>StatusId</code>, or <code>Comment</code>.</p>
   * <p>To prevent a user from updating a specific field, use a <code>Null</code>
   * condition with <code>securityhub:OCSFSyntaxPath/&lt;fieldName&gt;</code> set to
   * <code>"false"</code>. To prevent a user from setting a field to a specific
   * value, use a <code>StringEquals</code> condition with
   * <code>securityhub:OCSFSyntaxPath/&lt;fieldName&gt;</code> set to the disallowed
   * value or list of values.</p> <p>Updates from <code>BatchUpdateFindingsV2</code>
   * don't affect the value of <code>finding_info.modified_time</code>,
   * <code>finding_info.modified_time_dt</code>, <code>time</code>, or
   * <code>time_dt</code> for a finding.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/BatchUpdateFindingsV2">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchUpdateFindingsV2Outcome BatchUpdateFindingsV2(const Model::BatchUpdateFindingsV2Request& request = {}) const;

  /**
   * A Callable wrapper for BatchUpdateFindingsV2 that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename BatchUpdateFindingsV2RequestT = Model::BatchUpdateFindingsV2Request>
  Model::BatchUpdateFindingsV2OutcomeCallable BatchUpdateFindingsV2Callable(const BatchUpdateFindingsV2RequestT& request = {}) const {
    return SubmitCallable(&SecurityHubClient::BatchUpdateFindingsV2, request);
  }

  /**
   * An Async wrapper for BatchUpdateFindingsV2 that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename BatchUpdateFindingsV2RequestT = Model::BatchUpdateFindingsV2Request>
  void BatchUpdateFindingsV2Async(const BatchUpdateFindingsV2ResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                  const BatchUpdateFindingsV2RequestT& request = {}) const {
    return SubmitAsync(&SecurityHubClient::BatchUpdateFindingsV2, request, handler, context);
  }

  /**
   * <p> For a batch of security controls and standards, this operation updates the
   * enablement status of a control in a standard. </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/BatchUpdateStandardsControlAssociations">AWS
   * API Reference</a></p>
   */
  virtual Model::BatchUpdateStandardsControlAssociationsOutcome BatchUpdateStandardsControlAssociations(
      const Model::BatchUpdateStandardsControlAssociationsRequest& request) const;

  /**
   * A Callable wrapper for BatchUpdateStandardsControlAssociations that returns a future to the operation so that it can be executed in
   * parallel to other requests.
   */
  template <typename BatchUpdateStandardsControlAssociationsRequestT = Model::BatchUpdateStandardsControlAssociationsRequest>
  Model::BatchUpdateStandardsControlAssociationsOutcomeCallable BatchUpdateStandardsControlAssociationsCallable(
      const BatchUpdateStandardsControlAssociationsRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::BatchUpdateStandardsControlAssociations, request);
  }

  /**
   * An Async wrapper for BatchUpdateStandardsControlAssociations that queues the request into a thread executor and triggers associated
   * callback when operation has finished.
   */
  template <typename BatchUpdateStandardsControlAssociationsRequestT = Model::BatchUpdateStandardsControlAssociationsRequest>
  void BatchUpdateStandardsControlAssociationsAsync(const BatchUpdateStandardsControlAssociationsRequestT& request,
                                                    const BatchUpdateStandardsControlAssociationsResponseReceivedHandler& handler,
                                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::BatchUpdateStandardsControlAssociations, request, handler, context);
  }

  /**
   * <p>Cancels a findings export job that is in progress. Security Hub transitions a
   * running job to the <code>CANCELLED</code> state and returns the
   * <code>ExportJobId</code> and its new <code>Status</code>. Canceling a job that
   * is already in the <code>CANCELLED</code> state succeeds and returns the same
   * result, so you can safely retry a cancel request.</p> <p>You can't cancel an
   * export job that has already reached a terminal <code>SUCCEEDED</code> or
   * <code>FAILED</code> state; in that case, this operation returns a
   * <code>ConflictException</code>. If no export job matches the
   * <code>ExportJobId</code> that you provide, this operation returns a
   * <code>ResourceNotFoundException</code>.</p> <p>The <code>Status</code> value
   * returned by this operation reflects the cancellation immediately, even though
   * the job can take a short time to stop completely.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/CancelExportJobV2">AWS
   * API Reference</a></p>
   */
  virtual Model::CancelExportJobV2Outcome CancelExportJobV2(const Model::CancelExportJobV2Request& request) const;

  /**
   * A Callable wrapper for CancelExportJobV2 that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CancelExportJobV2RequestT = Model::CancelExportJobV2Request>
  Model::CancelExportJobV2OutcomeCallable CancelExportJobV2Callable(const CancelExportJobV2RequestT& request) const {
    return SubmitCallable(&SecurityHubClient::CancelExportJobV2, request);
  }

  /**
   * An Async wrapper for CancelExportJobV2 that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CancelExportJobV2RequestT = Model::CancelExportJobV2Request>
  void CancelExportJobV2Async(const CancelExportJobV2RequestT& request, const CancelExportJobV2ResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::CancelExportJobV2, request, handler, context);
  }

  /**
   * <p>Creates a custom action target in Security Hub CSPM.</p> <p>You can use
   * custom actions on findings and insights in Security Hub CSPM to trigger target
   * actions in Amazon CloudWatch Events.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/CreateActionTarget">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateActionTargetOutcome CreateActionTarget(const Model::CreateActionTargetRequest& request) const;

  /**
   * A Callable wrapper for CreateActionTarget that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateActionTargetRequestT = Model::CreateActionTargetRequest>
  Model::CreateActionTargetOutcomeCallable CreateActionTargetCallable(const CreateActionTargetRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::CreateActionTarget, request);
  }

  /**
   * An Async wrapper for CreateActionTarget that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateActionTargetRequestT = Model::CreateActionTargetRequest>
  void CreateActionTargetAsync(const CreateActionTargetRequestT& request, const CreateActionTargetResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::CreateActionTarget, request, handler, context);
  }

  /**
   * <p>Enables aggregation across Amazon Web Services Regions.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/CreateAggregatorV2">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateAggregatorV2Outcome CreateAggregatorV2(const Model::CreateAggregatorV2Request& request) const;

  /**
   * A Callable wrapper for CreateAggregatorV2 that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateAggregatorV2RequestT = Model::CreateAggregatorV2Request>
  Model::CreateAggregatorV2OutcomeCallable CreateAggregatorV2Callable(const CreateAggregatorV2RequestT& request) const {
    return SubmitCallable(&SecurityHubClient::CreateAggregatorV2, request);
  }

  /**
   * An Async wrapper for CreateAggregatorV2 that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateAggregatorV2RequestT = Model::CreateAggregatorV2Request>
  void CreateAggregatorV2Async(const CreateAggregatorV2RequestT& request, const CreateAggregatorV2ResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::CreateAggregatorV2, request, handler, context);
  }

  /**
   * <p> Creates an automation rule based on input parameters. </p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/CreateAutomationRule">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateAutomationRuleOutcome CreateAutomationRule(const Model::CreateAutomationRuleRequest& request) const;

  /**
   * A Callable wrapper for CreateAutomationRule that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateAutomationRuleRequestT = Model::CreateAutomationRuleRequest>
  Model::CreateAutomationRuleOutcomeCallable CreateAutomationRuleCallable(const CreateAutomationRuleRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::CreateAutomationRule, request);
  }

  /**
   * An Async wrapper for CreateAutomationRule that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateAutomationRuleRequestT = Model::CreateAutomationRuleRequest>
  void CreateAutomationRuleAsync(const CreateAutomationRuleRequestT& request, const CreateAutomationRuleResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::CreateAutomationRule, request, handler, context);
  }

  /**
   * <p>Creates a V2 automation rule.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/CreateAutomationRuleV2">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateAutomationRuleV2Outcome CreateAutomationRuleV2(const Model::CreateAutomationRuleV2Request& request) const;

  /**
   * A Callable wrapper for CreateAutomationRuleV2 that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateAutomationRuleV2RequestT = Model::CreateAutomationRuleV2Request>
  Model::CreateAutomationRuleV2OutcomeCallable CreateAutomationRuleV2Callable(const CreateAutomationRuleV2RequestT& request) const {
    return SubmitCallable(&SecurityHubClient::CreateAutomationRuleV2, request);
  }

  /**
   * An Async wrapper for CreateAutomationRuleV2 that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateAutomationRuleV2RequestT = Model::CreateAutomationRuleV2Request>
  void CreateAutomationRuleV2Async(const CreateAutomationRuleV2RequestT& request,
                                   const CreateAutomationRuleV2ResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::CreateAutomationRuleV2, request, handler, context);
  }

  /**
   * <p> Creates a configuration policy with the defined configuration. Only the
   * Security Hub CSPM delegated administrator can invoke this operation from the
   * home Region. </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/CreateConfigurationPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateConfigurationPolicyOutcome CreateConfigurationPolicy(const Model::CreateConfigurationPolicyRequest& request) const;

  /**
   * A Callable wrapper for CreateConfigurationPolicy that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateConfigurationPolicyRequestT = Model::CreateConfigurationPolicyRequest>
  Model::CreateConfigurationPolicyOutcomeCallable CreateConfigurationPolicyCallable(
      const CreateConfigurationPolicyRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::CreateConfigurationPolicy, request);
  }

  /**
   * An Async wrapper for CreateConfigurationPolicy that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateConfigurationPolicyRequestT = Model::CreateConfigurationPolicyRequest>
  void CreateConfigurationPolicyAsync(const CreateConfigurationPolicyRequestT& request,
                                      const CreateConfigurationPolicyResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::CreateConfigurationPolicy, request, handler, context);
  }

  /**
   * <p>Creates a connector to a third-party cloud provider in Security Hub CSPM. A
   * connector establishes a connection between Security Hub CSPM and a third-party
   * cloud provider, enabling Security Hub CSPM to ingest security findings and
   * resource data from the connected environment.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/CreateConnector">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateConnectorOutcome CreateConnector(const Model::CreateConnectorRequest& request) const;

  /**
   * A Callable wrapper for CreateConnector that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreateConnectorRequestT = Model::CreateConnectorRequest>
  Model::CreateConnectorOutcomeCallable CreateConnectorCallable(const CreateConnectorRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::CreateConnector, request);
  }

  /**
   * An Async wrapper for CreateConnector that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreateConnectorRequestT = Model::CreateConnectorRequest>
  void CreateConnectorAsync(const CreateConnectorRequestT& request, const CreateConnectorResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::CreateConnector, request, handler, context);
  }

  /**
   * <p>Grants permission to create a connectorV2 based on input parameters.</p>
   * <p>To create an Azure connector, the Security Hub Essentials plan must be
   * enabled for your account. Otherwise, this operation returns an
   * <code>AccessDeniedException</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/CreateConnectorV2">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateConnectorV2Outcome CreateConnectorV2(const Model::CreateConnectorV2Request& request) const;

  /**
   * A Callable wrapper for CreateConnectorV2 that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateConnectorV2RequestT = Model::CreateConnectorV2Request>
  Model::CreateConnectorV2OutcomeCallable CreateConnectorV2Callable(const CreateConnectorV2RequestT& request) const {
    return SubmitCallable(&SecurityHubClient::CreateConnectorV2, request);
  }

  /**
   * An Async wrapper for CreateConnectorV2 that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateConnectorV2RequestT = Model::CreateConnectorV2Request>
  void CreateConnectorV2Async(const CreateConnectorV2RequestT& request, const CreateConnectorV2ResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::CreateConnectorV2, request, handler, context);
  }

  /**
   *  <p>The <i>aggregation Region</i> is now called the <i>home
   * Region</i>.</p>  <p>Used to enable cross-Region aggregation. This
   * operation can be invoked from the home Region only.</p> <p>For information about
   * how cross-Region aggregation works, see <a
   * href="https://docs.aws.amazon.com/securityhub/latest/userguide/finding-aggregation.html">Understanding
   * cross-Region aggregation in Security Hub CSPM</a> in the <i>Security Hub CSPM
   * User Guide</i>. </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/CreateFindingAggregator">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateFindingAggregatorOutcome CreateFindingAggregator(const Model::CreateFindingAggregatorRequest& request) const;

  /**
   * A Callable wrapper for CreateFindingAggregator that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateFindingAggregatorRequestT = Model::CreateFindingAggregatorRequest>
  Model::CreateFindingAggregatorOutcomeCallable CreateFindingAggregatorCallable(const CreateFindingAggregatorRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::CreateFindingAggregator, request);
  }

  /**
   * An Async wrapper for CreateFindingAggregator that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateFindingAggregatorRequestT = Model::CreateFindingAggregatorRequest>
  void CreateFindingAggregatorAsync(const CreateFindingAggregatorRequestT& request,
                                    const CreateFindingAggregatorResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::CreateFindingAggregator, request, handler, context);
  }

  /**
   * <p>Creates a custom insight in Security Hub CSPM. An insight is a consolidation
   * of findings that relate to a security issue that requires attention or
   * remediation.</p> <p>To group the related findings in the insight, use the
   * <code>GroupByAttribute</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/CreateInsight">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateInsightOutcome CreateInsight(const Model::CreateInsightRequest& request) const;

  /**
   * A Callable wrapper for CreateInsight that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreateInsightRequestT = Model::CreateInsightRequest>
  Model::CreateInsightOutcomeCallable CreateInsightCallable(const CreateInsightRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::CreateInsight, request);
  }

  /**
   * An Async wrapper for CreateInsight that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreateInsightRequestT = Model::CreateInsightRequest>
  void CreateInsightAsync(const CreateInsightRequestT& request, const CreateInsightResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::CreateInsight, request, handler, context);
  }

  /**
   * <p>Creates a member association in Security Hub CSPM between the specified
   * accounts and the account used to make the request, which is the administrator
   * account. If you are integrated with Organizations, then the administrator
   * account is designated by the organization management account.</p> <p>
   * <code>CreateMembers</code> is always used to add accounts that are not
   * organization members.</p> <p>For accounts that are managed using Organizations,
   * <code>CreateMembers</code> is only used in the following cases:</p> <ul> <li>
   * <p>Security Hub CSPM is not configured to automatically add new organization
   * accounts.</p> </li> <li> <p>The account was disassociated or deleted in Security
   * Hub CSPM.</p> </li> </ul> <p>This action can only be used by an account that has
   * Security Hub CSPM enabled. To enable Security Hub CSPM, you can use the
   * <code>EnableSecurityHub</code> operation.</p> <p>For accounts that are not
   * organization members, you create the account association and then send an
   * invitation to the member account. To send the invitation, you use the
   * <code>InviteMembers</code> operation. If the account owner accepts the
   * invitation, the account becomes a member account in Security Hub CSPM.</p>
   * <p>Accounts that are managed using Organizations don't receive an invitation.
   * They automatically become a member account in Security Hub CSPM.</p> <ul> <li>
   * <p>If the organization account does not have Security Hub CSPM enabled, then
   * Security Hub CSPM and the default standards are automatically enabled. Note that
   * Security Hub CSPM cannot be enabled automatically for the organization
   * management account. The organization management account must enable Security Hub
   * CSPM before the administrator account enables it as a member account.</p> </li>
   * <li> <p>For organization accounts that already have Security Hub CSPM enabled,
   * Security Hub CSPM does not make any other changes to those accounts. It does not
   * change their enabled standards or controls.</p> </li> </ul> <p>A permissions
   * policy is added that permits the administrator account to view the findings
   * generated in the member account.</p> <p>To remove the association between the
   * administrator and member accounts, use the
   * <code>DisassociateFromMasterAccount</code> or <code>DisassociateMembers</code>
   * operation.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/CreateMembers">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateMembersOutcome CreateMembers(const Model::CreateMembersRequest& request) const;

  /**
   * A Callable wrapper for CreateMembers that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreateMembersRequestT = Model::CreateMembersRequest>
  Model::CreateMembersOutcomeCallable CreateMembersCallable(const CreateMembersRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::CreateMembers, request);
  }

  /**
   * An Async wrapper for CreateMembers that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreateMembersRequestT = Model::CreateMembersRequest>
  void CreateMembersAsync(const CreateMembersRequestT& request, const CreateMembersResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::CreateMembers, request, handler, context);
  }

  /**
   * <p>Creates a provider deployment. A provider deployment is a configuration that
   * you can deploy to the accounts in your organization. It deploys one capability
   * of an Extended plan product.</p> <p>Only the Security Hub delegated
   * administrator account can call this operation. For more information, see <a
   * href="https://docs.aws.amazon.com/securityhub/latest/userguide/securityhub-v2-extended-plan-deployment.html">Deploying
   * Extended plan products with auto deployment</a> in the <i>Security Hub User
   * Guide</i>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/CreateProviderDeployment">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateProviderDeploymentOutcome CreateProviderDeployment(const Model::CreateProviderDeploymentRequest& request) const;

  /**
   * A Callable wrapper for CreateProviderDeployment that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateProviderDeploymentRequestT = Model::CreateProviderDeploymentRequest>
  Model::CreateProviderDeploymentOutcomeCallable CreateProviderDeploymentCallable(const CreateProviderDeploymentRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::CreateProviderDeployment, request);
  }

  /**
   * An Async wrapper for CreateProviderDeployment that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateProviderDeploymentRequestT = Model::CreateProviderDeploymentRequest>
  void CreateProviderDeploymentAsync(const CreateProviderDeploymentRequestT& request,
                                     const CreateProviderDeploymentResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::CreateProviderDeployment, request, handler, context);
  }

  /**
   * <p>Creates a provider tenant for an Extended plan product. A provider tenant
   * registers your organization with the provider of the product. Security Hub sends
   * the tenant data to the provider, and the provider provisions your tenant.</p>
   * <p>Only the Security Hub delegated administrator account can call this
   * operation. Your organization can have only one tenant for each product. For more
   * information, see <a
   * href="https://docs.aws.amazon.com/securityhub/latest/userguide/securityhub-v2-extended-plan-deployment.html">Deploying
   * Extended plan products with auto deployment</a> in the <i>Security Hub User
   * Guide</i>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/CreateProviderTenant">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateProviderTenantOutcome CreateProviderTenant(const Model::CreateProviderTenantRequest& request) const;

  /**
   * A Callable wrapper for CreateProviderTenant that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateProviderTenantRequestT = Model::CreateProviderTenantRequest>
  Model::CreateProviderTenantOutcomeCallable CreateProviderTenantCallable(const CreateProviderTenantRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::CreateProviderTenant, request);
  }

  /**
   * An Async wrapper for CreateProviderTenant that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateProviderTenantRequestT = Model::CreateProviderTenantRequest>
  void CreateProviderTenantAsync(const CreateProviderTenantRequestT& request, const CreateProviderTenantResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::CreateProviderTenant, request, handler, context);
  }

  /**
   * <p>Grants permission to create a ticket in the chosen ITSM based on finding
   * information for the provided finding metadata UID.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/CreateTicketV2">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateTicketV2Outcome CreateTicketV2(const Model::CreateTicketV2Request& request) const;

  /**
   * A Callable wrapper for CreateTicketV2 that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreateTicketV2RequestT = Model::CreateTicketV2Request>
  Model::CreateTicketV2OutcomeCallable CreateTicketV2Callable(const CreateTicketV2RequestT& request) const {
    return SubmitCallable(&SecurityHubClient::CreateTicketV2, request);
  }

  /**
   * An Async wrapper for CreateTicketV2 that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreateTicketV2RequestT = Model::CreateTicketV2Request>
  void CreateTicketV2Async(const CreateTicketV2RequestT& request, const CreateTicketV2ResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::CreateTicketV2, request, handler, context);
  }

  /**
   *  <p>We recommend using Organizations instead of Security Hub CSPM
   * invitations to manage your member accounts. For information, see <a
   * href="https://docs.aws.amazon.com/securityhub/latest/userguide/securityhub-accounts-orgs.html">Managing
   * Security Hub CSPM administrator and member accounts with Organizations</a> in
   * the <i>Security Hub CSPM User Guide</i>.</p>  <p>Declines invitations to
   * become a Security Hub CSPM member account.</p> <p>A prospective member account
   * uses this operation to decline an invitation to become a member.</p> <p>Only
   * member accounts that aren't part of an Amazon Web Services organization should
   * use this operation. Organization accounts don't receive
   * invitations.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/DeclineInvitations">AWS
   * API Reference</a></p>
   */
  virtual Model::DeclineInvitationsOutcome DeclineInvitations(const Model::DeclineInvitationsRequest& request) const;

  /**
   * A Callable wrapper for DeclineInvitations that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeclineInvitationsRequestT = Model::DeclineInvitationsRequest>
  Model::DeclineInvitationsOutcomeCallable DeclineInvitationsCallable(const DeclineInvitationsRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::DeclineInvitations, request);
  }

  /**
   * An Async wrapper for DeclineInvitations that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeclineInvitationsRequestT = Model::DeclineInvitationsRequest>
  void DeclineInvitationsAsync(const DeclineInvitationsRequestT& request, const DeclineInvitationsResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::DeclineInvitations, request, handler, context);
  }

  /**
   * <p>Deletes a custom action target from Security Hub CSPM.</p> <p>Deleting a
   * custom action target does not affect any findings or insights that were already
   * sent to Amazon CloudWatch Events using the custom action.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/DeleteActionTarget">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteActionTargetOutcome DeleteActionTarget(const Model::DeleteActionTargetRequest& request) const;

  /**
   * A Callable wrapper for DeleteActionTarget that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteActionTargetRequestT = Model::DeleteActionTargetRequest>
  Model::DeleteActionTargetOutcomeCallable DeleteActionTargetCallable(const DeleteActionTargetRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::DeleteActionTarget, request);
  }

  /**
   * An Async wrapper for DeleteActionTarget that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteActionTargetRequestT = Model::DeleteActionTargetRequest>
  void DeleteActionTargetAsync(const DeleteActionTargetRequestT& request, const DeleteActionTargetResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::DeleteActionTarget, request, handler, context);
  }

  /**
   * <p>Deletes the Aggregator V2.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/DeleteAggregatorV2">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteAggregatorV2Outcome DeleteAggregatorV2(const Model::DeleteAggregatorV2Request& request) const;

  /**
   * A Callable wrapper for DeleteAggregatorV2 that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteAggregatorV2RequestT = Model::DeleteAggregatorV2Request>
  Model::DeleteAggregatorV2OutcomeCallable DeleteAggregatorV2Callable(const DeleteAggregatorV2RequestT& request) const {
    return SubmitCallable(&SecurityHubClient::DeleteAggregatorV2, request);
  }

  /**
   * An Async wrapper for DeleteAggregatorV2 that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteAggregatorV2RequestT = Model::DeleteAggregatorV2Request>
  void DeleteAggregatorV2Async(const DeleteAggregatorV2RequestT& request, const DeleteAggregatorV2ResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::DeleteAggregatorV2, request, handler, context);
  }

  /**
   * <p>Deletes a V2 automation rule.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/DeleteAutomationRuleV2">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteAutomationRuleV2Outcome DeleteAutomationRuleV2(const Model::DeleteAutomationRuleV2Request& request) const;

  /**
   * A Callable wrapper for DeleteAutomationRuleV2 that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteAutomationRuleV2RequestT = Model::DeleteAutomationRuleV2Request>
  Model::DeleteAutomationRuleV2OutcomeCallable DeleteAutomationRuleV2Callable(const DeleteAutomationRuleV2RequestT& request) const {
    return SubmitCallable(&SecurityHubClient::DeleteAutomationRuleV2, request);
  }

  /**
   * An Async wrapper for DeleteAutomationRuleV2 that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteAutomationRuleV2RequestT = Model::DeleteAutomationRuleV2Request>
  void DeleteAutomationRuleV2Async(const DeleteAutomationRuleV2RequestT& request,
                                   const DeleteAutomationRuleV2ResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::DeleteAutomationRuleV2, request, handler, context);
  }

  /**
   * <p> Deletes a configuration policy. Only the Security Hub CSPM delegated
   * administrator can invoke this operation from the home Region. For the deletion
   * to succeed, you must first disassociate a configuration policy from target
   * accounts, organizational units, or the root by invoking the
   * <code>StartConfigurationPolicyDisassociation</code> operation. </p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/DeleteConfigurationPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteConfigurationPolicyOutcome DeleteConfigurationPolicy(const Model::DeleteConfigurationPolicyRequest& request) const;

  /**
   * A Callable wrapper for DeleteConfigurationPolicy that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteConfigurationPolicyRequestT = Model::DeleteConfigurationPolicyRequest>
  Model::DeleteConfigurationPolicyOutcomeCallable DeleteConfigurationPolicyCallable(
      const DeleteConfigurationPolicyRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::DeleteConfigurationPolicy, request);
  }

  /**
   * An Async wrapper for DeleteConfigurationPolicy that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteConfigurationPolicyRequestT = Model::DeleteConfigurationPolicyRequest>
  void DeleteConfigurationPolicyAsync(const DeleteConfigurationPolicyRequestT& request,
                                      const DeleteConfigurationPolicyResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::DeleteConfigurationPolicy, request, handler, context);
  }

  /**
   * <p>Deletes a CSPM connector. When you delete a connector, Security Hub CSPM
   * stops ingesting findings and resource data from the connected cloud provider
   * environment.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/DeleteConnector">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteConnectorOutcome DeleteConnector(const Model::DeleteConnectorRequest& request) const;

  /**
   * A Callable wrapper for DeleteConnector that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DeleteConnectorRequestT = Model::DeleteConnectorRequest>
  Model::DeleteConnectorOutcomeCallable DeleteConnectorCallable(const DeleteConnectorRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::DeleteConnector, request);
  }

  /**
   * An Async wrapper for DeleteConnector that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DeleteConnectorRequestT = Model::DeleteConnectorRequest>
  void DeleteConnectorAsync(const DeleteConnectorRequestT& request, const DeleteConnectorResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::DeleteConnector, request, handler, context);
  }

  /**
   * <p>Grants permission to delete a connectorV2.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/DeleteConnectorV2">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteConnectorV2Outcome DeleteConnectorV2(const Model::DeleteConnectorV2Request& request) const;

  /**
   * A Callable wrapper for DeleteConnectorV2 that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteConnectorV2RequestT = Model::DeleteConnectorV2Request>
  Model::DeleteConnectorV2OutcomeCallable DeleteConnectorV2Callable(const DeleteConnectorV2RequestT& request) const {
    return SubmitCallable(&SecurityHubClient::DeleteConnectorV2, request);
  }

  /**
   * An Async wrapper for DeleteConnectorV2 that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteConnectorV2RequestT = Model::DeleteConnectorV2Request>
  void DeleteConnectorV2Async(const DeleteConnectorV2RequestT& request, const DeleteConnectorV2ResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::DeleteConnectorV2, request, handler, context);
  }

  /**
   *  <p>The <i>aggregation Region</i> is now called the <i>home
   * Region</i>.</p>  <p>Deletes a finding aggregator. When you delete the
   * finding aggregator, you stop cross-Region aggregation. Finding replication stops
   * occurring from the linked Regions to the home Region.</p> <p>When you stop
   * cross-Region aggregation, findings that were already replicated and sent to the
   * home Region are still visible from the home Region. However, new findings and
   * finding updates are no longer replicated and sent to the home Region.
   * </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/DeleteFindingAggregator">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteFindingAggregatorOutcome DeleteFindingAggregator(const Model::DeleteFindingAggregatorRequest& request) const;

  /**
   * A Callable wrapper for DeleteFindingAggregator that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteFindingAggregatorRequestT = Model::DeleteFindingAggregatorRequest>
  Model::DeleteFindingAggregatorOutcomeCallable DeleteFindingAggregatorCallable(const DeleteFindingAggregatorRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::DeleteFindingAggregator, request);
  }

  /**
   * An Async wrapper for DeleteFindingAggregator that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteFindingAggregatorRequestT = Model::DeleteFindingAggregatorRequest>
  void DeleteFindingAggregatorAsync(const DeleteFindingAggregatorRequestT& request,
                                    const DeleteFindingAggregatorResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::DeleteFindingAggregator, request, handler, context);
  }

  /**
   * <p>Deletes the insight specified by the <code>InsightArn</code>.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/DeleteInsight">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteInsightOutcome DeleteInsight(const Model::DeleteInsightRequest& request) const;

  /**
   * A Callable wrapper for DeleteInsight that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DeleteInsightRequestT = Model::DeleteInsightRequest>
  Model::DeleteInsightOutcomeCallable DeleteInsightCallable(const DeleteInsightRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::DeleteInsight, request);
  }

  /**
   * An Async wrapper for DeleteInsight that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DeleteInsightRequestT = Model::DeleteInsightRequest>
  void DeleteInsightAsync(const DeleteInsightRequestT& request, const DeleteInsightResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::DeleteInsight, request, handler, context);
  }

  /**
   *  <p>We recommend using Organizations instead of Security Hub CSPM
   * invitations to manage your member accounts. For information, see <a
   * href="https://docs.aws.amazon.com/securityhub/latest/userguide/securityhub-accounts-orgs.html">Managing
   * Security Hub CSPM administrator and member accounts with Organizations</a> in
   * the <i>Security Hub CSPM User Guide</i>.</p>  <p>Deletes invitations to
   * become a Security Hub CSPM member account.</p> <p>A Security Hub CSPM
   * administrator account can use this operation to delete invitations sent to one
   * or more prospective member accounts.</p> <p>This operation is only used to
   * delete invitations that are sent to prospective member accounts that aren't part
   * of an Amazon Web Services organization. Organization accounts don't receive
   * invitations.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/DeleteInvitations">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteInvitationsOutcome DeleteInvitations(const Model::DeleteInvitationsRequest& request) const;

  /**
   * A Callable wrapper for DeleteInvitations that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteInvitationsRequestT = Model::DeleteInvitationsRequest>
  Model::DeleteInvitationsOutcomeCallable DeleteInvitationsCallable(const DeleteInvitationsRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::DeleteInvitations, request);
  }

  /**
   * An Async wrapper for DeleteInvitations that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteInvitationsRequestT = Model::DeleteInvitationsRequest>
  void DeleteInvitationsAsync(const DeleteInvitationsRequestT& request, const DeleteInvitationsResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::DeleteInvitations, request, handler, context);
  }

  /**
   * <p>Deletes the specified member accounts from Security Hub CSPM.</p> <p>You can
   * invoke this API only to delete accounts that became members through invitation.
   * You can't invoke this API to delete accounts that belong to an Organizations
   * organization.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/DeleteMembers">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteMembersOutcome DeleteMembers(const Model::DeleteMembersRequest& request) const;

  /**
   * A Callable wrapper for DeleteMembers that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DeleteMembersRequestT = Model::DeleteMembersRequest>
  Model::DeleteMembersOutcomeCallable DeleteMembersCallable(const DeleteMembersRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::DeleteMembers, request);
  }

  /**
   * An Async wrapper for DeleteMembers that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DeleteMembersRequestT = Model::DeleteMembersRequest>
  void DeleteMembersAsync(const DeleteMembersRequestT& request, const DeleteMembersResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::DeleteMembers, request, handler, context);
  }

  /**
   * <p>Deletes a provider deployment and the resources that it deployed to the
   * accounts in your organization. The deletion runs asynchronously. To check the
   * progress, call <code>GetProviderDeployment</code>.</p> <p>Only the Security Hub
   * delegated administrator account can call this operation. You can't delete a
   * deployment if its status is <code>DEPLOYING</code> or <code>DELETING</code>. If
   * you started the deployment before, you also can't delete it if its status is
   * <code>CAPABILITY_PROVISIONING_IN_PROGRESS</code>. For more information, see <a
   * href="https://docs.aws.amazon.com/securityhub/latest/userguide/securityhub-v2-extended-plan-deployment-delete.html#securityhub-v2-extended-plan-deployment-delete-deployment">Deleting
   * a deployment</a> in the <i>Security Hub User Guide</i>.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/DeleteProviderDeployment">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteProviderDeploymentOutcome DeleteProviderDeployment(const Model::DeleteProviderDeploymentRequest& request) const;

  /**
   * A Callable wrapper for DeleteProviderDeployment that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteProviderDeploymentRequestT = Model::DeleteProviderDeploymentRequest>
  Model::DeleteProviderDeploymentOutcomeCallable DeleteProviderDeploymentCallable(const DeleteProviderDeploymentRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::DeleteProviderDeployment, request);
  }

  /**
   * An Async wrapper for DeleteProviderDeployment that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteProviderDeploymentRequestT = Model::DeleteProviderDeploymentRequest>
  void DeleteProviderDeploymentAsync(const DeleteProviderDeploymentRequestT& request,
                                     const DeleteProviderDeploymentResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::DeleteProviderDeployment, request, handler, context);
  }

  /**
   * <p>Deletes a provider tenant. Security Hub tells the provider to remove your
   * sign-up. Delete all provider deployments of the tenant before you delete the
   * tenant.</p> <p>Only the Security Hub delegated administrator account can call
   * this operation. You can't delete a tenant if its status is
   * <code>PROVIDER_PROVISIONING_IN_PROGRESS</code>. For more information, see <a
   * href="https://docs.aws.amazon.com/securityhub/latest/userguide/securityhub-v2-extended-plan-deployment-delete.html#securityhub-v2-extended-plan-deployment-delete-tenant">Deleting
   * a tenant</a> in the <i>Security Hub User Guide</i>.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/DeleteProviderTenant">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteProviderTenantOutcome DeleteProviderTenant(const Model::DeleteProviderTenantRequest& request) const;

  /**
   * A Callable wrapper for DeleteProviderTenant that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteProviderTenantRequestT = Model::DeleteProviderTenantRequest>
  Model::DeleteProviderTenantOutcomeCallable DeleteProviderTenantCallable(const DeleteProviderTenantRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::DeleteProviderTenant, request);
  }

  /**
   * An Async wrapper for DeleteProviderTenant that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteProviderTenantRequestT = Model::DeleteProviderTenantRequest>
  void DeleteProviderTenantAsync(const DeleteProviderTenantRequestT& request, const DeleteProviderTenantResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::DeleteProviderTenant, request, handler, context);
  }

  /**
   * <p>Returns a list of the custom action targets in Security Hub CSPM in your
   * account.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/DescribeActionTargets">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeActionTargetsOutcome DescribeActionTargets(const Model::DescribeActionTargetsRequest& request = {}) const;

  /**
   * A Callable wrapper for DescribeActionTargets that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeActionTargetsRequestT = Model::DescribeActionTargetsRequest>
  Model::DescribeActionTargetsOutcomeCallable DescribeActionTargetsCallable(const DescribeActionTargetsRequestT& request = {}) const {
    return SubmitCallable(&SecurityHubClient::DescribeActionTargets, request);
  }

  /**
   * An Async wrapper for DescribeActionTargets that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeActionTargetsRequestT = Model::DescribeActionTargetsRequest>
  void DescribeActionTargetsAsync(const DescribeActionTargetsResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                  const DescribeActionTargetsRequestT& request = {}) const {
    return SubmitAsync(&SecurityHubClient::DescribeActionTargets, request, handler, context);
  }

  /**
   * <p>Returns details about the Hub resource in your account, including the
   * <code>HubArn</code> and the time when you enabled Security Hub
   * CSPM.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/DescribeHub">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeHubOutcome DescribeHub(const Model::DescribeHubRequest& request = {}) const;

  /**
   * A Callable wrapper for DescribeHub that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DescribeHubRequestT = Model::DescribeHubRequest>
  Model::DescribeHubOutcomeCallable DescribeHubCallable(const DescribeHubRequestT& request = {}) const {
    return SubmitCallable(&SecurityHubClient::DescribeHub, request);
  }

  /**
   * An Async wrapper for DescribeHub that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DescribeHubRequestT = Model::DescribeHubRequest>
  void DescribeHubAsync(const DescribeHubResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                        const DescribeHubRequestT& request = {}) const {
    return SubmitAsync(&SecurityHubClient::DescribeHub, request, handler, context);
  }

  /**
   * <p>Returns information about the way your organization is configured in Security
   * Hub CSPM. Only the Security Hub CSPM administrator account can invoke this
   * operation.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/DescribeOrganizationConfiguration">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeOrganizationConfigurationOutcome DescribeOrganizationConfiguration(
      const Model::DescribeOrganizationConfigurationRequest& request = {}) const;

  /**
   * A Callable wrapper for DescribeOrganizationConfiguration that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename DescribeOrganizationConfigurationRequestT = Model::DescribeOrganizationConfigurationRequest>
  Model::DescribeOrganizationConfigurationOutcomeCallable DescribeOrganizationConfigurationCallable(
      const DescribeOrganizationConfigurationRequestT& request = {}) const {
    return SubmitCallable(&SecurityHubClient::DescribeOrganizationConfiguration, request);
  }

  /**
   * An Async wrapper for DescribeOrganizationConfiguration that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename DescribeOrganizationConfigurationRequestT = Model::DescribeOrganizationConfigurationRequest>
  void DescribeOrganizationConfigurationAsync(const DescribeOrganizationConfigurationResponseReceivedHandler& handler,
                                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                              const DescribeOrganizationConfigurationRequestT& request = {}) const {
    return SubmitAsync(&SecurityHubClient::DescribeOrganizationConfiguration, request, handler, context);
  }

  /**
   * <p>Returns information about product integrations in Security Hub CSPM.</p>
   * <p>You can optionally provide an integration ARN. If you provide an integration
   * ARN, then the results only include that integration.</p> <p>If you don't provide
   * an integration ARN, then the results include all of the available product
   * integrations. </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/DescribeProducts">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeProductsOutcome DescribeProducts(const Model::DescribeProductsRequest& request = {}) const;

  /**
   * A Callable wrapper for DescribeProducts that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeProductsRequestT = Model::DescribeProductsRequest>
  Model::DescribeProductsOutcomeCallable DescribeProductsCallable(const DescribeProductsRequestT& request = {}) const {
    return SubmitCallable(&SecurityHubClient::DescribeProducts, request);
  }

  /**
   * An Async wrapper for DescribeProducts that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DescribeProductsRequestT = Model::DescribeProductsRequest>
  void DescribeProductsAsync(const DescribeProductsResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                             const DescribeProductsRequestT& request = {}) const {
    return SubmitAsync(&SecurityHubClient::DescribeProducts, request, handler, context);
  }

  /**
   * <p>Gets information about the product integration.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/DescribeProductsV2">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeProductsV2Outcome DescribeProductsV2(const Model::DescribeProductsV2Request& request = {}) const;

  /**
   * A Callable wrapper for DescribeProductsV2 that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeProductsV2RequestT = Model::DescribeProductsV2Request>
  Model::DescribeProductsV2OutcomeCallable DescribeProductsV2Callable(const DescribeProductsV2RequestT& request = {}) const {
    return SubmitCallable(&SecurityHubClient::DescribeProductsV2, request);
  }

  /**
   * An Async wrapper for DescribeProductsV2 that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DescribeProductsV2RequestT = Model::DescribeProductsV2Request>
  void DescribeProductsV2Async(const DescribeProductsV2ResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                               const DescribeProductsV2RequestT& request = {}) const {
    return SubmitAsync(&SecurityHubClient::DescribeProductsV2, request, handler, context);
  }

  /**
   * <p>Returns details about the service resource in your account.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/DescribeSecurityHubV2">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeSecurityHubV2Outcome DescribeSecurityHubV2(const Model::DescribeSecurityHubV2Request& request = {}) const;

  /**
   * A Callable wrapper for DescribeSecurityHubV2 that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeSecurityHubV2RequestT = Model::DescribeSecurityHubV2Request>
  Model::DescribeSecurityHubV2OutcomeCallable DescribeSecurityHubV2Callable(const DescribeSecurityHubV2RequestT& request = {}) const {
    return SubmitCallable(&SecurityHubClient::DescribeSecurityHubV2, request);
  }

  /**
   * An Async wrapper for DescribeSecurityHubV2 that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeSecurityHubV2RequestT = Model::DescribeSecurityHubV2Request>
  void DescribeSecurityHubV2Async(const DescribeSecurityHubV2ResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                  const DescribeSecurityHubV2RequestT& request = {}) const {
    return SubmitAsync(&SecurityHubClient::DescribeSecurityHubV2, request, handler, context);
  }

  /**
   * <p>Returns a list of the available standards in Security Hub CSPM.</p> <p>For
   * each standard, the results include the standard ARN, the name, and a
   * description. </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/DescribeStandards">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeStandardsOutcome DescribeStandards(const Model::DescribeStandardsRequest& request = {}) const;

  /**
   * A Callable wrapper for DescribeStandards that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeStandardsRequestT = Model::DescribeStandardsRequest>
  Model::DescribeStandardsOutcomeCallable DescribeStandardsCallable(const DescribeStandardsRequestT& request = {}) const {
    return SubmitCallable(&SecurityHubClient::DescribeStandards, request);
  }

  /**
   * An Async wrapper for DescribeStandards that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DescribeStandardsRequestT = Model::DescribeStandardsRequest>
  void DescribeStandardsAsync(const DescribeStandardsResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                              const DescribeStandardsRequestT& request = {}) const {
    return SubmitAsync(&SecurityHubClient::DescribeStandards, request, handler, context);
  }

  /**
   * <p>Returns a list of security standards controls.</p> <p>For each control, the
   * results include information about whether it is currently enabled, the severity,
   * and a link to remediation information.</p> <p>This operation returns an empty
   * list for standard subscriptions where <code>StandardsControlsUpdatable</code>
   * has value <code>NOT_READY_FOR_UPDATES</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/DescribeStandardsControls">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeStandardsControlsOutcome DescribeStandardsControls(const Model::DescribeStandardsControlsRequest& request) const;

  /**
   * A Callable wrapper for DescribeStandardsControls that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeStandardsControlsRequestT = Model::DescribeStandardsControlsRequest>
  Model::DescribeStandardsControlsOutcomeCallable DescribeStandardsControlsCallable(
      const DescribeStandardsControlsRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::DescribeStandardsControls, request);
  }

  /**
   * An Async wrapper for DescribeStandardsControls that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeStandardsControlsRequestT = Model::DescribeStandardsControlsRequest>
  void DescribeStandardsControlsAsync(const DescribeStandardsControlsRequestT& request,
                                      const DescribeStandardsControlsResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::DescribeStandardsControls, request, handler, context);
  }

  /**
   * <p>Disables the integration of the specified product with Security Hub CSPM.
   * After the integration is disabled, findings from that product are no longer sent
   * to Security Hub CSPM.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/DisableImportFindingsForProduct">AWS
   * API Reference</a></p>
   */
  virtual Model::DisableImportFindingsForProductOutcome DisableImportFindingsForProduct(
      const Model::DisableImportFindingsForProductRequest& request) const;

  /**
   * A Callable wrapper for DisableImportFindingsForProduct that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DisableImportFindingsForProductRequestT = Model::DisableImportFindingsForProductRequest>
  Model::DisableImportFindingsForProductOutcomeCallable DisableImportFindingsForProductCallable(
      const DisableImportFindingsForProductRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::DisableImportFindingsForProduct, request);
  }

  /**
   * An Async wrapper for DisableImportFindingsForProduct that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename DisableImportFindingsForProductRequestT = Model::DisableImportFindingsForProductRequest>
  void DisableImportFindingsForProductAsync(const DisableImportFindingsForProductRequestT& request,
                                            const DisableImportFindingsForProductResponseReceivedHandler& handler,
                                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::DisableImportFindingsForProduct, request, handler, context);
  }

  /**
   * <p>Disables a Security Hub CSPM administrator account. Can only be called by the
   * organization management account.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/DisableOrganizationAdminAccount">AWS
   * API Reference</a></p>
   */
  virtual Model::DisableOrganizationAdminAccountOutcome DisableOrganizationAdminAccount(
      const Model::DisableOrganizationAdminAccountRequest& request) const;

  /**
   * A Callable wrapper for DisableOrganizationAdminAccount that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DisableOrganizationAdminAccountRequestT = Model::DisableOrganizationAdminAccountRequest>
  Model::DisableOrganizationAdminAccountOutcomeCallable DisableOrganizationAdminAccountCallable(
      const DisableOrganizationAdminAccountRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::DisableOrganizationAdminAccount, request);
  }

  /**
   * An Async wrapper for DisableOrganizationAdminAccount that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename DisableOrganizationAdminAccountRequestT = Model::DisableOrganizationAdminAccountRequest>
  void DisableOrganizationAdminAccountAsync(const DisableOrganizationAdminAccountRequestT& request,
                                            const DisableOrganizationAdminAccountResponseReceivedHandler& handler,
                                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::DisableOrganizationAdminAccount, request, handler, context);
  }

  /**
   * <p>Disables Security Hub CSPM in your account only in the current Amazon Web
   * Services Region. To disable Security Hub CSPM in all Regions, you must submit
   * one request per Region where you have enabled Security Hub CSPM.</p> <p>You
   * can't disable Security Hub CSPM in an account that is currently the Security Hub
   * CSPM administrator.</p> <p>When you disable Security Hub CSPM, your existing
   * findings and insights and any Security Hub CSPM configuration settings are
   * deleted after 90 days and cannot be recovered. Any standards that were enabled
   * are disabled, and your administrator and member account associations are
   * removed.</p> <p>If you want to save your existing findings, you must export them
   * before you disable Security Hub CSPM.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/DisableSecurityHub">AWS
   * API Reference</a></p>
   */
  virtual Model::DisableSecurityHubOutcome DisableSecurityHub(const Model::DisableSecurityHubRequest& request = {}) const;

  /**
   * A Callable wrapper for DisableSecurityHub that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DisableSecurityHubRequestT = Model::DisableSecurityHubRequest>
  Model::DisableSecurityHubOutcomeCallable DisableSecurityHubCallable(const DisableSecurityHubRequestT& request = {}) const {
    return SubmitCallable(&SecurityHubClient::DisableSecurityHub, request);
  }

  /**
   * An Async wrapper for DisableSecurityHub that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DisableSecurityHubRequestT = Model::DisableSecurityHubRequest>
  void DisableSecurityHubAsync(const DisableSecurityHubResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                               const DisableSecurityHubRequestT& request = {}) const {
    return SubmitAsync(&SecurityHubClient::DisableSecurityHub, request, handler, context);
  }

  /**
   * <p>Disables an opt-in feature for the calling account in the current Amazon Web
   * Services Region. The operation is idempotent. If the feature is already
   * disabled, no changes are made. You cannot disable a feature that is managed by
   * an organization policy.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/DisableSecurityHubFeatureV2">AWS
   * API Reference</a></p>
   */
  virtual Model::DisableSecurityHubFeatureV2Outcome DisableSecurityHubFeatureV2(
      const Model::DisableSecurityHubFeatureV2Request& request) const;

  /**
   * A Callable wrapper for DisableSecurityHubFeatureV2 that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DisableSecurityHubFeatureV2RequestT = Model::DisableSecurityHubFeatureV2Request>
  Model::DisableSecurityHubFeatureV2OutcomeCallable DisableSecurityHubFeatureV2Callable(
      const DisableSecurityHubFeatureV2RequestT& request) const {
    return SubmitCallable(&SecurityHubClient::DisableSecurityHubFeatureV2, request);
  }

  /**
   * An Async wrapper for DisableSecurityHubFeatureV2 that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DisableSecurityHubFeatureV2RequestT = Model::DisableSecurityHubFeatureV2Request>
  void DisableSecurityHubFeatureV2Async(const DisableSecurityHubFeatureV2RequestT& request,
                                        const DisableSecurityHubFeatureV2ResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::DisableSecurityHubFeatureV2, request, handler, context);
  }

  /**
   * <p>Disable the service for the current Amazon Web Services Region or specified
   * Amazon Web Services Region. Disabling the service also disables all opt-in
   * features that are currently enabled in that Region.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/DisableSecurityHubV2">AWS
   * API Reference</a></p>
   */
  virtual Model::DisableSecurityHubV2Outcome DisableSecurityHubV2(const Model::DisableSecurityHubV2Request& request = {}) const;

  /**
   * A Callable wrapper for DisableSecurityHubV2 that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DisableSecurityHubV2RequestT = Model::DisableSecurityHubV2Request>
  Model::DisableSecurityHubV2OutcomeCallable DisableSecurityHubV2Callable(const DisableSecurityHubV2RequestT& request = {}) const {
    return SubmitCallable(&SecurityHubClient::DisableSecurityHubV2, request);
  }

  /**
   * An Async wrapper for DisableSecurityHubV2 that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DisableSecurityHubV2RequestT = Model::DisableSecurityHubV2Request>
  void DisableSecurityHubV2Async(const DisableSecurityHubV2ResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                 const DisableSecurityHubV2RequestT& request = {}) const {
    return SubmitAsync(&SecurityHubClient::DisableSecurityHubV2, request, handler, context);
  }

  /**
   * <p>Disassociates the current Security Hub CSPM member account from the
   * associated administrator account.</p> <p>This operation is only used by accounts
   * that are not part of an organization. For organization accounts, only the
   * administrator account can disassociate a member account.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/DisassociateFromAdministratorAccount">AWS
   * API Reference</a></p>
   */
  virtual Model::DisassociateFromAdministratorAccountOutcome DisassociateFromAdministratorAccount(
      const Model::DisassociateFromAdministratorAccountRequest& request = {}) const;

  /**
   * A Callable wrapper for DisassociateFromAdministratorAccount that returns a future to the operation so that it can be executed in
   * parallel to other requests.
   */
  template <typename DisassociateFromAdministratorAccountRequestT = Model::DisassociateFromAdministratorAccountRequest>
  Model::DisassociateFromAdministratorAccountOutcomeCallable DisassociateFromAdministratorAccountCallable(
      const DisassociateFromAdministratorAccountRequestT& request = {}) const {
    return SubmitCallable(&SecurityHubClient::DisassociateFromAdministratorAccount, request);
  }

  /**
   * An Async wrapper for DisassociateFromAdministratorAccount that queues the request into a thread executor and triggers associated
   * callback when operation has finished.
   */
  template <typename DisassociateFromAdministratorAccountRequestT = Model::DisassociateFromAdministratorAccountRequest>
  void DisassociateFromAdministratorAccountAsync(const DisassociateFromAdministratorAccountResponseReceivedHandler& handler,
                                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                                 const DisassociateFromAdministratorAccountRequestT& request = {}) const {
    return SubmitAsync(&SecurityHubClient::DisassociateFromAdministratorAccount, request, handler, context);
  }

  /**
   * <p>Disassociates the specified member accounts from the associated administrator
   * account.</p> <p>Can be used to disassociate both accounts that are managed using
   * Organizations and accounts that were invited manually.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/DisassociateMembers">AWS
   * API Reference</a></p>
   */
  virtual Model::DisassociateMembersOutcome DisassociateMembers(const Model::DisassociateMembersRequest& request) const;

  /**
   * A Callable wrapper for DisassociateMembers that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DisassociateMembersRequestT = Model::DisassociateMembersRequest>
  Model::DisassociateMembersOutcomeCallable DisassociateMembersCallable(const DisassociateMembersRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::DisassociateMembers, request);
  }

  /**
   * An Async wrapper for DisassociateMembers that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DisassociateMembersRequestT = Model::DisassociateMembersRequest>
  void DisassociateMembersAsync(const DisassociateMembersRequestT& request, const DisassociateMembersResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::DisassociateMembers, request, handler, context);
  }

  /**
   * <p>Enables the integration of a partner product with Security Hub CSPM.
   * Integrated products send findings to Security Hub CSPM.</p> <p>When you enable a
   * product integration, a permissions policy that grants permission for the product
   * to send findings to Security Hub CSPM is applied.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/EnableImportFindingsForProduct">AWS
   * API Reference</a></p>
   */
  virtual Model::EnableImportFindingsForProductOutcome EnableImportFindingsForProduct(
      const Model::EnableImportFindingsForProductRequest& request) const;

  /**
   * A Callable wrapper for EnableImportFindingsForProduct that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename EnableImportFindingsForProductRequestT = Model::EnableImportFindingsForProductRequest>
  Model::EnableImportFindingsForProductOutcomeCallable EnableImportFindingsForProductCallable(
      const EnableImportFindingsForProductRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::EnableImportFindingsForProduct, request);
  }

  /**
   * An Async wrapper for EnableImportFindingsForProduct that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename EnableImportFindingsForProductRequestT = Model::EnableImportFindingsForProductRequest>
  void EnableImportFindingsForProductAsync(const EnableImportFindingsForProductRequestT& request,
                                           const EnableImportFindingsForProductResponseReceivedHandler& handler,
                                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::EnableImportFindingsForProduct, request, handler, context);
  }

  /**
   * <p>Designates the Security Hub CSPM administrator account for an organization.
   * Can only be called by the organization management account.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/EnableOrganizationAdminAccount">AWS
   * API Reference</a></p>
   */
  virtual Model::EnableOrganizationAdminAccountOutcome EnableOrganizationAdminAccount(
      const Model::EnableOrganizationAdminAccountRequest& request) const;

  /**
   * A Callable wrapper for EnableOrganizationAdminAccount that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename EnableOrganizationAdminAccountRequestT = Model::EnableOrganizationAdminAccountRequest>
  Model::EnableOrganizationAdminAccountOutcomeCallable EnableOrganizationAdminAccountCallable(
      const EnableOrganizationAdminAccountRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::EnableOrganizationAdminAccount, request);
  }

  /**
   * An Async wrapper for EnableOrganizationAdminAccount that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename EnableOrganizationAdminAccountRequestT = Model::EnableOrganizationAdminAccountRequest>
  void EnableOrganizationAdminAccountAsync(const EnableOrganizationAdminAccountRequestT& request,
                                           const EnableOrganizationAdminAccountResponseReceivedHandler& handler,
                                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::EnableOrganizationAdminAccount, request, handler, context);
  }

  /**
   * <p>Enables Security Hub CSPM for your account in the current Region or the
   * Region you specify in the request.</p> <p>When you enable Security Hub CSPM, you
   * grant to Security Hub CSPM the permissions necessary to gather findings from
   * other services that are integrated with Security Hub CSPM.</p> <p>When you use
   * the <code>EnableSecurityHub</code> operation to enable Security Hub CSPM, you
   * also automatically enable the following standards:</p> <ul> <li> <p>Center for
   * Internet Security (CIS) Amazon Web Services Foundations Benchmark v1.2.0</p>
   * </li> <li> <p>Amazon Web Services Foundational Security Best Practices</p> </li>
   * </ul> <p>Other standards are not automatically enabled. </p> <p>To opt out of
   * automatically enabled standards, set <code>EnableDefaultStandards</code> to
   * <code>false</code>.</p> <p>After you enable Security Hub CSPM, to enable a
   * standard, use the <code>BatchEnableStandards</code> operation. To disable a
   * standard, use the <code>BatchDisableStandards</code> operation.</p> <p>To learn
   * more, see the <a
   * href="https://docs.aws.amazon.com/securityhub/latest/userguide/securityhub-settingup.html">setup
   * information</a> in the <i>Security Hub CSPM User Guide</i>.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/EnableSecurityHub">AWS
   * API Reference</a></p>
   */
  virtual Model::EnableSecurityHubOutcome EnableSecurityHub(const Model::EnableSecurityHubRequest& request = {}) const;

  /**
   * A Callable wrapper for EnableSecurityHub that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename EnableSecurityHubRequestT = Model::EnableSecurityHubRequest>
  Model::EnableSecurityHubOutcomeCallable EnableSecurityHubCallable(const EnableSecurityHubRequestT& request = {}) const {
    return SubmitCallable(&SecurityHubClient::EnableSecurityHub, request);
  }

  /**
   * An Async wrapper for EnableSecurityHub that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename EnableSecurityHubRequestT = Model::EnableSecurityHubRequest>
  void EnableSecurityHubAsync(const EnableSecurityHubResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                              const EnableSecurityHubRequestT& request = {}) const {
    return SubmitAsync(&SecurityHubClient::EnableSecurityHub, request, handler, context);
  }

  /**
   * <p>Enables an opt-in feature for the calling account in the current Amazon Web
   * Services Region. The service must be enabled before you can enable a feature.
   * The operation is idempotent. If the feature is already enabled, no changes are
   * made. You cannot enable a feature that is managed by an organization
   * policy.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/EnableSecurityHubFeatureV2">AWS
   * API Reference</a></p>
   */
  virtual Model::EnableSecurityHubFeatureV2Outcome EnableSecurityHubFeatureV2(
      const Model::EnableSecurityHubFeatureV2Request& request) const;

  /**
   * A Callable wrapper for EnableSecurityHubFeatureV2 that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename EnableSecurityHubFeatureV2RequestT = Model::EnableSecurityHubFeatureV2Request>
  Model::EnableSecurityHubFeatureV2OutcomeCallable EnableSecurityHubFeatureV2Callable(
      const EnableSecurityHubFeatureV2RequestT& request) const {
    return SubmitCallable(&SecurityHubClient::EnableSecurityHubFeatureV2, request);
  }

  /**
   * An Async wrapper for EnableSecurityHubFeatureV2 that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename EnableSecurityHubFeatureV2RequestT = Model::EnableSecurityHubFeatureV2Request>
  void EnableSecurityHubFeatureV2Async(const EnableSecurityHubFeatureV2RequestT& request,
                                       const EnableSecurityHubFeatureV2ResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::EnableSecurityHubFeatureV2, request, handler, context);
  }

  /**
   * <p>Enables the service in account for the current Amazon Web Services Region or
   * specified Amazon Web Services Region.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/EnableSecurityHubV2">AWS
   * API Reference</a></p>
   */
  virtual Model::EnableSecurityHubV2Outcome EnableSecurityHubV2(const Model::EnableSecurityHubV2Request& request = {}) const;

  /**
   * A Callable wrapper for EnableSecurityHubV2 that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename EnableSecurityHubV2RequestT = Model::EnableSecurityHubV2Request>
  Model::EnableSecurityHubV2OutcomeCallable EnableSecurityHubV2Callable(const EnableSecurityHubV2RequestT& request = {}) const {
    return SubmitCallable(&SecurityHubClient::EnableSecurityHubV2, request);
  }

  /**
   * An Async wrapper for EnableSecurityHubV2 that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename EnableSecurityHubV2RequestT = Model::EnableSecurityHubV2Request>
  void EnableSecurityHubV2Async(const EnableSecurityHubV2ResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                const EnableSecurityHubV2RequestT& request = {}) const {
    return SubmitAsync(&SecurityHubClient::EnableSecurityHubV2, request, handler, context);
  }

  /**
   * <p>Begins the recommended policy generation to remediate a Security Hub finding.
   * <code>GenerateRecommendedPolicyV2</code> only supports findings for unused
   * permissions.</p> <p>If the Security Hub Essentials plan isn't enabled for your
   * account, or for the account that owns the finding, this operation returns an
   * <code>AccessDeniedException</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/GenerateRecommendedPolicyV2">AWS
   * API Reference</a></p>
   */
  virtual Model::GenerateRecommendedPolicyV2Outcome GenerateRecommendedPolicyV2(
      const Model::GenerateRecommendedPolicyV2Request& request) const;

  /**
   * A Callable wrapper for GenerateRecommendedPolicyV2 that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename GenerateRecommendedPolicyV2RequestT = Model::GenerateRecommendedPolicyV2Request>
  Model::GenerateRecommendedPolicyV2OutcomeCallable GenerateRecommendedPolicyV2Callable(
      const GenerateRecommendedPolicyV2RequestT& request) const {
    return SubmitCallable(&SecurityHubClient::GenerateRecommendedPolicyV2, request);
  }

  /**
   * An Async wrapper for GenerateRecommendedPolicyV2 that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GenerateRecommendedPolicyV2RequestT = Model::GenerateRecommendedPolicyV2Request>
  void GenerateRecommendedPolicyV2Async(const GenerateRecommendedPolicyV2RequestT& request,
                                        const GenerateRecommendedPolicyV2ResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::GenerateRecommendedPolicyV2, request, handler, context);
  }

  /**
   * <p>Provides the details for the Security Hub CSPM administrator account for the
   * current member account.</p> <p>Can be used by both member accounts that are
   * managed using Organizations and accounts that were invited
   * manually.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/GetAdministratorAccount">AWS
   * API Reference</a></p>
   */
  virtual Model::GetAdministratorAccountOutcome GetAdministratorAccount(const Model::GetAdministratorAccountRequest& request = {}) const;

  /**
   * A Callable wrapper for GetAdministratorAccount that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetAdministratorAccountRequestT = Model::GetAdministratorAccountRequest>
  Model::GetAdministratorAccountOutcomeCallable GetAdministratorAccountCallable(const GetAdministratorAccountRequestT& request = {}) const {
    return SubmitCallable(&SecurityHubClient::GetAdministratorAccount, request);
  }

  /**
   * An Async wrapper for GetAdministratorAccount that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetAdministratorAccountRequestT = Model::GetAdministratorAccountRequest>
  void GetAdministratorAccountAsync(const GetAdministratorAccountResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                    const GetAdministratorAccountRequestT& request = {}) const {
    return SubmitAsync(&SecurityHubClient::GetAdministratorAccount, request, handler, context);
  }

  /**
   * <p>Returns the configuration of the specified Aggregator V2.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/GetAggregatorV2">AWS
   * API Reference</a></p>
   */
  virtual Model::GetAggregatorV2Outcome GetAggregatorV2(const Model::GetAggregatorV2Request& request) const;

  /**
   * A Callable wrapper for GetAggregatorV2 that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetAggregatorV2RequestT = Model::GetAggregatorV2Request>
  Model::GetAggregatorV2OutcomeCallable GetAggregatorV2Callable(const GetAggregatorV2RequestT& request) const {
    return SubmitCallable(&SecurityHubClient::GetAggregatorV2, request);
  }

  /**
   * An Async wrapper for GetAggregatorV2 that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetAggregatorV2RequestT = Model::GetAggregatorV2Request>
  void GetAggregatorV2Async(const GetAggregatorV2RequestT& request, const GetAggregatorV2ResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::GetAggregatorV2, request, handler, context);
  }

  /**
   * <p>Returns an automation rule for the V2 service.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/GetAutomationRuleV2">AWS
   * API Reference</a></p>
   */
  virtual Model::GetAutomationRuleV2Outcome GetAutomationRuleV2(const Model::GetAutomationRuleV2Request& request) const;

  /**
   * A Callable wrapper for GetAutomationRuleV2 that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetAutomationRuleV2RequestT = Model::GetAutomationRuleV2Request>
  Model::GetAutomationRuleV2OutcomeCallable GetAutomationRuleV2Callable(const GetAutomationRuleV2RequestT& request) const {
    return SubmitCallable(&SecurityHubClient::GetAutomationRuleV2, request);
  }

  /**
   * An Async wrapper for GetAutomationRuleV2 that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetAutomationRuleV2RequestT = Model::GetAutomationRuleV2Request>
  void GetAutomationRuleV2Async(const GetAutomationRuleV2RequestT& request, const GetAutomationRuleV2ResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::GetAutomationRuleV2, request, handler, context);
  }

  /**
   * <p> Provides information about a configuration policy. Only the Security Hub
   * CSPM delegated administrator can invoke this operation from the home Region.
   * </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/GetConfigurationPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::GetConfigurationPolicyOutcome GetConfigurationPolicy(const Model::GetConfigurationPolicyRequest& request) const;

  /**
   * A Callable wrapper for GetConfigurationPolicy that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetConfigurationPolicyRequestT = Model::GetConfigurationPolicyRequest>
  Model::GetConfigurationPolicyOutcomeCallable GetConfigurationPolicyCallable(const GetConfigurationPolicyRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::GetConfigurationPolicy, request);
  }

  /**
   * An Async wrapper for GetConfigurationPolicy that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetConfigurationPolicyRequestT = Model::GetConfigurationPolicyRequest>
  void GetConfigurationPolicyAsync(const GetConfigurationPolicyRequestT& request,
                                   const GetConfigurationPolicyResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::GetConfigurationPolicy, request, handler, context);
  }

  /**
   * <p> Returns the association between a configuration and a target account,
   * organizational unit, or the root. The configuration can be a configuration
   * policy or self-managed behavior. Only the Security Hub CSPM delegated
   * administrator can invoke this operation from the home Region. </p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/GetConfigurationPolicyAssociation">AWS
   * API Reference</a></p>
   */
  virtual Model::GetConfigurationPolicyAssociationOutcome GetConfigurationPolicyAssociation(
      const Model::GetConfigurationPolicyAssociationRequest& request) const;

  /**
   * A Callable wrapper for GetConfigurationPolicyAssociation that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename GetConfigurationPolicyAssociationRequestT = Model::GetConfigurationPolicyAssociationRequest>
  Model::GetConfigurationPolicyAssociationOutcomeCallable GetConfigurationPolicyAssociationCallable(
      const GetConfigurationPolicyAssociationRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::GetConfigurationPolicyAssociation, request);
  }

  /**
   * An Async wrapper for GetConfigurationPolicyAssociation that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename GetConfigurationPolicyAssociationRequestT = Model::GetConfigurationPolicyAssociationRequest>
  void GetConfigurationPolicyAssociationAsync(const GetConfigurationPolicyAssociationRequestT& request,
                                              const GetConfigurationPolicyAssociationResponseReceivedHandler& handler,
                                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::GetConfigurationPolicyAssociation, request, handler, context);
  }

  /**
   * <p>Retrieves details for a CSPM connector based on the connector
   * ID.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/GetConnector">AWS
   * API Reference</a></p>
   */
  virtual Model::GetConnectorOutcome GetConnector(const Model::GetConnectorRequest& request) const;

  /**
   * A Callable wrapper for GetConnector that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetConnectorRequestT = Model::GetConnectorRequest>
  Model::GetConnectorOutcomeCallable GetConnectorCallable(const GetConnectorRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::GetConnector, request);
  }

  /**
   * An Async wrapper for GetConnector that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetConnectorRequestT = Model::GetConnectorRequest>
  void GetConnectorAsync(const GetConnectorRequestT& request, const GetConnectorResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::GetConnector, request, handler, context);
  }

  /**
   * <p>Grants permission to retrieve details for a connectorV2 based on connector
   * id.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/GetConnectorV2">AWS
   * API Reference</a></p>
   */
  virtual Model::GetConnectorV2Outcome GetConnectorV2(const Model::GetConnectorV2Request& request) const;

  /**
   * A Callable wrapper for GetConnectorV2 that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetConnectorV2RequestT = Model::GetConnectorV2Request>
  Model::GetConnectorV2OutcomeCallable GetConnectorV2Callable(const GetConnectorV2RequestT& request) const {
    return SubmitCallable(&SecurityHubClient::GetConnectorV2, request);
  }

  /**
   * An Async wrapper for GetConnectorV2 that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetConnectorV2RequestT = Model::GetConnectorV2Request>
  void GetConnectorV2Async(const GetConnectorV2RequestT& request, const GetConnectorV2ResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::GetConnectorV2, request, handler, context);
  }

  /**
   * <p>Returns a list of the standards that are currently enabled.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/GetEnabledStandards">AWS
   * API Reference</a></p>
   */
  virtual Model::GetEnabledStandardsOutcome GetEnabledStandards(const Model::GetEnabledStandardsRequest& request = {}) const;

  /**
   * A Callable wrapper for GetEnabledStandards that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetEnabledStandardsRequestT = Model::GetEnabledStandardsRequest>
  Model::GetEnabledStandardsOutcomeCallable GetEnabledStandardsCallable(const GetEnabledStandardsRequestT& request = {}) const {
    return SubmitCallable(&SecurityHubClient::GetEnabledStandards, request);
  }

  /**
   * An Async wrapper for GetEnabledStandards that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetEnabledStandardsRequestT = Model::GetEnabledStandardsRequest>
  void GetEnabledStandardsAsync(const GetEnabledStandardsResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                const GetEnabledStandardsRequestT& request = {}) const {
    return SubmitAsync(&SecurityHubClient::GetEnabledStandards, request, handler, context);
  }

  /**
   * <p>Returns the details of a single findings export job, including its current
   * <code>Status</code>, the <code>Destination</code> it writes to, the
   * <code>OutputConfiguration</code> it was started with, and its
   * <code>StartedAt</code> and <code>EndedAt</code> timestamps. Use this operation
   * to poll an export job that you started with <code>StartExportJobV2</code> until
   * it reaches a terminal state (<code>SUCCEEDED</code>, <code>FAILED</code>, or
   * <code>CANCELLED</code>).</p> <p>If the job failed, the response includes a
   * <code>FailureCode</code> and <code>FailureMessage</code> that describe the
   * reason. Input values such as <code>Scopes</code> and <code>Filters</code> are
   * echoed back as they were submitted, with relative date ranges returned
   * unresolved. If no export job matches the <code>ExportJobId</code> that you
   * provide, this operation returns a
   * <code>ResourceNotFoundException</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/GetExportJobV2">AWS
   * API Reference</a></p>
   */
  virtual Model::GetExportJobV2Outcome GetExportJobV2(const Model::GetExportJobV2Request& request) const;

  /**
   * A Callable wrapper for GetExportJobV2 that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetExportJobV2RequestT = Model::GetExportJobV2Request>
  Model::GetExportJobV2OutcomeCallable GetExportJobV2Callable(const GetExportJobV2RequestT& request) const {
    return SubmitCallable(&SecurityHubClient::GetExportJobV2, request);
  }

  /**
   * An Async wrapper for GetExportJobV2 that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetExportJobV2RequestT = Model::GetExportJobV2Request>
  void GetExportJobV2Async(const GetExportJobV2RequestT& request, const GetExportJobV2ResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::GetExportJobV2, request, handler, context);
  }

  /**
   *  <p>The <i>aggregation Region</i> is now called the <i>home
   * Region</i>.</p>  <p>Returns the current configuration in the calling
   * account for cross-Region aggregation. A finding aggregator is a resource that
   * establishes the home Region and any linked Regions.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/GetFindingAggregator">AWS
   * API Reference</a></p>
   */
  virtual Model::GetFindingAggregatorOutcome GetFindingAggregator(const Model::GetFindingAggregatorRequest& request) const;

  /**
   * A Callable wrapper for GetFindingAggregator that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetFindingAggregatorRequestT = Model::GetFindingAggregatorRequest>
  Model::GetFindingAggregatorOutcomeCallable GetFindingAggregatorCallable(const GetFindingAggregatorRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::GetFindingAggregator, request);
  }

  /**
   * An Async wrapper for GetFindingAggregator that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetFindingAggregatorRequestT = Model::GetFindingAggregatorRequest>
  void GetFindingAggregatorAsync(const GetFindingAggregatorRequestT& request, const GetFindingAggregatorResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::GetFindingAggregator, request, handler, context);
  }

  /**
   * <p> Returns the history of a Security Hub CSPM finding. The history includes
   * changes made to any fields in the Amazon Web Services Security Finding Format
   * (ASFF) except top-level timestamp fields, such as the <code>CreatedAt</code> and
   * <code>UpdatedAt</code> fields. </p> <p>This operation might return fewer results
   * than the maximum number of results (<code>MaxResults</code>) specified in a
   * request, even when more results are available. If this occurs, the response
   * includes a <code>NextToken</code> value, which you should use to retrieve the
   * next set of results in the response. The presence of a <code>NextToken</code>
   * value in a response doesn't necessarily indicate that the results are
   * incomplete. However, you should continue to specify a <code>NextToken</code>
   * value until you receive a response that doesn't include this
   * value.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/GetFindingHistory">AWS
   * API Reference</a></p>
   */
  virtual Model::GetFindingHistoryOutcome GetFindingHistory(const Model::GetFindingHistoryRequest& request) const;

  /**
   * A Callable wrapper for GetFindingHistory that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetFindingHistoryRequestT = Model::GetFindingHistoryRequest>
  Model::GetFindingHistoryOutcomeCallable GetFindingHistoryCallable(const GetFindingHistoryRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::GetFindingHistory, request);
  }

  /**
   * An Async wrapper for GetFindingHistory that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetFindingHistoryRequestT = Model::GetFindingHistoryRequest>
  void GetFindingHistoryAsync(const GetFindingHistoryRequestT& request, const GetFindingHistoryResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::GetFindingHistory, request, handler, context);
  }

  /**
   * <p>Returns aggregated statistical data about findings.</p> <p>You can use the
   * <code>Scopes</code> parameter to define the data boundary for the query.
   * Currently, <code>Scopes</code> supports <code>AwsOrganizations</code>, which
   * lets you aggregate findings from your entire organization or from specific
   * organizational units. Only the delegated administrator account can use
   * <code>Scopes</code>.</p> <p> <code>GetFindingStatisticsV2</code> uses
   * <code>securityhub:GetAdhocInsightResults</code> in the <code>Action</code>
   * element of an IAM policy statement. You must have permission to perform the
   * <code>securityhub:GetAdhocInsightResults</code> action.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/GetFindingStatisticsV2">AWS
   * API Reference</a></p>
   */
  virtual Model::GetFindingStatisticsV2Outcome GetFindingStatisticsV2(const Model::GetFindingStatisticsV2Request& request) const;

  /**
   * A Callable wrapper for GetFindingStatisticsV2 that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetFindingStatisticsV2RequestT = Model::GetFindingStatisticsV2Request>
  Model::GetFindingStatisticsV2OutcomeCallable GetFindingStatisticsV2Callable(const GetFindingStatisticsV2RequestT& request) const {
    return SubmitCallable(&SecurityHubClient::GetFindingStatisticsV2, request);
  }

  /**
   * An Async wrapper for GetFindingStatisticsV2 that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetFindingStatisticsV2RequestT = Model::GetFindingStatisticsV2Request>
  void GetFindingStatisticsV2Async(const GetFindingStatisticsV2RequestT& request,
                                   const GetFindingStatisticsV2ResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::GetFindingStatisticsV2, request, handler, context);
  }

  /**
   * <p>Returns a list of findings that match the specified criteria.</p> <p>If
   * cross-Region aggregation is enabled, then when you call <code>GetFindings</code>
   * from the home Region, the results include all of the matching findings from both
   * the home Region and linked Regions.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/GetFindings">AWS
   * API Reference</a></p>
   */
  virtual Model::GetFindingsOutcome GetFindings(const Model::GetFindingsRequest& request = {}) const;

  /**
   * A Callable wrapper for GetFindings that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetFindingsRequestT = Model::GetFindingsRequest>
  Model::GetFindingsOutcomeCallable GetFindingsCallable(const GetFindingsRequestT& request = {}) const {
    return SubmitCallable(&SecurityHubClient::GetFindings, request);
  }

  /**
   * An Async wrapper for GetFindings that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetFindingsRequestT = Model::GetFindingsRequest>
  void GetFindingsAsync(const GetFindingsResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                        const GetFindingsRequestT& request = {}) const {
    return SubmitAsync(&SecurityHubClient::GetFindings, request, handler, context);
  }

  /**
   * <p>Returns findings trend data based on the specified criteria. This operation
   * helps you analyze patterns and changes in findings over time.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/GetFindingsTrendsV2">AWS
   * API Reference</a></p>
   */
  virtual Model::GetFindingsTrendsV2Outcome GetFindingsTrendsV2(const Model::GetFindingsTrendsV2Request& request) const;

  /**
   * A Callable wrapper for GetFindingsTrendsV2 that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetFindingsTrendsV2RequestT = Model::GetFindingsTrendsV2Request>
  Model::GetFindingsTrendsV2OutcomeCallable GetFindingsTrendsV2Callable(const GetFindingsTrendsV2RequestT& request) const {
    return SubmitCallable(&SecurityHubClient::GetFindingsTrendsV2, request);
  }

  /**
   * An Async wrapper for GetFindingsTrendsV2 that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetFindingsTrendsV2RequestT = Model::GetFindingsTrendsV2Request>
  void GetFindingsTrendsV2Async(const GetFindingsTrendsV2RequestT& request, const GetFindingsTrendsV2ResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::GetFindingsTrendsV2, request, handler, context);
  }

  /**
   * <p>Returns a list of findings that match the specified criteria.</p> <p>You can
   * use the <code>Scopes</code> parameter to define the data boundary for the query.
   * Currently, <code>Scopes</code> supports <code>AwsOrganizations</code>, which
   * lets you retrieve findings from your entire organization or from specific
   * organizational units. Only the delegated administrator account can use
   * <code>Scopes</code>.</p> <p>You can use the <code>Filters</code> parameter to
   * refine results based on finding attributes. You can use <code>Scopes</code> and
   * <code>Filters</code> independently or together. When both are provided,
   * <code>Scopes</code> narrows the data set first, and then <code>Filters</code>
   * refines results within that scoped data set.</p> <p> <code>GetFindings</code>
   * and <code>GetFindingsV2</code> both use <code>securityhub:GetFindings</code> in
   * the <code>Action</code> element of an IAM policy statement. You must have
   * permission to perform the <code>securityhub:GetFindings</code>
   * action.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/GetFindingsV2">AWS
   * API Reference</a></p>
   */
  virtual Model::GetFindingsV2Outcome GetFindingsV2(const Model::GetFindingsV2Request& request = {}) const;

  /**
   * A Callable wrapper for GetFindingsV2 that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetFindingsV2RequestT = Model::GetFindingsV2Request>
  Model::GetFindingsV2OutcomeCallable GetFindingsV2Callable(const GetFindingsV2RequestT& request = {}) const {
    return SubmitCallable(&SecurityHubClient::GetFindingsV2, request);
  }

  /**
   * An Async wrapper for GetFindingsV2 that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetFindingsV2RequestT = Model::GetFindingsV2Request>
  void GetFindingsV2Async(const GetFindingsV2ResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                          const GetFindingsV2RequestT& request = {}) const {
    return SubmitAsync(&SecurityHubClient::GetFindingsV2, request, handler, context);
  }

  /**
   * <p>Lists the results of the Security Hub CSPM insight specified by the insight
   * ARN.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/GetInsightResults">AWS
   * API Reference</a></p>
   */
  virtual Model::GetInsightResultsOutcome GetInsightResults(const Model::GetInsightResultsRequest& request) const;

  /**
   * A Callable wrapper for GetInsightResults that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetInsightResultsRequestT = Model::GetInsightResultsRequest>
  Model::GetInsightResultsOutcomeCallable GetInsightResultsCallable(const GetInsightResultsRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::GetInsightResults, request);
  }

  /**
   * An Async wrapper for GetInsightResults that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetInsightResultsRequestT = Model::GetInsightResultsRequest>
  void GetInsightResultsAsync(const GetInsightResultsRequestT& request, const GetInsightResultsResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::GetInsightResults, request, handler, context);
  }

  /**
   * <p>Lists and describes insights for the specified insight ARNs.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/GetInsights">AWS
   * API Reference</a></p>
   */
  virtual Model::GetInsightsOutcome GetInsights(const Model::GetInsightsRequest& request = {}) const;

  /**
   * A Callable wrapper for GetInsights that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetInsightsRequestT = Model::GetInsightsRequest>
  Model::GetInsightsOutcomeCallable GetInsightsCallable(const GetInsightsRequestT& request = {}) const {
    return SubmitCallable(&SecurityHubClient::GetInsights, request);
  }

  /**
   * An Async wrapper for GetInsights that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetInsightsRequestT = Model::GetInsightsRequest>
  void GetInsightsAsync(const GetInsightsResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                        const GetInsightsRequestT& request = {}) const {
    return SubmitAsync(&SecurityHubClient::GetInsights, request, handler, context);
  }

  /**
   *  <p>We recommend using Organizations instead of Security Hub CSPM
   * invitations to manage your member accounts. For information, see <a
   * href="https://docs.aws.amazon.com/securityhub/latest/userguide/securityhub-accounts-orgs.html">Managing
   * Security Hub CSPM administrator and member accounts with Organizations</a> in
   * the <i>Security Hub CSPM User Guide</i>.</p>  <p>Returns the count of all
   * Security Hub CSPM membership invitations that were sent to the calling member
   * account, not including the currently accepted invitation. </p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/GetInvitationsCount">AWS
   * API Reference</a></p>
   */
  virtual Model::GetInvitationsCountOutcome GetInvitationsCount(const Model::GetInvitationsCountRequest& request = {}) const;

  /**
   * A Callable wrapper for GetInvitationsCount that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetInvitationsCountRequestT = Model::GetInvitationsCountRequest>
  Model::GetInvitationsCountOutcomeCallable GetInvitationsCountCallable(const GetInvitationsCountRequestT& request = {}) const {
    return SubmitCallable(&SecurityHubClient::GetInvitationsCount, request);
  }

  /**
   * An Async wrapper for GetInvitationsCount that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetInvitationsCountRequestT = Model::GetInvitationsCountRequest>
  void GetInvitationsCountAsync(const GetInvitationsCountResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                const GetInvitationsCountRequestT& request = {}) const {
    return SubmitAsync(&SecurityHubClient::GetInvitationsCount, request, handler, context);
  }

  /**
   * <p>Returns the details for the Security Hub CSPM member accounts for the
   * specified account IDs.</p> <p>An administrator account can be either the
   * delegated Security Hub CSPM administrator account for an organization or an
   * administrator account that enabled Security Hub CSPM manually.</p> <p>The
   * results include both member accounts that are managed using Organizations and
   * accounts that were invited manually.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/GetMembers">AWS
   * API Reference</a></p>
   */
  virtual Model::GetMembersOutcome GetMembers(const Model::GetMembersRequest& request) const;

  /**
   * A Callable wrapper for GetMembers that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetMembersRequestT = Model::GetMembersRequest>
  Model::GetMembersOutcomeCallable GetMembersCallable(const GetMembersRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::GetMembers, request);
  }

  /**
   * An Async wrapper for GetMembers that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetMembersRequestT = Model::GetMembersRequest>
  void GetMembersAsync(const GetMembersRequestT& request, const GetMembersResponseReceivedHandler& handler,
                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::GetMembers, request, handler, context);
  }

  /**
   * <p>Returns the details of a provider deployment, including its status. Only the
   * Security Hub delegated administrator account that owns the deployment can call
   * this operation. For the meaning of each status, see <a
   * href="https://docs.aws.amazon.com/securityhub/latest/userguide/securityhub-v2-extended-plan-deployment-monitor.html#securityhub-v2-extended-plan-deployment-status">Deployment
   * statuses</a> in the <i>Security Hub User Guide</i>.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/GetProviderDeployment">AWS
   * API Reference</a></p>
   */
  virtual Model::GetProviderDeploymentOutcome GetProviderDeployment(const Model::GetProviderDeploymentRequest& request) const;

  /**
   * A Callable wrapper for GetProviderDeployment that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetProviderDeploymentRequestT = Model::GetProviderDeploymentRequest>
  Model::GetProviderDeploymentOutcomeCallable GetProviderDeploymentCallable(const GetProviderDeploymentRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::GetProviderDeployment, request);
  }

  /**
   * An Async wrapper for GetProviderDeployment that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetProviderDeploymentRequestT = Model::GetProviderDeploymentRequest>
  void GetProviderDeploymentAsync(const GetProviderDeploymentRequestT& request, const GetProviderDeploymentResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::GetProviderDeployment, request, handler, context);
  }

  /**
   * <p>Returns the details of a provider tenant, including the tenant data.</p>
   * <p>The Security Hub delegated administrator account that owns the tenant can
   * call this operation. The provider of the product can also call it through the
   * tenant access role. For more information, see <a
   * href="https://docs.aws.amazon.com/securityhub/latest/userguide/securityhub-v2-extended-plan-deployment-prereqs.html">Prerequisites
   * for auto deployment of Extended plan products</a> in the <i>Security Hub User
   * Guide</i>.</p> <p>If the customer managed key that encrypts the tenant data is
   * disabled, scheduled for deletion, or deleted, this operation returns a
   * <code>ConflictException</code>. For how to restore access, see <a
   * href="https://docs.aws.amazon.com/securityhub/latest/userguide/securityhub-v2-extended-plan-deployment-key-policy.html#securityhub-v2-extended-plan-deployment-key-policy-availability">Key
   * availability</a> in the <i>Security Hub User Guide</i>.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/GetProviderTenant">AWS
   * API Reference</a></p>
   */
  virtual Model::GetProviderTenantOutcome GetProviderTenant(const Model::GetProviderTenantRequest& request) const;

  /**
   * A Callable wrapper for GetProviderTenant that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetProviderTenantRequestT = Model::GetProviderTenantRequest>
  Model::GetProviderTenantOutcomeCallable GetProviderTenantCallable(const GetProviderTenantRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::GetProviderTenant, request);
  }

  /**
   * An Async wrapper for GetProviderTenant that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetProviderTenantRequestT = Model::GetProviderTenantRequest>
  void GetProviderTenantAsync(const GetProviderTenantRequestT& request, const GetProviderTenantResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::GetProviderTenant, request, handler, context);
  }

  /**
   * <p>Retrieves the recommended policy to remediate a Security Hub finding.
   * <code>GetRecommendedPolicyV2</code> only supports findings for unused
   * permissions.</p> <p>If the Security Hub Essentials plan isn't enabled for your
   * account, or for the account that owns the finding, this operation returns an
   * <code>AccessDeniedException</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/GetRecommendedPolicyV2">AWS
   * API Reference</a></p>
   */
  virtual Model::GetRecommendedPolicyV2Outcome GetRecommendedPolicyV2(const Model::GetRecommendedPolicyV2Request& request) const;

  /**
   * A Callable wrapper for GetRecommendedPolicyV2 that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetRecommendedPolicyV2RequestT = Model::GetRecommendedPolicyV2Request>
  Model::GetRecommendedPolicyV2OutcomeCallable GetRecommendedPolicyV2Callable(const GetRecommendedPolicyV2RequestT& request) const {
    return SubmitCallable(&SecurityHubClient::GetRecommendedPolicyV2, request);
  }

  /**
   * An Async wrapper for GetRecommendedPolicyV2 that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetRecommendedPolicyV2RequestT = Model::GetRecommendedPolicyV2Request>
  void GetRecommendedPolicyV2Async(const GetRecommendedPolicyV2RequestT& request,
                                   const GetRecommendedPolicyV2ResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::GetRecommendedPolicyV2, request, handler, context);
  }

  /**
   * <p>Retrieves remediation targets for the account, or for all member accounts if
   * the caller is the delegated administrator. Results are sorted by priority,
   * highest first, and are paginated. Use <code>TargetUid</code> or
   * <code>MetadataUid</code> to scope the request to a single target or finding.</p>
   * <p>If the Security Hub Essentials plan isn't enabled for your account, this
   * operation returns an <code>AccessDeniedException</code>. It also returns an
   * <code>AccessDeniedException</code> if you specify a <code>TargetUid</code> that
   * belongs to an account without the Essentials plan. If you're the delegated
   * administrator, the results don't include member accounts that don't have the
   * Essentials plan enabled.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/GetRemediationsV2">AWS
   * API Reference</a></p>
   */
  virtual Model::GetRemediationsV2Outcome GetRemediationsV2(const Model::GetRemediationsV2Request& request = {}) const;

  /**
   * A Callable wrapper for GetRemediationsV2 that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetRemediationsV2RequestT = Model::GetRemediationsV2Request>
  Model::GetRemediationsV2OutcomeCallable GetRemediationsV2Callable(const GetRemediationsV2RequestT& request = {}) const {
    return SubmitCallable(&SecurityHubClient::GetRemediationsV2, request);
  }

  /**
   * An Async wrapper for GetRemediationsV2 that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetRemediationsV2RequestT = Model::GetRemediationsV2Request>
  void GetRemediationsV2Async(const GetRemediationsV2ResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                              const GetRemediationsV2RequestT& request = {}) const {
    return SubmitAsync(&SecurityHubClient::GetRemediationsV2, request, handler, context);
  }

  /**
   * <p>Retrieves statistical information about Amazon Web Services resources and
   * their associated security findings.</p> <p>You can use the <code>Scopes</code>
   * parameter to define the data boundary for the query. Currently,
   * <code>Scopes</code> supports <code>AwsOrganizations</code>, which lets you
   * aggregate resources from your entire organization or from specific
   * organizational units. Only the delegated administrator account can use
   * <code>Scopes</code>.</p> <p>If you set <code>GroupByField</code> to
   * <code>ResourceSubCategory</code>,
   * <code>ResourceInfo.AIDetails.HostResourceType</code>, or
   * <code>ResourceInfo.AIDetails.CanonicalId</code>, you must include a
   * <code>ResourceCategory</code> string filter with comparison set to
   * <code>EQUALS</code> and value <code>AI/ML</code> in the corresponding
   * <code>ResourceGroupByRule</code>.</p> <p>If the Security Hub Essentials plan
   * isn't enabled for your account, this operation returns an
   * <code>AccessDeniedException</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/GetResourcesStatisticsV2">AWS
   * API Reference</a></p>
   */
  virtual Model::GetResourcesStatisticsV2Outcome GetResourcesStatisticsV2(const Model::GetResourcesStatisticsV2Request& request) const;

  /**
   * A Callable wrapper for GetResourcesStatisticsV2 that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetResourcesStatisticsV2RequestT = Model::GetResourcesStatisticsV2Request>
  Model::GetResourcesStatisticsV2OutcomeCallable GetResourcesStatisticsV2Callable(const GetResourcesStatisticsV2RequestT& request) const {
    return SubmitCallable(&SecurityHubClient::GetResourcesStatisticsV2, request);
  }

  /**
   * An Async wrapper for GetResourcesStatisticsV2 that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetResourcesStatisticsV2RequestT = Model::GetResourcesStatisticsV2Request>
  void GetResourcesStatisticsV2Async(const GetResourcesStatisticsV2RequestT& request,
                                     const GetResourcesStatisticsV2ResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::GetResourcesStatisticsV2, request, handler, context);
  }

  /**
   * <p>Returns resource trend data based on the specified criteria. This operation
   * helps you analyze patterns and changes in resource compliance over time.</p>
   * <p>If the Security Hub Essentials plan isn't enabled for your account, this
   * operation returns an <code>AccessDeniedException</code>.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/GetResourcesTrendsV2">AWS
   * API Reference</a></p>
   */
  virtual Model::GetResourcesTrendsV2Outcome GetResourcesTrendsV2(const Model::GetResourcesTrendsV2Request& request) const;

  /**
   * A Callable wrapper for GetResourcesTrendsV2 that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetResourcesTrendsV2RequestT = Model::GetResourcesTrendsV2Request>
  Model::GetResourcesTrendsV2OutcomeCallable GetResourcesTrendsV2Callable(const GetResourcesTrendsV2RequestT& request) const {
    return SubmitCallable(&SecurityHubClient::GetResourcesTrendsV2, request);
  }

  /**
   * An Async wrapper for GetResourcesTrendsV2 that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetResourcesTrendsV2RequestT = Model::GetResourcesTrendsV2Request>
  void GetResourcesTrendsV2Async(const GetResourcesTrendsV2RequestT& request, const GetResourcesTrendsV2ResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::GetResourcesTrendsV2, request, handler, context);
  }

  /**
   * <p>Returns a list of resources.</p> <p>You can use the <code>Scopes</code>
   * parameter to define the data boundary for the query. Currently,
   * <code>Scopes</code> supports <code>AwsOrganizations</code>, which lets you
   * retrieve resources from your entire organization or from specific organizational
   * units. Only the delegated administrator account can use <code>Scopes</code>.</p>
   * <p>You can use the <code>Filters</code> parameter to refine results based on
   * resource attributes. You can use <code>Scopes</code> and <code>Filters</code>
   * independently or together. When both are provided, <code>Scopes</code> narrows
   * the data set first, and then <code>Filters</code> refines results within that
   * scoped data set.</p> <p>For AI/ML resources, the response includes the
   * <code>ResourceSubCategory</code> field. For self-hosted AI resources and their
   * host resources, the response also includes <code>ResourceInfo</code> with
   * AI-specific details. Self-hosted AI resources use a <code>ResourceType</code>
   * with the <code>SelfHosted::AI::</code> prefix, such as
   * <code>SelfHosted::AI::Model</code>, <code>SelfHosted::AI::Agent</code>,
   * <code>SelfHosted::AI::InferenceEndpoint</code>, and
   * <code>SelfHosted::AI::ExternalEndpoint</code>.</p> <p>If you filter by
   * <code>ResourceSubCategory</code>, you must also include a
   * <code>ResourceCategory</code> string filter with comparison set to
   * <code>EQUALS</code> and value <code>AI/ML</code> in the same request.</p> <p>If
   * the Security Hub Essentials plan isn't enabled for your account, this operation
   * returns an <code>AccessDeniedException</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/GetResourcesV2">AWS
   * API Reference</a></p>
   */
  virtual Model::GetResourcesV2Outcome GetResourcesV2(const Model::GetResourcesV2Request& request = {}) const;

  /**
   * A Callable wrapper for GetResourcesV2 that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetResourcesV2RequestT = Model::GetResourcesV2Request>
  Model::GetResourcesV2OutcomeCallable GetResourcesV2Callable(const GetResourcesV2RequestT& request = {}) const {
    return SubmitCallable(&SecurityHubClient::GetResourcesV2, request);
  }

  /**
   * An Async wrapper for GetResourcesV2 that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetResourcesV2RequestT = Model::GetResourcesV2Request>
  void GetResourcesV2Async(const GetResourcesV2ResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                           const GetResourcesV2RequestT& request = {}) const {
    return SubmitAsync(&SecurityHubClient::GetResourcesV2, request, handler, context);
  }

  /**
   * <p> Retrieves the definition of a security control. The definition includes the
   * control title, description, Region availability, parameter definitions, and
   * other details. </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/GetSecurityControlDefinition">AWS
   * API Reference</a></p>
   */
  virtual Model::GetSecurityControlDefinitionOutcome GetSecurityControlDefinition(
      const Model::GetSecurityControlDefinitionRequest& request) const;

  /**
   * A Callable wrapper for GetSecurityControlDefinition that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename GetSecurityControlDefinitionRequestT = Model::GetSecurityControlDefinitionRequest>
  Model::GetSecurityControlDefinitionOutcomeCallable GetSecurityControlDefinitionCallable(
      const GetSecurityControlDefinitionRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::GetSecurityControlDefinition, request);
  }

  /**
   * An Async wrapper for GetSecurityControlDefinition that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetSecurityControlDefinitionRequestT = Model::GetSecurityControlDefinitionRequest>
  void GetSecurityControlDefinitionAsync(const GetSecurityControlDefinitionRequestT& request,
                                         const GetSecurityControlDefinitionResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::GetSecurityControlDefinition, request, handler, context);
  }

  /**
   * <p>Returns a list of resources that contain a specific software package. You
   * identify the package with <code>PackageName</code> and <code>PackageType</code>.
   * To narrow the results to one version of the package, include
   * <code>PackageVersion</code>.</p> <p>You can use the <code>Scopes</code>
   * parameter to define the data boundary for the query. Currently,
   * <code>Scopes</code> supports <code>AwsOrganizations</code>. With
   * <code>AwsOrganizations</code>, you can retrieve resources from your entire
   * organization or from specific organizational units. Only the delegated
   * administrator account can use <code>Scopes</code>.</p> <p>You can use the
   * <code>Filters</code> parameter to further refine results based on resource
   * attributes, such as <code>ResourceType</code> or <code>Region</code>.</p>
   * <p>This operation returns paginated results. To retrieve additional results, use
   * the <code>NextToken</code> value from the previous response.</p> <p>If the
   * Security Hub Essentials plan isn't enabled for your account, this operation
   * returns an <code>AccessDeniedException</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/GetSoftwareResourcesV2">AWS
   * API Reference</a></p>
   */
  virtual Model::GetSoftwareResourcesV2Outcome GetSoftwareResourcesV2(const Model::GetSoftwareResourcesV2Request& request) const;

  /**
   * A Callable wrapper for GetSoftwareResourcesV2 that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetSoftwareResourcesV2RequestT = Model::GetSoftwareResourcesV2Request>
  Model::GetSoftwareResourcesV2OutcomeCallable GetSoftwareResourcesV2Callable(const GetSoftwareResourcesV2RequestT& request) const {
    return SubmitCallable(&SecurityHubClient::GetSoftwareResourcesV2, request);
  }

  /**
   * An Async wrapper for GetSoftwareResourcesV2 that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetSoftwareResourcesV2RequestT = Model::GetSoftwareResourcesV2Request>
  void GetSoftwareResourcesV2Async(const GetSoftwareResourcesV2RequestT& request,
                                   const GetSoftwareResourcesV2ResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::GetSoftwareResourcesV2, request, handler, context);
  }

  /**
   * <p>Retrieves aggregated counts of software packages installed on your resources,
   * grouped by a field that you specify. For example, you can return the most common
   * package types or the accounts with the most installed packages.</p> <p>Each
   * count is the number of package-to-resource pairs that match the grouping value.
   * A package installed on three resources contributes three to the count.</p>
   * <p>You can use the <code>Scopes</code> parameter to define the data boundary for
   * the query. Currently, <code>Scopes</code> supports
   * <code>AwsOrganizations</code>. With <code>AwsOrganizations</code>, you can
   * aggregate software from your entire organization or from specific organizational
   * units. Only the delegated administrator account can use <code>Scopes</code>.</p>
   * <p>This operation doesn't paginate. Use <code>MaxStatisticResults</code> to
   * control how many grouping values are returned.</p> <p>If the Security Hub
   * Essentials plan isn't enabled for your account, this operation returns an
   * <code>AccessDeniedException</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/GetSoftwareStatisticsV2">AWS
   * API Reference</a></p>
   */
  virtual Model::GetSoftwareStatisticsV2Outcome GetSoftwareStatisticsV2(const Model::GetSoftwareStatisticsV2Request& request) const;

  /**
   * A Callable wrapper for GetSoftwareStatisticsV2 that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetSoftwareStatisticsV2RequestT = Model::GetSoftwareStatisticsV2Request>
  Model::GetSoftwareStatisticsV2OutcomeCallable GetSoftwareStatisticsV2Callable(const GetSoftwareStatisticsV2RequestT& request) const {
    return SubmitCallable(&SecurityHubClient::GetSoftwareStatisticsV2, request);
  }

  /**
   * An Async wrapper for GetSoftwareStatisticsV2 that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetSoftwareStatisticsV2RequestT = Model::GetSoftwareStatisticsV2Request>
  void GetSoftwareStatisticsV2Async(const GetSoftwareStatisticsV2RequestT& request,
                                    const GetSoftwareStatisticsV2ResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::GetSoftwareStatisticsV2, request, handler, context);
  }

  /**
   * <p>Returns a list of software packages installed on your resources. Each result
   * identifies a package by name, version, and type, and includes the number of
   * resources that contain that package.</p> <p>You can use the <code>Scopes</code>
   * parameter to define the data boundary for the query. Currently,
   * <code>Scopes</code> supports <code>AwsOrganizations</code>. With
   * <code>AwsOrganizations</code>, you can retrieve software from your entire
   * organization or from specific organizational units. Only the delegated
   * administrator account can use <code>Scopes</code>.</p> <p>You can use the
   * <code>Filters</code> parameter to refine results based on package and resource
   * attributes. You can use <code>Scopes</code> and <code>Filters</code>
   * independently or together. When both are provided, <code>Scopes</code> narrows
   * the data set first, and then <code>Filters</code> refines results within that
   * scoped data set.</p> <p>To list the resources that contain a specific package,
   * use <code>GetSoftwareResourcesV2</code>. To get counts of software grouped by a
   * field, use <code>GetSoftwareStatisticsV2</code>.</p> <p>This operation returns
   * paginated results. To retrieve additional results, use the
   * <code>NextToken</code> value from the previous response.</p> <p>If the Security
   * Hub Essentials plan isn't enabled for your account, this operation returns an
   * <code>AccessDeniedException</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/GetSoftwareV2">AWS
   * API Reference</a></p>
   */
  virtual Model::GetSoftwareV2Outcome GetSoftwareV2(const Model::GetSoftwareV2Request& request = {}) const;

  /**
   * A Callable wrapper for GetSoftwareV2 that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetSoftwareV2RequestT = Model::GetSoftwareV2Request>
  Model::GetSoftwareV2OutcomeCallable GetSoftwareV2Callable(const GetSoftwareV2RequestT& request = {}) const {
    return SubmitCallable(&SecurityHubClient::GetSoftwareV2, request);
  }

  /**
   * An Async wrapper for GetSoftwareV2 that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetSoftwareV2RequestT = Model::GetSoftwareV2Request>
  void GetSoftwareV2Async(const GetSoftwareV2ResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                          const GetSoftwareV2RequestT& request = {}) const {
    return SubmitAsync(&SecurityHubClient::GetSoftwareV2, request, handler, context);
  }

  /**
   *  <p>We recommend using Organizations instead of Security Hub CSPM
   * invitations to manage your member accounts. For information, see <a
   * href="https://docs.aws.amazon.com/securityhub/latest/userguide/securityhub-accounts-orgs.html">Managing
   * Security Hub CSPM administrator and member accounts with Organizations</a> in
   * the <i>Security Hub CSPM User Guide</i>.</p>  <p>Invites other Amazon Web
   * Services accounts to become member accounts for the Security Hub CSPM
   * administrator account that the invitation is sent from.</p> <p>This operation is
   * only used to invite accounts that don't belong to an Amazon Web Services
   * organization. Organization accounts don't receive invitations.</p> <p>Before you
   * can use this action to invite a member, you must first use the
   * <code>CreateMembers</code> action to create the member account in Security Hub
   * CSPM.</p> <p>When the account owner enables Security Hub CSPM and accepts the
   * invitation to become a member account, the administrator account can view the
   * findings generated in the member account.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/InviteMembers">AWS
   * API Reference</a></p>
   */
  virtual Model::InviteMembersOutcome InviteMembers(const Model::InviteMembersRequest& request) const;

  /**
   * A Callable wrapper for InviteMembers that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename InviteMembersRequestT = Model::InviteMembersRequest>
  Model::InviteMembersOutcomeCallable InviteMembersCallable(const InviteMembersRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::InviteMembers, request);
  }

  /**
   * An Async wrapper for InviteMembers that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename InviteMembersRequestT = Model::InviteMembersRequest>
  void InviteMembersAsync(const InviteMembersRequestT& request, const InviteMembersResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::InviteMembers, request, handler, context);
  }

  /**
   * <p>Retrieves a list of V2 aggregators.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/ListAggregatorsV2">AWS
   * API Reference</a></p>
   */
  virtual Model::ListAggregatorsV2Outcome ListAggregatorsV2(const Model::ListAggregatorsV2Request& request = {}) const;

  /**
   * A Callable wrapper for ListAggregatorsV2 that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListAggregatorsV2RequestT = Model::ListAggregatorsV2Request>
  Model::ListAggregatorsV2OutcomeCallable ListAggregatorsV2Callable(const ListAggregatorsV2RequestT& request = {}) const {
    return SubmitCallable(&SecurityHubClient::ListAggregatorsV2, request);
  }

  /**
   * An Async wrapper for ListAggregatorsV2 that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListAggregatorsV2RequestT = Model::ListAggregatorsV2Request>
  void ListAggregatorsV2Async(const ListAggregatorsV2ResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                              const ListAggregatorsV2RequestT& request = {}) const {
    return SubmitAsync(&SecurityHubClient::ListAggregatorsV2, request, handler, context);
  }

  /**
   * <p> A list of automation rules and their metadata for the calling account.
   * </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/ListAutomationRules">AWS
   * API Reference</a></p>
   */
  virtual Model::ListAutomationRulesOutcome ListAutomationRules(const Model::ListAutomationRulesRequest& request = {}) const;

  /**
   * A Callable wrapper for ListAutomationRules that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListAutomationRulesRequestT = Model::ListAutomationRulesRequest>
  Model::ListAutomationRulesOutcomeCallable ListAutomationRulesCallable(const ListAutomationRulesRequestT& request = {}) const {
    return SubmitCallable(&SecurityHubClient::ListAutomationRules, request);
  }

  /**
   * An Async wrapper for ListAutomationRules that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListAutomationRulesRequestT = Model::ListAutomationRulesRequest>
  void ListAutomationRulesAsync(const ListAutomationRulesResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                const ListAutomationRulesRequestT& request = {}) const {
    return SubmitAsync(&SecurityHubClient::ListAutomationRules, request, handler, context);
  }

  /**
   * <p>Returns a list of automation rules and metadata for the calling
   * account.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/ListAutomationRulesV2">AWS
   * API Reference</a></p>
   */
  virtual Model::ListAutomationRulesV2Outcome ListAutomationRulesV2(const Model::ListAutomationRulesV2Request& request = {}) const;

  /**
   * A Callable wrapper for ListAutomationRulesV2 that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListAutomationRulesV2RequestT = Model::ListAutomationRulesV2Request>
  Model::ListAutomationRulesV2OutcomeCallable ListAutomationRulesV2Callable(const ListAutomationRulesV2RequestT& request = {}) const {
    return SubmitCallable(&SecurityHubClient::ListAutomationRulesV2, request);
  }

  /**
   * An Async wrapper for ListAutomationRulesV2 that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListAutomationRulesV2RequestT = Model::ListAutomationRulesV2Request>
  void ListAutomationRulesV2Async(const ListAutomationRulesV2ResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                  const ListAutomationRulesV2RequestT& request = {}) const {
    return SubmitAsync(&SecurityHubClient::ListAutomationRulesV2, request, handler, context);
  }

  /**
   * <p> Lists the configuration policies that the Security Hub CSPM delegated
   * administrator has created for your organization. Only the delegated
   * administrator can invoke this operation from the home Region. </p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/ListConfigurationPolicies">AWS
   * API Reference</a></p>
   */
  virtual Model::ListConfigurationPoliciesOutcome ListConfigurationPolicies(
      const Model::ListConfigurationPoliciesRequest& request = {}) const;

  /**
   * A Callable wrapper for ListConfigurationPolicies that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListConfigurationPoliciesRequestT = Model::ListConfigurationPoliciesRequest>
  Model::ListConfigurationPoliciesOutcomeCallable ListConfigurationPoliciesCallable(
      const ListConfigurationPoliciesRequestT& request = {}) const {
    return SubmitCallable(&SecurityHubClient::ListConfigurationPolicies, request);
  }

  /**
   * An Async wrapper for ListConfigurationPolicies that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListConfigurationPoliciesRequestT = Model::ListConfigurationPoliciesRequest>
  void ListConfigurationPoliciesAsync(const ListConfigurationPoliciesResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                      const ListConfigurationPoliciesRequestT& request = {}) const {
    return SubmitAsync(&SecurityHubClient::ListConfigurationPolicies, request, handler, context);
  }

  /**
   * <p> Provides information about the associations for your configuration policies
   * and self-managed behavior. Only the Security Hub CSPM delegated administrator
   * can invoke this operation from the home Region. </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/ListConfigurationPolicyAssociations">AWS
   * API Reference</a></p>
   */
  virtual Model::ListConfigurationPolicyAssociationsOutcome ListConfigurationPolicyAssociations(
      const Model::ListConfigurationPolicyAssociationsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListConfigurationPolicyAssociations that returns a future to the operation so that it can be executed in
   * parallel to other requests.
   */
  template <typename ListConfigurationPolicyAssociationsRequestT = Model::ListConfigurationPolicyAssociationsRequest>
  Model::ListConfigurationPolicyAssociationsOutcomeCallable ListConfigurationPolicyAssociationsCallable(
      const ListConfigurationPolicyAssociationsRequestT& request = {}) const {
    return SubmitCallable(&SecurityHubClient::ListConfigurationPolicyAssociations, request);
  }

  /**
   * An Async wrapper for ListConfigurationPolicyAssociations that queues the request into a thread executor and triggers associated
   * callback when operation has finished.
   */
  template <typename ListConfigurationPolicyAssociationsRequestT = Model::ListConfigurationPolicyAssociationsRequest>
  void ListConfigurationPolicyAssociationsAsync(const ListConfigurationPolicyAssociationsResponseReceivedHandler& handler,
                                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                                const ListConfigurationPolicyAssociationsRequestT& request = {}) const {
    return SubmitAsync(&SecurityHubClient::ListConfigurationPolicyAssociations, request, handler, context);
  }

  /**
   * <p>Lists the CSPM connectors and their metadata for the calling
   * account.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/ListConnectors">AWS
   * API Reference</a></p>
   */
  virtual Model::ListConnectorsOutcome ListConnectors(const Model::ListConnectorsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListConnectors that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListConnectorsRequestT = Model::ListConnectorsRequest>
  Model::ListConnectorsOutcomeCallable ListConnectorsCallable(const ListConnectorsRequestT& request = {}) const {
    return SubmitCallable(&SecurityHubClient::ListConnectors, request);
  }

  /**
   * An Async wrapper for ListConnectors that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListConnectorsRequestT = Model::ListConnectorsRequest>
  void ListConnectorsAsync(const ListConnectorsResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                           const ListConnectorsRequestT& request = {}) const {
    return SubmitAsync(&SecurityHubClient::ListConnectors, request, handler, context);
  }

  /**
   * <p>Grants permission to retrieve a list of connectorsV2 and their metadata for
   * the calling account.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/ListConnectorsV2">AWS
   * API Reference</a></p>
   */
  virtual Model::ListConnectorsV2Outcome ListConnectorsV2(const Model::ListConnectorsV2Request& request = {}) const;

  /**
   * A Callable wrapper for ListConnectorsV2 that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListConnectorsV2RequestT = Model::ListConnectorsV2Request>
  Model::ListConnectorsV2OutcomeCallable ListConnectorsV2Callable(const ListConnectorsV2RequestT& request = {}) const {
    return SubmitCallable(&SecurityHubClient::ListConnectorsV2, request);
  }

  /**
   * An Async wrapper for ListConnectorsV2 that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListConnectorsV2RequestT = Model::ListConnectorsV2Request>
  void ListConnectorsV2Async(const ListConnectorsV2ResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                             const ListConnectorsV2RequestT& request = {}) const {
    return SubmitAsync(&SecurityHubClient::ListConnectorsV2, request, handler, context);
  }

  /**
   * <p>Lists all findings-generating solutions (products) that you are subscribed to
   * receive findings from in Security Hub CSPM.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/ListEnabledProductsForImport">AWS
   * API Reference</a></p>
   */
  virtual Model::ListEnabledProductsForImportOutcome ListEnabledProductsForImport(
      const Model::ListEnabledProductsForImportRequest& request = {}) const;

  /**
   * A Callable wrapper for ListEnabledProductsForImport that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListEnabledProductsForImportRequestT = Model::ListEnabledProductsForImportRequest>
  Model::ListEnabledProductsForImportOutcomeCallable ListEnabledProductsForImportCallable(
      const ListEnabledProductsForImportRequestT& request = {}) const {
    return SubmitCallable(&SecurityHubClient::ListEnabledProductsForImport, request);
  }

  /**
   * An Async wrapper for ListEnabledProductsForImport that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListEnabledProductsForImportRequestT = Model::ListEnabledProductsForImportRequest>
  void ListEnabledProductsForImportAsync(const ListEnabledProductsForImportResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                         const ListEnabledProductsForImportRequestT& request = {}) const {
    return SubmitAsync(&SecurityHubClient::ListEnabledProductsForImport, request, handler, context);
  }

  /**
   * <p>Returns the findings export jobs in your account as a paginated list of
   * <code>ExportSummary</code> objects. You can filter the results by job
   * <code>Status</code> or <code>DataType</code>.</p> <p>To page through the
   * results, use the <code>MaxResults</code> and <code>NextToken</code> parameters.
   * If the response includes a <code>NextToken</code> value, pass it in a subsequent
   * request to retrieve the next page of results.</p> <p>Each
   * <code>ExportSummary</code> reports the output <code>Format</code> of the job but
   * not its full <code>OutputConfiguration</code>. To retrieve the filters and
   * selected fields that a job was started with, call
   * <code>GetExportJobV2</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/ListExportJobsV2">AWS
   * API Reference</a></p>
   */
  virtual Model::ListExportJobsV2Outcome ListExportJobsV2(const Model::ListExportJobsV2Request& request = {}) const;

  /**
   * A Callable wrapper for ListExportJobsV2 that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListExportJobsV2RequestT = Model::ListExportJobsV2Request>
  Model::ListExportJobsV2OutcomeCallable ListExportJobsV2Callable(const ListExportJobsV2RequestT& request = {}) const {
    return SubmitCallable(&SecurityHubClient::ListExportJobsV2, request);
  }

  /**
   * An Async wrapper for ListExportJobsV2 that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListExportJobsV2RequestT = Model::ListExportJobsV2Request>
  void ListExportJobsV2Async(const ListExportJobsV2ResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                             const ListExportJobsV2RequestT& request = {}) const {
    return SubmitAsync(&SecurityHubClient::ListExportJobsV2, request, handler, context);
  }

  /**
   * <p>Retrieves the exposure findings tied to a specific remediation target.
   * Results are sorted by previous severity, highest first, and are paginated.</p>
   * <p>If the Security Hub Essentials plan isn't enabled for your account, or for
   * the account that owns the remediation target, this operation returns an
   * <code>AccessDeniedException</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/ListExposuresByRemediationV2">AWS
   * API Reference</a></p>
   */
  virtual Model::ListExposuresByRemediationV2Outcome ListExposuresByRemediationV2(
      const Model::ListExposuresByRemediationV2Request& request) const;

  /**
   * A Callable wrapper for ListExposuresByRemediationV2 that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListExposuresByRemediationV2RequestT = Model::ListExposuresByRemediationV2Request>
  Model::ListExposuresByRemediationV2OutcomeCallable ListExposuresByRemediationV2Callable(
      const ListExposuresByRemediationV2RequestT& request) const {
    return SubmitCallable(&SecurityHubClient::ListExposuresByRemediationV2, request);
  }

  /**
   * An Async wrapper for ListExposuresByRemediationV2 that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListExposuresByRemediationV2RequestT = Model::ListExposuresByRemediationV2Request>
  void ListExposuresByRemediationV2Async(const ListExposuresByRemediationV2RequestT& request,
                                         const ListExposuresByRemediationV2ResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::ListExposuresByRemediationV2, request, handler, context);
  }

  /**
   * <p>If cross-Region aggregation is enabled, then
   * <code>ListFindingAggregators</code> returns the Amazon Resource Name (ARN) of
   * the finding aggregator. You can run this operation from any Amazon Web Services
   * Region.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/ListFindingAggregators">AWS
   * API Reference</a></p>
   */
  virtual Model::ListFindingAggregatorsOutcome ListFindingAggregators(const Model::ListFindingAggregatorsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListFindingAggregators that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListFindingAggregatorsRequestT = Model::ListFindingAggregatorsRequest>
  Model::ListFindingAggregatorsOutcomeCallable ListFindingAggregatorsCallable(const ListFindingAggregatorsRequestT& request = {}) const {
    return SubmitCallable(&SecurityHubClient::ListFindingAggregators, request);
  }

  /**
   * An Async wrapper for ListFindingAggregators that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListFindingAggregatorsRequestT = Model::ListFindingAggregatorsRequest>
  void ListFindingAggregatorsAsync(const ListFindingAggregatorsResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                   const ListFindingAggregatorsRequestT& request = {}) const {
    return SubmitAsync(&SecurityHubClient::ListFindingAggregators, request, handler, context);
  }

  /**
   * <p>Lists the free trial status of Security Hub features. A delegated Security
   * Hub administrator can list the status for accounts in its organization. Any
   * other account can list the status only for itself. Free trial status remains
   * available after a feature is disabled.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/ListFreeTrialStatusesV2">AWS
   * API Reference</a></p>
   */
  virtual Model::ListFreeTrialStatusesV2Outcome ListFreeTrialStatusesV2(const Model::ListFreeTrialStatusesV2Request& request = {}) const;

  /**
   * A Callable wrapper for ListFreeTrialStatusesV2 that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListFreeTrialStatusesV2RequestT = Model::ListFreeTrialStatusesV2Request>
  Model::ListFreeTrialStatusesV2OutcomeCallable ListFreeTrialStatusesV2Callable(const ListFreeTrialStatusesV2RequestT& request = {}) const {
    return SubmitCallable(&SecurityHubClient::ListFreeTrialStatusesV2, request);
  }

  /**
   * An Async wrapper for ListFreeTrialStatusesV2 that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListFreeTrialStatusesV2RequestT = Model::ListFreeTrialStatusesV2Request>
  void ListFreeTrialStatusesV2Async(const ListFreeTrialStatusesV2ResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                    const ListFreeTrialStatusesV2RequestT& request = {}) const {
    return SubmitAsync(&SecurityHubClient::ListFreeTrialStatusesV2, request, handler, context);
  }

  /**
   *  <p>We recommend using Organizations instead of Security Hub CSPM
   * invitations to manage your member accounts. For information, see <a
   * href="https://docs.aws.amazon.com/securityhub/latest/userguide/securityhub-accounts-orgs.html">Managing
   * Security Hub CSPM administrator and member accounts with Organizations</a> in
   * the <i>Security Hub CSPM User Guide</i>.</p>  <p>Lists all Security Hub
   * CSPM membership invitations that were sent to the calling account.</p> <p>Only
   * accounts that are managed by invitation can use this operation. Accounts that
   * are managed using the integration with Organizations don't receive
   * invitations.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/ListInvitations">AWS
   * API Reference</a></p>
   */
  virtual Model::ListInvitationsOutcome ListInvitations(const Model::ListInvitationsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListInvitations that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListInvitationsRequestT = Model::ListInvitationsRequest>
  Model::ListInvitationsOutcomeCallable ListInvitationsCallable(const ListInvitationsRequestT& request = {}) const {
    return SubmitCallable(&SecurityHubClient::ListInvitations, request);
  }

  /**
   * An Async wrapper for ListInvitations that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListInvitationsRequestT = Model::ListInvitationsRequest>
  void ListInvitationsAsync(const ListInvitationsResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                            const ListInvitationsRequestT& request = {}) const {
    return SubmitAsync(&SecurityHubClient::ListInvitations, request, handler, context);
  }

  /**
   * <p>Lists details about all member accounts for the current Security Hub CSPM
   * administrator account.</p> <p>The results include both member accounts that
   * belong to an organization and member accounts that were invited
   * manually.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/ListMembers">AWS
   * API Reference</a></p>
   */
  virtual Model::ListMembersOutcome ListMembers(const Model::ListMembersRequest& request = {}) const;

  /**
   * A Callable wrapper for ListMembers that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListMembersRequestT = Model::ListMembersRequest>
  Model::ListMembersOutcomeCallable ListMembersCallable(const ListMembersRequestT& request = {}) const {
    return SubmitCallable(&SecurityHubClient::ListMembers, request);
  }

  /**
   * An Async wrapper for ListMembers that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListMembersRequestT = Model::ListMembersRequest>
  void ListMembersAsync(const ListMembersResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                        const ListMembersRequestT& request = {}) const {
    return SubmitAsync(&SecurityHubClient::ListMembers, request, handler, context);
  }

  /**
   * <p>Lists the Security Hub CSPM administrator accounts. Can only be called by the
   * organization management account.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/ListOrganizationAdminAccounts">AWS
   * API Reference</a></p>
   */
  virtual Model::ListOrganizationAdminAccountsOutcome ListOrganizationAdminAccounts(
      const Model::ListOrganizationAdminAccountsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListOrganizationAdminAccounts that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListOrganizationAdminAccountsRequestT = Model::ListOrganizationAdminAccountsRequest>
  Model::ListOrganizationAdminAccountsOutcomeCallable ListOrganizationAdminAccountsCallable(
      const ListOrganizationAdminAccountsRequestT& request = {}) const {
    return SubmitCallable(&SecurityHubClient::ListOrganizationAdminAccounts, request);
  }

  /**
   * An Async wrapper for ListOrganizationAdminAccounts that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListOrganizationAdminAccountsRequestT = Model::ListOrganizationAdminAccountsRequest>
  void ListOrganizationAdminAccountsAsync(const ListOrganizationAdminAccountsResponseReceivedHandler& handler,
                                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                          const ListOrganizationAdminAccountsRequestT& request = {}) const {
    return SubmitAsync(&SecurityHubClient::ListOrganizationAdminAccounts, request, handler, context);
  }

  /**
   * <p>Returns a list of the provider deployments in your account. The results don't
   * include deleted deployments. Only the Security Hub delegated administrator
   * account can call this operation.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/ListProviderDeployments">AWS
   * API Reference</a></p>
   */
  virtual Model::ListProviderDeploymentsOutcome ListProviderDeployments(const Model::ListProviderDeploymentsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListProviderDeployments that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListProviderDeploymentsRequestT = Model::ListProviderDeploymentsRequest>
  Model::ListProviderDeploymentsOutcomeCallable ListProviderDeploymentsCallable(const ListProviderDeploymentsRequestT& request = {}) const {
    return SubmitCallable(&SecurityHubClient::ListProviderDeployments, request);
  }

  /**
   * An Async wrapper for ListProviderDeployments that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListProviderDeploymentsRequestT = Model::ListProviderDeploymentsRequest>
  void ListProviderDeploymentsAsync(const ListProviderDeploymentsResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                    const ListProviderDeploymentsRequestT& request = {}) const {
    return SubmitAsync(&SecurityHubClient::ListProviderDeployments, request, handler, context);
  }

  /**
   * <p>Returns a list of the provider tenants in your account. The results don't
   * include deleted tenants. Only the Security Hub delegated administrator account
   * can call this operation.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/ListProviderTenants">AWS
   * API Reference</a></p>
   */
  virtual Model::ListProviderTenantsOutcome ListProviderTenants(const Model::ListProviderTenantsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListProviderTenants that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListProviderTenantsRequestT = Model::ListProviderTenantsRequest>
  Model::ListProviderTenantsOutcomeCallable ListProviderTenantsCallable(const ListProviderTenantsRequestT& request = {}) const {
    return SubmitCallable(&SecurityHubClient::ListProviderTenants, request);
  }

  /**
   * An Async wrapper for ListProviderTenants that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListProviderTenantsRequestT = Model::ListProviderTenantsRequest>
  void ListProviderTenantsAsync(const ListProviderTenantsResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                const ListProviderTenantsRequestT& request = {}) const {
    return SubmitAsync(&SecurityHubClient::ListProviderTenants, request, handler, context);
  }

  /**
   * <p> Lists all of the security controls that apply to a specified standard.
   * </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/ListSecurityControlDefinitions">AWS
   * API Reference</a></p>
   */
  virtual Model::ListSecurityControlDefinitionsOutcome ListSecurityControlDefinitions(
      const Model::ListSecurityControlDefinitionsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListSecurityControlDefinitions that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListSecurityControlDefinitionsRequestT = Model::ListSecurityControlDefinitionsRequest>
  Model::ListSecurityControlDefinitionsOutcomeCallable ListSecurityControlDefinitionsCallable(
      const ListSecurityControlDefinitionsRequestT& request = {}) const {
    return SubmitCallable(&SecurityHubClient::ListSecurityControlDefinitions, request);
  }

  /**
   * An Async wrapper for ListSecurityControlDefinitions that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename ListSecurityControlDefinitionsRequestT = Model::ListSecurityControlDefinitionsRequest>
  void ListSecurityControlDefinitionsAsync(const ListSecurityControlDefinitionsResponseReceivedHandler& handler,
                                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                           const ListSecurityControlDefinitionsRequestT& request = {}) const {
    return SubmitAsync(&SecurityHubClient::ListSecurityControlDefinitions, request, handler, context);
  }

  /**
   * <p> Specifies whether a control is currently enabled or disabled in each enabled
   * standard in the calling account. </p> <p>This operation omits standards control
   * associations for standard subscriptions where
   * <code>StandardsControlsUpdatable</code> has value
   * <code>NOT_READY_FOR_UPDATES</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/ListStandardsControlAssociations">AWS
   * API Reference</a></p>
   */
  virtual Model::ListStandardsControlAssociationsOutcome ListStandardsControlAssociations(
      const Model::ListStandardsControlAssociationsRequest& request) const;

  /**
   * A Callable wrapper for ListStandardsControlAssociations that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename ListStandardsControlAssociationsRequestT = Model::ListStandardsControlAssociationsRequest>
  Model::ListStandardsControlAssociationsOutcomeCallable ListStandardsControlAssociationsCallable(
      const ListStandardsControlAssociationsRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::ListStandardsControlAssociations, request);
  }

  /**
   * An Async wrapper for ListStandardsControlAssociations that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename ListStandardsControlAssociationsRequestT = Model::ListStandardsControlAssociationsRequest>
  void ListStandardsControlAssociationsAsync(const ListStandardsControlAssociationsRequestT& request,
                                             const ListStandardsControlAssociationsResponseReceivedHandler& handler,
                                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::ListStandardsControlAssociations, request, handler, context);
  }

  /**
   * <p>Returns a list of tags associated with a resource.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/ListTagsForResource">AWS
   * API Reference</a></p>
   */
  virtual Model::ListTagsForResourceOutcome ListTagsForResource(const Model::ListTagsForResourceRequest& request) const;

  /**
   * A Callable wrapper for ListTagsForResource that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListTagsForResourceRequestT = Model::ListTagsForResourceRequest>
  Model::ListTagsForResourceOutcomeCallable ListTagsForResourceCallable(const ListTagsForResourceRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::ListTagsForResource, request);
  }

  /**
   * An Async wrapper for ListTagsForResource that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListTagsForResourceRequestT = Model::ListTagsForResourceRequest>
  void ListTagsForResourceAsync(const ListTagsForResourceRequestT& request, const ListTagsForResourceResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::ListTagsForResource, request, handler, context);
  }

  /**
   * <p>Reports the status of a provisioning request to Security Hub, and sends the
   * provider parameters. Security Hub sends a provisioning request to the provider
   * for a provider tenant or a provider deployment. Call this operation to respond
   * to it.</p> <p>Only the provider of an Extended plan product can call this
   * operation, from its registered Amazon Web Services account.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/PutProviderParameters">AWS
   * API Reference</a></p>
   */
  virtual Model::PutProviderParametersOutcome PutProviderParameters(const Model::PutProviderParametersRequest& request) const;

  /**
   * A Callable wrapper for PutProviderParameters that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename PutProviderParametersRequestT = Model::PutProviderParametersRequest>
  Model::PutProviderParametersOutcomeCallable PutProviderParametersCallable(const PutProviderParametersRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::PutProviderParameters, request);
  }

  /**
   * An Async wrapper for PutProviderParameters that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename PutProviderParametersRequestT = Model::PutProviderParametersRequest>
  void PutProviderParametersAsync(const PutProviderParametersRequestT& request, const PutProviderParametersResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::PutProviderParameters, request, handler, context);
  }

  /**
   * <p>Grants permission to complete the authorization based on input
   * parameters.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/RegisterConnectorV2">AWS
   * API Reference</a></p>
   */
  virtual Model::RegisterConnectorV2Outcome RegisterConnectorV2(const Model::RegisterConnectorV2Request& request) const;

  /**
   * A Callable wrapper for RegisterConnectorV2 that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename RegisterConnectorV2RequestT = Model::RegisterConnectorV2Request>
  Model::RegisterConnectorV2OutcomeCallable RegisterConnectorV2Callable(const RegisterConnectorV2RequestT& request) const {
    return SubmitCallable(&SecurityHubClient::RegisterConnectorV2, request);
  }

  /**
   * An Async wrapper for RegisterConnectorV2 that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename RegisterConnectorV2RequestT = Model::RegisterConnectorV2Request>
  void RegisterConnectorV2Async(const RegisterConnectorV2RequestT& request, const RegisterConnectorV2ResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::RegisterConnectorV2, request, handler, context);
  }

  /**
   * <p> Associates a target account, organizational unit, or the root with a
   * specified configuration. The target can be associated with a configuration
   * policy or self-managed behavior. Only the Security Hub CSPM delegated
   * administrator can invoke this operation from the home Region. </p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/StartConfigurationPolicyAssociation">AWS
   * API Reference</a></p>
   */
  virtual Model::StartConfigurationPolicyAssociationOutcome StartConfigurationPolicyAssociation(
      const Model::StartConfigurationPolicyAssociationRequest& request) const;

  /**
   * A Callable wrapper for StartConfigurationPolicyAssociation that returns a future to the operation so that it can be executed in
   * parallel to other requests.
   */
  template <typename StartConfigurationPolicyAssociationRequestT = Model::StartConfigurationPolicyAssociationRequest>
  Model::StartConfigurationPolicyAssociationOutcomeCallable StartConfigurationPolicyAssociationCallable(
      const StartConfigurationPolicyAssociationRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::StartConfigurationPolicyAssociation, request);
  }

  /**
   * An Async wrapper for StartConfigurationPolicyAssociation that queues the request into a thread executor and triggers associated
   * callback when operation has finished.
   */
  template <typename StartConfigurationPolicyAssociationRequestT = Model::StartConfigurationPolicyAssociationRequest>
  void StartConfigurationPolicyAssociationAsync(const StartConfigurationPolicyAssociationRequestT& request,
                                                const StartConfigurationPolicyAssociationResponseReceivedHandler& handler,
                                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::StartConfigurationPolicyAssociation, request, handler, context);
  }

  /**
   * <p> Disassociates a target account, organizational unit, or the root from a
   * specified configuration. When you disassociate a configuration from its target,
   * the target inherits the configuration of the closest parent. If there’s no
   * configuration to inherit, the target retains its settings but becomes a
   * self-managed account. A target can be disassociated from a configuration policy
   * or self-managed behavior. Only the Security Hub CSPM delegated administrator can
   * invoke this operation from the home Region. </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/StartConfigurationPolicyDisassociation">AWS
   * API Reference</a></p>
   */
  virtual Model::StartConfigurationPolicyDisassociationOutcome StartConfigurationPolicyDisassociation(
      const Model::StartConfigurationPolicyDisassociationRequest& request) const;

  /**
   * A Callable wrapper for StartConfigurationPolicyDisassociation that returns a future to the operation so that it can be executed in
   * parallel to other requests.
   */
  template <typename StartConfigurationPolicyDisassociationRequestT = Model::StartConfigurationPolicyDisassociationRequest>
  Model::StartConfigurationPolicyDisassociationOutcomeCallable StartConfigurationPolicyDisassociationCallable(
      const StartConfigurationPolicyDisassociationRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::StartConfigurationPolicyDisassociation, request);
  }

  /**
   * An Async wrapper for StartConfigurationPolicyDisassociation that queues the request into a thread executor and triggers associated
   * callback when operation has finished.
   */
  template <typename StartConfigurationPolicyDisassociationRequestT = Model::StartConfigurationPolicyDisassociationRequest>
  void StartConfigurationPolicyDisassociationAsync(const StartConfigurationPolicyDisassociationRequestT& request,
                                                   const StartConfigurationPolicyDisassociationResponseReceivedHandler& handler,
                                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::StartConfigurationPolicyDisassociation, request, handler, context);
  }

  /**
   * <p>Starts an ad hoc export job that writes Security Hub findings to an Amazon
   * Simple Storage Service (Amazon S3) bucket that you own. Because the export runs
   * asynchronously, this operation returns only the <code>ExportJobId</code> of the
   * new job; it doesn't wait for the export to finish. Use
   * <code>GetExportJobV2</code> to poll the job, and <code>ListExportJobsV2</code>
   * to view the export jobs in your account.</p> <p>Security Hub allows only one
   * export job in the <code>RUNNING</code> state per account at a time. If an export
   * job is already running, this operation returns a
   * <code>ServiceQuotaExceededException</code>. Wait for the running job to finish,
   * or cancel it with <code>CancelExportJobV2</code>, before you start a new
   * one.</p> <p>Specify the destination bucket and Amazon Web Services Key
   * Management Service (Amazon Web Services KMS) key in the <code>Destination</code>
   * parameter, and the output format (<code>CSV</code> or <code>OCSF_JSON</code>),
   * optional filters, and field selection in the <code>OutputConfiguration</code>
   * parameter. Before you call this operation, you must grant Security Hub
   * permission to write to your bucket and use your Amazon Web Services KMS key by
   * adding the bucket policy and key policy statements shown in the Examples
   * section.</p> <p>Two identities use your Amazon Web Services KMS key, and each
   * needs its own permission. Security Hub uses the key when it writes the export
   * objects to your bucket. The IAM principal that calls
   * <code>StartExportJobV2</code> must also have <code>kms:GenerateDataKey</code>
   * and <code>kms:Decrypt</code> permissions on the key. The Examples section shows
   * both grants.</p> <p>A delegated administrator can use the optional
   * <code>Scopes</code> parameter to export findings for specific organizations or
   * organizational units (OUs).</p> <p>To make the request idempotent, provide a
   * <code>ClientToken</code>. If you retry a <code>StartExportJobV2</code> request
   * with the same <code>ClientToken</code> and the same request parameters, Security
   * Hub returns the <code>ExportJobId</code> of the original job instead of starting
   * a new one. If you reuse a <code>ClientToken</code> with different request
   * parameters, this operation returns a
   * <code>ConflictException</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/StartExportJobV2">AWS
   * API Reference</a></p>
   */
  virtual Model::StartExportJobV2Outcome StartExportJobV2(const Model::StartExportJobV2Request& request) const;

  /**
   * A Callable wrapper for StartExportJobV2 that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename StartExportJobV2RequestT = Model::StartExportJobV2Request>
  Model::StartExportJobV2OutcomeCallable StartExportJobV2Callable(const StartExportJobV2RequestT& request) const {
    return SubmitCallable(&SecurityHubClient::StartExportJobV2, request);
  }

  /**
   * An Async wrapper for StartExportJobV2 that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename StartExportJobV2RequestT = Model::StartExportJobV2Request>
  void StartExportJobV2Async(const StartExportJobV2RequestT& request, const StartExportJobV2ResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::StartExportJobV2, request, handler, context);
  }

  /**
   * <p>Starts a provider deployment. Security Hub assumes the deployment invoker
   * role, and then creates or updates an CloudFormation stack from the template of
   * the provider. The deployment runs asynchronously. Use
   * <code>GetProviderDeployment</code> to monitor the status.</p> <p>Only the
   * Security Hub delegated administrator account can call this operation. You can
   * start a deployment if its status is <code>PENDING_DEPLOYMENT</code>,
   * <code>DEPLOYED</code>, or <code>DEPLOY_FAILED</code>. Start a deployment that is
   * <code>DEPLOYED</code> to run it again with the current provider parameters. For
   * more information, see <a
   * href="https://docs.aws.amazon.com/securityhub/latest/userguide/securityhub-v2-extended-plan-deployment.html">Deploying
   * Extended plan products with auto deployment</a> in the <i>Security Hub User
   * Guide</i>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/StartProviderDeployment">AWS
   * API Reference</a></p>
   */
  virtual Model::StartProviderDeploymentOutcome StartProviderDeployment(const Model::StartProviderDeploymentRequest& request) const;

  /**
   * A Callable wrapper for StartProviderDeployment that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename StartProviderDeploymentRequestT = Model::StartProviderDeploymentRequest>
  Model::StartProviderDeploymentOutcomeCallable StartProviderDeploymentCallable(const StartProviderDeploymentRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::StartProviderDeployment, request);
  }

  /**
   * An Async wrapper for StartProviderDeployment that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename StartProviderDeploymentRequestT = Model::StartProviderDeploymentRequest>
  void StartProviderDeploymentAsync(const StartProviderDeploymentRequestT& request,
                                    const StartProviderDeploymentResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::StartProviderDeployment, request, handler, context);
  }

  /**
   * <p>Adds one or more tags to a resource.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/TagResource">AWS
   * API Reference</a></p>
   */
  virtual Model::TagResourceOutcome TagResource(const Model::TagResourceRequest& request) const;

  /**
   * A Callable wrapper for TagResource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename TagResourceRequestT = Model::TagResourceRequest>
  Model::TagResourceOutcomeCallable TagResourceCallable(const TagResourceRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::TagResource, request);
  }

  /**
   * An Async wrapper for TagResource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename TagResourceRequestT = Model::TagResourceRequest>
  void TagResourceAsync(const TagResourceRequestT& request, const TagResourceResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::TagResource, request, handler, context);
  }

  /**
   * <p>Removes one or more tags from a resource.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/UntagResource">AWS
   * API Reference</a></p>
   */
  virtual Model::UntagResourceOutcome UntagResource(const Model::UntagResourceRequest& request) const;

  /**
   * A Callable wrapper for UntagResource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UntagResourceRequestT = Model::UntagResourceRequest>
  Model::UntagResourceOutcomeCallable UntagResourceCallable(const UntagResourceRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::UntagResource, request);
  }

  /**
   * An Async wrapper for UntagResource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UntagResourceRequestT = Model::UntagResourceRequest>
  void UntagResourceAsync(const UntagResourceRequestT& request, const UntagResourceResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::UntagResource, request, handler, context);
  }

  /**
   * <p>Updates the name and description of a custom action target in Security Hub
   * CSPM.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/UpdateActionTarget">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateActionTargetOutcome UpdateActionTarget(const Model::UpdateActionTargetRequest& request) const;

  /**
   * A Callable wrapper for UpdateActionTarget that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateActionTargetRequestT = Model::UpdateActionTargetRequest>
  Model::UpdateActionTargetOutcomeCallable UpdateActionTargetCallable(const UpdateActionTargetRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::UpdateActionTarget, request);
  }

  /**
   * An Async wrapper for UpdateActionTarget that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename UpdateActionTargetRequestT = Model::UpdateActionTargetRequest>
  void UpdateActionTargetAsync(const UpdateActionTargetRequestT& request, const UpdateActionTargetResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::UpdateActionTarget, request, handler, context);
  }

  /**
   * <p>Udpates the configuration for the Aggregator V2.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/UpdateAggregatorV2">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateAggregatorV2Outcome UpdateAggregatorV2(const Model::UpdateAggregatorV2Request& request) const;

  /**
   * A Callable wrapper for UpdateAggregatorV2 that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateAggregatorV2RequestT = Model::UpdateAggregatorV2Request>
  Model::UpdateAggregatorV2OutcomeCallable UpdateAggregatorV2Callable(const UpdateAggregatorV2RequestT& request) const {
    return SubmitCallable(&SecurityHubClient::UpdateAggregatorV2, request);
  }

  /**
   * An Async wrapper for UpdateAggregatorV2 that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename UpdateAggregatorV2RequestT = Model::UpdateAggregatorV2Request>
  void UpdateAggregatorV2Async(const UpdateAggregatorV2RequestT& request, const UpdateAggregatorV2ResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::UpdateAggregatorV2, request, handler, context);
  }

  /**
   * <p>Updates a V2 automation rule.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/UpdateAutomationRuleV2">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateAutomationRuleV2Outcome UpdateAutomationRuleV2(const Model::UpdateAutomationRuleV2Request& request) const;

  /**
   * A Callable wrapper for UpdateAutomationRuleV2 that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateAutomationRuleV2RequestT = Model::UpdateAutomationRuleV2Request>
  Model::UpdateAutomationRuleV2OutcomeCallable UpdateAutomationRuleV2Callable(const UpdateAutomationRuleV2RequestT& request) const {
    return SubmitCallable(&SecurityHubClient::UpdateAutomationRuleV2, request);
  }

  /**
   * An Async wrapper for UpdateAutomationRuleV2 that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateAutomationRuleV2RequestT = Model::UpdateAutomationRuleV2Request>
  void UpdateAutomationRuleV2Async(const UpdateAutomationRuleV2RequestT& request,
                                   const UpdateAutomationRuleV2ResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::UpdateAutomationRuleV2, request, handler, context);
  }

  /**
   * <p> Updates a configuration policy. Only the Security Hub CSPM delegated
   * administrator can invoke this operation from the home Region. </p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/UpdateConfigurationPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateConfigurationPolicyOutcome UpdateConfigurationPolicy(const Model::UpdateConfigurationPolicyRequest& request) const;

  /**
   * A Callable wrapper for UpdateConfigurationPolicy that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateConfigurationPolicyRequestT = Model::UpdateConfigurationPolicyRequest>
  Model::UpdateConfigurationPolicyOutcomeCallable UpdateConfigurationPolicyCallable(
      const UpdateConfigurationPolicyRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::UpdateConfigurationPolicy, request);
  }

  /**
   * An Async wrapper for UpdateConfigurationPolicy that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateConfigurationPolicyRequestT = Model::UpdateConfigurationPolicyRequest>
  void UpdateConfigurationPolicyAsync(const UpdateConfigurationPolicyRequestT& request,
                                      const UpdateConfigurationPolicyResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::UpdateConfigurationPolicy, request, handler, context);
  }

  /**
   * <p>Updates a CSPM connector's configuration, such as the scope or regions for
   * the connected cloud provider.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/UpdateConnector">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateConnectorOutcome UpdateConnector(const Model::UpdateConnectorRequest& request) const;

  /**
   * A Callable wrapper for UpdateConnector that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UpdateConnectorRequestT = Model::UpdateConnectorRequest>
  Model::UpdateConnectorOutcomeCallable UpdateConnectorCallable(const UpdateConnectorRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::UpdateConnector, request);
  }

  /**
   * An Async wrapper for UpdateConnector that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UpdateConnectorRequestT = Model::UpdateConnectorRequest>
  void UpdateConnectorAsync(const UpdateConnectorRequestT& request, const UpdateConnectorResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::UpdateConnector, request, handler, context);
  }

  /**
   * <p>Grants permission to update a connectorV2 based on its id and input
   * parameters.</p> <p>To update an Azure connector, the Security Hub Essentials
   * plan must be enabled for your account. Otherwise, this operation returns an
   * <code>AccessDeniedException</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/UpdateConnectorV2">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateConnectorV2Outcome UpdateConnectorV2(const Model::UpdateConnectorV2Request& request) const;

  /**
   * A Callable wrapper for UpdateConnectorV2 that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateConnectorV2RequestT = Model::UpdateConnectorV2Request>
  Model::UpdateConnectorV2OutcomeCallable UpdateConnectorV2Callable(const UpdateConnectorV2RequestT& request) const {
    return SubmitCallable(&SecurityHubClient::UpdateConnectorV2, request);
  }

  /**
   * An Async wrapper for UpdateConnectorV2 that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename UpdateConnectorV2RequestT = Model::UpdateConnectorV2Request>
  void UpdateConnectorV2Async(const UpdateConnectorV2RequestT& request, const UpdateConnectorV2ResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::UpdateConnectorV2, request, handler, context);
  }

  /**
   *  <p>The <i>aggregation Region</i> is now called the <i>home
   * Region</i>.</p>  <p>Updates cross-Region aggregation settings. You can
   * use this operation to update the Region linking mode and the list of included or
   * excluded Amazon Web Services Regions. However, you can't use this operation to
   * change the home Region.</p> <p>You can invoke this operation from the current
   * home Region only. </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/UpdateFindingAggregator">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateFindingAggregatorOutcome UpdateFindingAggregator(const Model::UpdateFindingAggregatorRequest& request) const;

  /**
   * A Callable wrapper for UpdateFindingAggregator that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateFindingAggregatorRequestT = Model::UpdateFindingAggregatorRequest>
  Model::UpdateFindingAggregatorOutcomeCallable UpdateFindingAggregatorCallable(const UpdateFindingAggregatorRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::UpdateFindingAggregator, request);
  }

  /**
   * An Async wrapper for UpdateFindingAggregator that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateFindingAggregatorRequestT = Model::UpdateFindingAggregatorRequest>
  void UpdateFindingAggregatorAsync(const UpdateFindingAggregatorRequestT& request,
                                    const UpdateFindingAggregatorResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::UpdateFindingAggregator, request, handler, context);
  }

  /**
   * <p> <code>UpdateFindings</code> is a deprecated operation. Instead of
   * <code>UpdateFindings</code>, use the <code>BatchUpdateFindings</code>
   * operation.</p> <p>The <code>UpdateFindings</code> operation updates the
   * <code>Note</code> and <code>RecordState</code> of the Security Hub CSPM
   * aggregated findings that the filter attributes specify. Any member account that
   * can view the finding can also see the update to the finding.</p> <p>Finding
   * updates made with <code>UpdateFindings</code> aren't persisted if the same
   * finding is later updated by the finding provider through the
   * <code>BatchImportFindings</code> operation. In addition, Security Hub CSPM
   * doesn't record updates made with <code>UpdateFindings</code> in the finding
   * history.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/UpdateFindings">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateFindingsOutcome UpdateFindings(const Model::UpdateFindingsRequest& request) const;

  /**
   * A Callable wrapper for UpdateFindings that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UpdateFindingsRequestT = Model::UpdateFindingsRequest>
  Model::UpdateFindingsOutcomeCallable UpdateFindingsCallable(const UpdateFindingsRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::UpdateFindings, request);
  }

  /**
   * An Async wrapper for UpdateFindings that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UpdateFindingsRequestT = Model::UpdateFindingsRequest>
  void UpdateFindingsAsync(const UpdateFindingsRequestT& request, const UpdateFindingsResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::UpdateFindings, request, handler, context);
  }

  /**
   * <p>Updates the Security Hub CSPM insight identified by the specified insight
   * ARN.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/UpdateInsight">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateInsightOutcome UpdateInsight(const Model::UpdateInsightRequest& request) const;

  /**
   * A Callable wrapper for UpdateInsight that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UpdateInsightRequestT = Model::UpdateInsightRequest>
  Model::UpdateInsightOutcomeCallable UpdateInsightCallable(const UpdateInsightRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::UpdateInsight, request);
  }

  /**
   * An Async wrapper for UpdateInsight that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UpdateInsightRequestT = Model::UpdateInsightRequest>
  void UpdateInsightAsync(const UpdateInsightRequestT& request, const UpdateInsightResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::UpdateInsight, request, handler, context);
  }

  /**
   * <p>Updates the configuration of your organization in Security Hub CSPM. Only the
   * Security Hub CSPM administrator account can invoke this operation.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/UpdateOrganizationConfiguration">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateOrganizationConfigurationOutcome UpdateOrganizationConfiguration(
      const Model::UpdateOrganizationConfigurationRequest& request) const;

  /**
   * A Callable wrapper for UpdateOrganizationConfiguration that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename UpdateOrganizationConfigurationRequestT = Model::UpdateOrganizationConfigurationRequest>
  Model::UpdateOrganizationConfigurationOutcomeCallable UpdateOrganizationConfigurationCallable(
      const UpdateOrganizationConfigurationRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::UpdateOrganizationConfiguration, request);
  }

  /**
   * An Async wrapper for UpdateOrganizationConfiguration that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename UpdateOrganizationConfigurationRequestT = Model::UpdateOrganizationConfigurationRequest>
  void UpdateOrganizationConfigurationAsync(const UpdateOrganizationConfigurationRequestT& request,
                                            const UpdateOrganizationConfigurationResponseReceivedHandler& handler,
                                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::UpdateOrganizationConfiguration, request, handler, context);
  }

  /**
   * <p>Updates a provider deployment. Specify only the parameters that you want to
   * change. The update doesn't change the resources in your accounts. The changes
   * apply the next time the deployment starts, when you call
   * <code>StartProviderDeployment</code> or when Security Hub starts it
   * automatically.</p> <p>Only the Security Hub delegated administrator account can
   * call this operation. You can't update a deployment if its status is
   * <code>CAPABILITY_PROVISIONING_IN_PROGRESS</code>, <code>DEPLOYING</code>,
   * <code>DELETING</code>, or <code>DELETE_FAILED</code>. For more information, see
   * <a
   * href="https://docs.aws.amazon.com/securityhub/latest/userguide/securityhub-v2-extended-plan-deployment-update.html#securityhub-v2-extended-plan-deployment-setup-update">Updating
   * a deployment</a> in the <i>Security Hub User Guide</i>.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/UpdateProviderDeployment">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateProviderDeploymentOutcome UpdateProviderDeployment(const Model::UpdateProviderDeploymentRequest& request) const;

  /**
   * A Callable wrapper for UpdateProviderDeployment that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateProviderDeploymentRequestT = Model::UpdateProviderDeploymentRequest>
  Model::UpdateProviderDeploymentOutcomeCallable UpdateProviderDeploymentCallable(const UpdateProviderDeploymentRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::UpdateProviderDeployment, request);
  }

  /**
   * An Async wrapper for UpdateProviderDeployment that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateProviderDeploymentRequestT = Model::UpdateProviderDeploymentRequest>
  void UpdateProviderDeploymentAsync(const UpdateProviderDeploymentRequestT& request,
                                     const UpdateProviderDeploymentResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::UpdateProviderDeployment, request, handler, context);
  }

  /**
   * <p>Updates a provider tenant. Use this operation to change the key that Security
   * Hub uses to encrypt your tenant data, or to try again after the tenant status is
   * <code>PROVIDER_PROVISIONING_FAILED</code>. You can't change the tenant data.</p>
   * <p>Only the Security Hub delegated administrator account can call this
   * operation. You can update a tenant only if its status is
   * <code>PROVIDER_PROVISIONING_COMPLETED</code> or
   * <code>PROVIDER_PROVISIONING_FAILED</code>. For more information, see <a
   * href="https://docs.aws.amazon.com/securityhub/latest/userguide/securityhub-v2-extended-plan-deployment-key-policy.html">Encryption
   * at rest for Extended plan tenant data</a> in the <i>Security Hub User
   * Guide</i>.</p> <p>If the customer managed key that currently encrypts the tenant
   * data is disabled, scheduled for deletion, or deleted, this operation returns a
   * <code>ConflictException</code>. For how to restore access, see <a
   * href="https://docs.aws.amazon.com/securityhub/latest/userguide/securityhub-v2-extended-plan-deployment-key-policy.html#securityhub-v2-extended-plan-deployment-key-policy-availability">Key
   * availability</a> in the <i>Security Hub User Guide</i>.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/UpdateProviderTenant">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateProviderTenantOutcome UpdateProviderTenant(const Model::UpdateProviderTenantRequest& request) const;

  /**
   * A Callable wrapper for UpdateProviderTenant that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateProviderTenantRequestT = Model::UpdateProviderTenantRequest>
  Model::UpdateProviderTenantOutcomeCallable UpdateProviderTenantCallable(const UpdateProviderTenantRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::UpdateProviderTenant, request);
  }

  /**
   * An Async wrapper for UpdateProviderTenant that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateProviderTenantRequestT = Model::UpdateProviderTenantRequest>
  void UpdateProviderTenantAsync(const UpdateProviderTenantRequestT& request, const UpdateProviderTenantResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::UpdateProviderTenant, request, handler, context);
  }

  /**
   * <p> Updates the properties of a security control. </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/UpdateSecurityControl">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateSecurityControlOutcome UpdateSecurityControl(const Model::UpdateSecurityControlRequest& request) const;

  /**
   * A Callable wrapper for UpdateSecurityControl that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateSecurityControlRequestT = Model::UpdateSecurityControlRequest>
  Model::UpdateSecurityControlOutcomeCallable UpdateSecurityControlCallable(const UpdateSecurityControlRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::UpdateSecurityControl, request);
  }

  /**
   * An Async wrapper for UpdateSecurityControl that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateSecurityControlRequestT = Model::UpdateSecurityControlRequest>
  void UpdateSecurityControlAsync(const UpdateSecurityControlRequestT& request, const UpdateSecurityControlResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::UpdateSecurityControl, request, handler, context);
  }

  /**
   * <p>Updates configuration options for Security Hub CSPM.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/UpdateSecurityHubConfiguration">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateSecurityHubConfigurationOutcome UpdateSecurityHubConfiguration(
      const Model::UpdateSecurityHubConfigurationRequest& request = {}) const;

  /**
   * A Callable wrapper for UpdateSecurityHubConfiguration that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename UpdateSecurityHubConfigurationRequestT = Model::UpdateSecurityHubConfigurationRequest>
  Model::UpdateSecurityHubConfigurationOutcomeCallable UpdateSecurityHubConfigurationCallable(
      const UpdateSecurityHubConfigurationRequestT& request = {}) const {
    return SubmitCallable(&SecurityHubClient::UpdateSecurityHubConfiguration, request);
  }

  /**
   * An Async wrapper for UpdateSecurityHubConfiguration that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename UpdateSecurityHubConfigurationRequestT = Model::UpdateSecurityHubConfigurationRequest>
  void UpdateSecurityHubConfigurationAsync(const UpdateSecurityHubConfigurationResponseReceivedHandler& handler,
                                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                           const UpdateSecurityHubConfigurationRequestT& request = {}) const {
    return SubmitAsync(&SecurityHubClient::UpdateSecurityHubConfiguration, request, handler, context);
  }

  /**
   * <p>Changes the Security Hub plan for your account in the current Amazon Web
   * Services Region. To change the plan, you must first enable Security Hub by
   * calling <code>EnableSecurityHubV2</code>.</p> <p>The operation is idempotent: if
   * the account already uses the plan that you specify, no change is made. If
   * another request changes the plan at the same time, the request fails with a
   * <code>ConflictException</code>, and you can retry it. After a successful
   * request, <code>DescribeSecurityHubV2</code> can take a short time to return the
   * new plan.</p> <p>If an organization policy sets a plan for your account in the
   * current Amazon Web Services Region, you must specify that same plan. To use a
   * different plan, update the organization policy.</p> <p>Some opt-in features,
   * such as <code>NETWORK_SCANNING</code>, are available only with the
   * <code>SECURITYHUB_ESSENTIALS</code> plan. When you change the plan to
   * <code>SECURITYHUB</code>, Security Hub disables these features first, which
   * requires permission to call the <code>DisableSecurityHubFeatureV2</code>
   * operation; if a feature can't be disabled, for example because an organization
   * policy manages it, the request fails with a <code>ConflictException</code> and
   * the plan doesn't change.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/UpdateSecurityHubV2">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateSecurityHubV2Outcome UpdateSecurityHubV2(const Model::UpdateSecurityHubV2Request& request) const;

  /**
   * A Callable wrapper for UpdateSecurityHubV2 that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateSecurityHubV2RequestT = Model::UpdateSecurityHubV2Request>
  Model::UpdateSecurityHubV2OutcomeCallable UpdateSecurityHubV2Callable(const UpdateSecurityHubV2RequestT& request) const {
    return SubmitCallable(&SecurityHubClient::UpdateSecurityHubV2, request);
  }

  /**
   * An Async wrapper for UpdateSecurityHubV2 that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename UpdateSecurityHubV2RequestT = Model::UpdateSecurityHubV2Request>
  void UpdateSecurityHubV2Async(const UpdateSecurityHubV2RequestT& request, const UpdateSecurityHubV2ResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::UpdateSecurityHubV2, request, handler, context);
  }

  /**
   * <p>Used to control whether an individual security standard control is enabled or
   * disabled.</p> <p>Calls to this operation return a
   * <code>RESOURCE_NOT_FOUND_EXCEPTION</code> error when the standard subscription
   * for the control has <code>StandardsControlsUpdatable</code> value
   * <code>NOT_READY_FOR_UPDATES</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/UpdateStandardsControl">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateStandardsControlOutcome UpdateStandardsControl(const Model::UpdateStandardsControlRequest& request) const;

  /**
   * A Callable wrapper for UpdateStandardsControl that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateStandardsControlRequestT = Model::UpdateStandardsControlRequest>
  Model::UpdateStandardsControlOutcomeCallable UpdateStandardsControlCallable(const UpdateStandardsControlRequestT& request) const {
    return SubmitCallable(&SecurityHubClient::UpdateStandardsControl, request);
  }

  /**
   * An Async wrapper for UpdateStandardsControl that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateStandardsControlRequestT = Model::UpdateStandardsControlRequest>
  void UpdateStandardsControlAsync(const UpdateStandardsControlRequestT& request,
                                   const UpdateStandardsControlResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&SecurityHubClient::UpdateStandardsControl, request, handler, context);
  }

  virtual void OverrideEndpoint(const Aws::String& endpoint);
  virtual std::shared_ptr<SecurityHubEndpointProviderBase>& accessEndpointProvider();

 private:
  friend class Aws::Client::ClientWithAsyncTemplateMethods<SecurityHubClient>;
  void init(const SecurityHubClientConfiguration& clientConfiguration);

  typedef Aws::Utils::Outcome<Aws::AmazonWebServiceResult<RESPONSE>, SecurityHubError> InvokeOperationOutcome;

  InvokeOperationOutcome InvokeServiceOperation(const AmazonWebServiceRequest& request,
                                                const std::function<void(Aws::Endpoint::ResolveEndpointOutcome&)>& resolveUri,
                                                Aws::Http::HttpMethod httpMethod) const;

  SecurityHubClientConfiguration m_clientConfiguration;
  std::shared_ptr<SecurityHubEndpointProviderBase> m_endpointProvider;
};

}  // namespace SecurityHub
}  // namespace Aws
