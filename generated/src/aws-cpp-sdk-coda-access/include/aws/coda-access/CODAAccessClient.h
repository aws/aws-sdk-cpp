/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda-access/CODAAccessPaginationBase.h>
#include <aws/coda-access/CODAAccessServiceClientModel.h>
#include <aws/coda-access/CODAAccessWaiter.h>
#include <aws/coda-access/CODAAccess_EXPORTS.h>
#include <aws/core/client/AWSClient.h>
#include <aws/core/client/AWSClientAsyncCRTP.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>

namespace Aws {
namespace CODAAccess {
/**
 * <p>Amazon Web Services IAM CODA Access provides access to the IAM role that a
 * capability grant has in its linked account. An operator is a principal that an
 * access group's resource policy allows to call IssueGrantContext. The operator
 * specifies an access group and a capability grant. If the access group's resource
 * policy allows the operator, the grant is associated with the access group, the
 * grant is <code>ACTIVE</code>, and its delegation is <code>ACCEPTED</code>, IAM
 * CODA returns a grant context, which the operator presents to the STS AssumeRole
 * operation to obtain credentials. No grant context is issued for a
 * <code>DELEGATION_ONLY</code> grant, which has no role. Capability providers call
 * the IssueGrantContext operation of IAM CODA Capability instead. To manage
 * capabilities, delegations, and access groups, use the IAM CODA API.</p>
 */
class AWS_CODAACCESS_API CODAAccessClient : public Aws::Client::AWSJsonClient,
                                            public Aws::Client::ClientWithAsyncTemplateMethods<CODAAccessClient>,
                                            public CODAAccessPaginationBase<CODAAccessClient>,
                                            public CODAAccessWaiter<CODAAccessClient> {
 public:
  typedef Aws::Client::AWSJsonClient BASECLASS;
  static const char* GetServiceName();
  static const char* GetAllocationTag();

  typedef CODAAccessClientConfiguration ClientConfigurationType;
  typedef CODAAccessEndpointProvider EndpointProviderType;

  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  CODAAccessClient(
      const Aws::CODAAccess::CODAAccessClientConfiguration& clientConfiguration = Aws::CODAAccess::CODAAccessClientConfiguration(),
      std::shared_ptr<CODAAccessEndpointProviderBase> endpointProvider = nullptr);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  CODAAccessClient(
      const Aws::Auth::AWSCredentials& credentials, std::shared_ptr<CODAAccessEndpointProviderBase> endpointProvider = nullptr,
      const Aws::CODAAccess::CODAAccessClientConfiguration& clientConfiguration = Aws::CODAAccess::CODAAccessClientConfiguration());

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  CODAAccessClient(
      const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
      std::shared_ptr<CODAAccessEndpointProviderBase> endpointProvider = nullptr,
      const Aws::CODAAccess::CODAAccessClientConfiguration& clientConfiguration = Aws::CODAAccess::CODAAccessClientConfiguration());

  /* Legacy constructors due deprecation */
  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  CODAAccessClient(const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  CODAAccessClient(const Aws::Auth::AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  CODAAccessClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                   const Aws::Client::ClientConfiguration& clientConfiguration);

  /* End of legacy constructors due deprecation */
  virtual ~CODAAccessClient();

  /**
   * <p>Returns a grant context for a capability grant. To assume the grant's role,
   * call the STS AssumeRole operation with the grant context's <code>RoleArn</code>
   * as the role to assume and its <code>ProvidedContext</code> as an entry in
   * <code>ProvidedContexts</code>. You must have permission for
   * <code>sts:AssumeRole</code> and <code>sts:SetContext</code> on the role.</p>
   * <p>The access group's resource policy must allow you, and the grant must be
   * associated with the access group. The grant must be <code>ACTIVE</code> and of
   * type <code>DELEGATION_AND_ACCESS</code>, and its delegation must be
   * <code>ACCEPTED</code> and not about to expire. Otherwise, or if the access group
   * or the grant does not exist or is not in your account, the operation fails with
   * <code>AccessDeniedException</code>. The session context mapping of your account
   * must set <code>Operator</code> and <code>OperatorEntity</code>, and both must
   * resolve for the calling principal; otherwise, the operation fails with
   * <code>ValidationException</code>.</p> <p>The grant context is valid only for the
   * calling principal and only for the role in its <code>RoleArn</code>. The session
   * that you obtain lasts up to 1 hour and ends no later than the delegation's
   * <code>ExpiresAt</code>. IAM CODA does not issue credentials, and a grant context
   * does not guarantee that the role's trust policy allows you to assume the role.
   * Each call returns a new grant context, and an unused grant context
   * expires.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/coda-access-2026-10-07/IssueGrantContext">AWS
   * API Reference</a></p>
   */
  virtual Model::IssueGrantContextOutcome IssueGrantContext(const Model::IssueGrantContextRequest& request) const;

  /**
   * A Callable wrapper for IssueGrantContext that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename IssueGrantContextRequestT = Model::IssueGrantContextRequest>
  Model::IssueGrantContextOutcomeCallable IssueGrantContextCallable(const IssueGrantContextRequestT& request) const {
    return SubmitCallable(&CODAAccessClient::IssueGrantContext, request);
  }

  /**
   * An Async wrapper for IssueGrantContext that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename IssueGrantContextRequestT = Model::IssueGrantContextRequest>
  void IssueGrantContextAsync(const IssueGrantContextRequestT& request, const IssueGrantContextResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&CODAAccessClient::IssueGrantContext, request, handler, context);
  }

  virtual void OverrideEndpoint(const Aws::String& endpoint);
  virtual std::shared_ptr<CODAAccessEndpointProviderBase>& accessEndpointProvider();

 private:
  friend class Aws::Client::ClientWithAsyncTemplateMethods<CODAAccessClient>;
  void init(const CODAAccessClientConfiguration& clientConfiguration);

  typedef Aws::Utils::Outcome<Aws::AmazonWebServiceResult<RESPONSE>, CODAAccessError> InvokeOperationOutcome;

  InvokeOperationOutcome InvokeServiceOperation(const AmazonWebServiceRequest& request, Aws::Http::HttpMethod httpMethod) const;

  CODAAccessClientConfiguration m_clientConfiguration;
  std::shared_ptr<CODAAccessEndpointProviderBase> m_endpointProvider;
};

}  // namespace CODAAccess
}  // namespace Aws
