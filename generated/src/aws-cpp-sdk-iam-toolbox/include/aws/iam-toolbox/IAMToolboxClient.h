/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/client/AWSClient.h>
#include <aws/core/client/AWSClientAsyncCRTP.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/iam-toolbox/IAMToolboxPaginationBase.h>
#include <aws/iam-toolbox/IAMToolboxServiceClientModel.h>
#include <aws/iam-toolbox/IAMToolboxWaiter.h>
#include <aws/iam-toolbox/IAMToolbox_EXPORTS.h>

namespace Aws {
namespace IAMToolbox {
/**
 * <p>Contains APIs to work with AWS Identity and Access Management (IAM).</p>
 */
class AWS_IAMTOOLBOX_API IAMToolboxClient : public Aws::Client::AWSJsonClient,
                                            public Aws::Client::ClientWithAsyncTemplateMethods<IAMToolboxClient>,
                                            public IAMToolboxPaginationBase<IAMToolboxClient>,
                                            public IAMToolboxWaiter<IAMToolboxClient> {
 public:
  typedef Aws::Client::AWSJsonClient BASECLASS;
  static const char* GetServiceName();
  static const char* GetAllocationTag();

  typedef IAMToolboxClientConfiguration ClientConfigurationType;
  typedef IAMToolboxEndpointProvider EndpointProviderType;

  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  IAMToolboxClient(
      const Aws::IAMToolbox::IAMToolboxClientConfiguration& clientConfiguration = Aws::IAMToolbox::IAMToolboxClientConfiguration(),
      std::shared_ptr<IAMToolboxEndpointProviderBase> endpointProvider = nullptr);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  IAMToolboxClient(
      const Aws::Auth::AWSCredentials& credentials, std::shared_ptr<IAMToolboxEndpointProviderBase> endpointProvider = nullptr,
      const Aws::IAMToolbox::IAMToolboxClientConfiguration& clientConfiguration = Aws::IAMToolbox::IAMToolboxClientConfiguration());

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  IAMToolboxClient(
      const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
      std::shared_ptr<IAMToolboxEndpointProviderBase> endpointProvider = nullptr,
      const Aws::IAMToolbox::IAMToolboxClientConfiguration& clientConfiguration = Aws::IAMToolbox::IAMToolboxClientConfiguration());

  /* Legacy constructors due deprecation */
  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  IAMToolboxClient(const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  IAMToolboxClient(const Aws::Auth::AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  IAMToolboxClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
                   const Aws::Client::ClientConfiguration& clientConfiguration);

  /* End of legacy constructors due deprecation */
  virtual ~IAMToolboxClient();

  /**
   * <p>Retrieves the authorization details for a specific access denied request. The
   * details include the request context, the evaluations performed, and the policies
   * that were evaluated.</p> <p>Use this operation to understand why a request was
   * denied. Supported services include an authorization ID in the access denied
   * error message. Pass that ID to this operation to retrieve the details.</p> <p>To
   * retrieve the content for a policy in the <code>policies</code> list, call
   * <code>GetRequestAuthorizationPolicy</code>.</p> <p>To test how the request would
   * evaluate with one or more replacement policy documents, call
   * <code>TestRequestAuthorizationPolicies</code>.</p> <p>Authorization details are
   * available for at least 24 hours after the denial.</p> <p>To use this operation,
   * you must have the <code>iam:GetRequestAuthorizationDetails</code>
   * permission.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/iam-toolbox-2018-05-10/GetRequestAuthorizationDetails">AWS
   * API Reference</a></p>
   */
  virtual Model::GetRequestAuthorizationDetailsOutcome GetRequestAuthorizationDetails(
      const Model::GetRequestAuthorizationDetailsRequest& request) const;

  /**
   * A Callable wrapper for GetRequestAuthorizationDetails that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename GetRequestAuthorizationDetailsRequestT = Model::GetRequestAuthorizationDetailsRequest>
  Model::GetRequestAuthorizationDetailsOutcomeCallable GetRequestAuthorizationDetailsCallable(
      const GetRequestAuthorizationDetailsRequestT& request) const {
    return SubmitCallable(&IAMToolboxClient::GetRequestAuthorizationDetails, request);
  }

  /**
   * An Async wrapper for GetRequestAuthorizationDetails that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename GetRequestAuthorizationDetailsRequestT = Model::GetRequestAuthorizationDetailsRequest>
  void GetRequestAuthorizationDetailsAsync(const GetRequestAuthorizationDetailsRequestT& request,
                                           const GetRequestAuthorizationDetailsResponseReceivedHandler& handler,
                                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&IAMToolboxClient::GetRequestAuthorizationDetails, request, handler, context);
  }

  /**
   * <p>Retrieves a policy that was evaluated for a specific access denied request.
   * The operation returns the structured JSON document of the policy that was
   * captured with the original authorization request. It doesn't retrieve the
   * current version of the policy.</p> <p>For some AWS services and policy types,
   * IAM might internally use an optimized version of the policy. The optimized
   * policy contains only the parts of the policy that are necessary to evaluate the
   * request. The optimization doesn't change the result of the evaluation. The
   * returned policy document can differ from the original policy in the following
   * ways:</p> <ul> <li> <p>Statements that apply to services that aren't involved in
   * the authorization might be missing.</p> </li> <li> <p>In the statements that
   * remain, the <code>Action</code> element might list         only the actions
   * required by the service to authorize your request.</p> </li> <li> <p>If no
   * statement is necessary to evaluate the request, IAM might replace the entire
   * content of the policy with a single statement that has the <code>Sid</code>
   * value <code>DummyImplicitDeny</code>. This statement uses <code>"Effect":
   * "Allow"</code> with <code>"NotAction": "*"</code>, so it allows nothing.</p>
   * </li> </ul> <p>A <code>DummyImplicitDeny</code> statement doesn't mean that your
   * policy is empty. Don't conclude from an optimized policy that a statement is
   * missing from your policy, and don't use the returned document as a new version
   * of the policy. To see the complete policy, use its source or its current
   * version.</p> <p>Specify the authorization ID from the access denied error
   * message and the policy URI returned by
   * <code>GetRequestAuthorizationDetails</code> for the same authorization ID.</p>
   * <p>To call <code>GetRequestAuthorizationPolicy</code>, the calling principal
   * must belong to the organization recorded for the principal that made the denied
   * request. If no organization was recorded, the calling principal must belong to
   * the recorded account.</p> <p>To use this operation, you must have the
   * <code>iam:GetRequestAuthorizationPolicy</code> permission.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/iam-toolbox-2018-05-10/GetRequestAuthorizationPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::GetRequestAuthorizationPolicyOutcome GetRequestAuthorizationPolicy(
      const Model::GetRequestAuthorizationPolicyRequest& request) const;

  /**
   * A Callable wrapper for GetRequestAuthorizationPolicy that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename GetRequestAuthorizationPolicyRequestT = Model::GetRequestAuthorizationPolicyRequest>
  Model::GetRequestAuthorizationPolicyOutcomeCallable GetRequestAuthorizationPolicyCallable(
      const GetRequestAuthorizationPolicyRequestT& request) const {
    return SubmitCallable(&IAMToolboxClient::GetRequestAuthorizationPolicy, request);
  }

  /**
   * An Async wrapper for GetRequestAuthorizationPolicy that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetRequestAuthorizationPolicyRequestT = Model::GetRequestAuthorizationPolicyRequest>
  void GetRequestAuthorizationPolicyAsync(const GetRequestAuthorizationPolicyRequestT& request,
                                          const GetRequestAuthorizationPolicyResponseReceivedHandler& handler,
                                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&IAMToolboxClient::GetRequestAuthorizationPolicy, request, handler, context);
  }

  /**
   * <p>Re-evaluates a copy of a captured authorization request after replacing one
   * or more policies that were evaluated for the request. The operation uses the
   * replacement documents that you provide and the captured versions of policies
   * that you don't replace.</p> <p>This operation doesn't update any policy, change
   * the captured authorization data, or make the original AWS API request.</p>
   * <p>For each replacement, specify a policy URI returned by
   * <code>GetRequestAuthorizationDetails</code> for the same authorization ID. For a
   * managed policy, the URI is the policy ARN. For an inline policy, the URI is an
   * identifier generated by AWS. Provide a complete replacement policy document as a
   * JSON object. You can replace up to 10 policies in one request.</p> <p>Returns
   * the request context and the evaluations the service produces with the
   * replacement documents and the captured versions of policies that you don't
   * replace. The response doesn't include the policy list. Call
   * <code>GetRequestAuthorizationDetails</code> to retrieve the original policy
   * list.</p> <p>To call <code>TestRequestAuthorizationPolicies</code>, the calling
   * principal must belong to the organization recorded for the principal that made
   * the denied request. If no organization was recorded, the calling principal must
   * belong to the recorded account.</p> <p>To use this operation, you must have the
   * <code>iam:TestRequestAuthorizationPolicies</code> permission.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/iam-toolbox-2018-05-10/TestRequestAuthorizationPolicies">AWS
   * API Reference</a></p>
   */
  virtual Model::TestRequestAuthorizationPoliciesOutcome TestRequestAuthorizationPolicies(
      const Model::TestRequestAuthorizationPoliciesRequest& request) const;

  /**
   * A Callable wrapper for TestRequestAuthorizationPolicies that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename TestRequestAuthorizationPoliciesRequestT = Model::TestRequestAuthorizationPoliciesRequest>
  Model::TestRequestAuthorizationPoliciesOutcomeCallable TestRequestAuthorizationPoliciesCallable(
      const TestRequestAuthorizationPoliciesRequestT& request) const {
    return SubmitCallable(&IAMToolboxClient::TestRequestAuthorizationPolicies, request);
  }

  /**
   * An Async wrapper for TestRequestAuthorizationPolicies that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename TestRequestAuthorizationPoliciesRequestT = Model::TestRequestAuthorizationPoliciesRequest>
  void TestRequestAuthorizationPoliciesAsync(const TestRequestAuthorizationPoliciesRequestT& request,
                                             const TestRequestAuthorizationPoliciesResponseReceivedHandler& handler,
                                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&IAMToolboxClient::TestRequestAuthorizationPolicies, request, handler, context);
  }

  virtual void OverrideEndpoint(const Aws::String& endpoint);
  virtual std::shared_ptr<IAMToolboxEndpointProviderBase>& accessEndpointProvider();

 private:
  friend class Aws::Client::ClientWithAsyncTemplateMethods<IAMToolboxClient>;
  void init(const IAMToolboxClientConfiguration& clientConfiguration);

  typedef Aws::Utils::Outcome<Aws::AmazonWebServiceResult<RESPONSE>, IAMToolboxError> InvokeOperationOutcome;

  InvokeOperationOutcome InvokeServiceOperation(const AmazonWebServiceRequest& request,
                                                const std::function<void(Aws::Endpoint::ResolveEndpointOutcome&)>& resolveUri,
                                                Aws::Http::HttpMethod httpMethod) const;

  IAMToolboxClientConfiguration m_clientConfiguration;
  std::shared_ptr<IAMToolboxEndpointProviderBase> m_endpointProvider;
};

}  // namespace IAMToolbox
}  // namespace Aws
