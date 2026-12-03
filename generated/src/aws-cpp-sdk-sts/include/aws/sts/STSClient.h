/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/client/AWSClientAsyncCRTP.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/sts/STSErrorMarshaller.h>
#include <aws/sts/STSPaginationBase.h>
#include <aws/sts/STSServiceClientModel.h>
#include <aws/sts/STSWaiter.h>
#include <aws/sts/STS_EXPORTS.h>
#include <smithy/client/AwsSmithyClient.h>
#include <smithy/client/serializer/XmlOutcomeSerializer.h>
#include <smithy/identity/auth/built-in/GenericAuthSchemeResolver.h>
#include <smithy/identity/auth/built-in/NoAuthScheme.h>
#include <smithy/identity/auth/built-in/SigV4AuthScheme.h>
#include <smithy/identity/auth/built-in/SigV4aAuthScheme.h>

namespace Aws {
namespace STS {
AWS_STS_API extern const char SERVICE_NAME[];
/**
 * <fullname>Security Token Service</fullname> <p>Amazon Web Services provides
 * Security Token Service (STS) as a web service that enables you to request
 * temporary, limited-privilege credentials for users. This guide describes the STS
 * API. For more information, see <a
 * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_credentials_temp.html">Temporary
 * Security Credentials</a> in the <i>IAM User Guide</i>.</p>  <p>As an
 * alternative to using the API, you can use one of the Amazon Web Services SDKs,
 * which consist of libraries and sample code for various programming languages and
 * platforms such as Java, Ruby, .NET, iOS, Android, and others. The SDKs provide a
 * convenient way to create programmatic access to STS. For example, the SDKs can
 * cryptographically sign requests, manage errors, and retry requests
 * automatically. For information about the Amazon Web Services SDKs, see <a
 * href="http://aws.amazon.com/tools/">Tools to Build on Amazon Web
 * Services</a>.</p>  <p>For information about setting up signatures and
 * authorization through the API, see <a
 * href="https://docs.aws.amazon.com/general/latest/gr/signing_aws_api_requests.html">Signing
 * Amazon Web Services API Requests</a> in the <i>Amazon Web Services General
 * Reference</i>. For general information about the Query API, see <a
 * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/IAM_UsingQueryAPI.html">Making
 * Query Requests</a> in the <i>IAM User Guide</i>. For information about using
 * security tokens with other Amazon Web Services products, see <a
 * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/reference_aws-services-that-work-with-iam.html">Amazon
 * Web Services Services That Work with IAM</a> in the <i>IAM User Guide</i>.</p>
 * <p>For information about STS endpoints, see <a
 * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_credentials_temp_region-endpoints.html">STS
 * Regions and endpoints</a> in the <i>IAM User Guide</i>. For information about
 * logging STS API calls, see <a
 * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/cloudtrail-integration.html">Logging
 * IAM and STS API calls with CloudTrail</a> in the <i>IAM User Guide</i>.</p>
 */
class AWS_STS_API STSClient
    : Aws::Client::ClientWithAsyncTemplateMethods<STSClient>,
      public smithy::client::AwsSmithyClientT<Aws::STS::SERVICE_NAME, Aws::STS::STSClientConfiguration, smithy::AuthSchemeResolverBase<>,
                                              Aws::Crt::Variant<smithy::SigV4AuthScheme, smithy::SigV4aAuthScheme, smithy::NoAuthScheme>,
                                              STSEndpointProviderBase, smithy::client::XmlOutcomeSerializer, smithy::client::XmlOutcome,
                                              Aws::Client::STSErrorMarshaller>,
      public STSPaginationBase<STSClient>,
      public STSWaiter<STSClient> {
 public:
  static const char* GetServiceName();
  static const char* GetAllocationTag();
  inline const char* GetServiceClientName() const override { return "STS"; }

  typedef STSClientConfiguration ClientConfigurationType;
  typedef STSEndpointProvider EndpointProviderType;

  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  STSClient(const Aws::STS::STSClientConfiguration& clientConfiguration = Aws::STS::STSClientConfiguration(),
            std::shared_ptr<STSEndpointProviderBase> endpointProvider = nullptr);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  STSClient(const Aws::Auth::AWSCredentials& credentials, std::shared_ptr<STSEndpointProviderBase> endpointProvider = nullptr,
            const Aws::STS::STSClientConfiguration& clientConfiguration = Aws::STS::STSClientConfiguration());

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  STSClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
            std::shared_ptr<STSEndpointProviderBase> endpointProvider = nullptr,
            const Aws::STS::STSClientConfiguration& clientConfiguration = Aws::STS::STSClientConfiguration());

  /* Legacy constructors due deprecation */
  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  STSClient(const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  STSClient(const Aws::Auth::AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  STSClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
            const Aws::Client::ClientConfiguration& clientConfiguration);

  /* End of legacy constructors due deprecation */
  virtual ~STSClient();

  /**
   * Converts any request object to a presigned URL with the GET method, using region for the signer and a timeout of 15 minutes.
   */
  virtual Aws::String ConvertRequestToPresignedUrl(const Aws::AmazonSerializableWebServiceRequest& requestToConvert,
                                                   const char* region) const;

  /**
   * <p>Returns a set of temporary security credentials that you can use to access
   * Amazon Web Services resources. These temporary credentials consist of an access
   * key ID, a secret access key, and a security token. Typically, you use
   * <code>AssumeRole</code> within your account or for cross-account access. For a
   * comparison of <code>AssumeRole</code> with other API operations that produce
   * temporary credentials, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_credentials_temp_request.html">Requesting
   * Temporary Security Credentials</a> and <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_credentials_sts-comparison.html">Compare
   * STS credentials</a> in the <i>IAM User Guide</i>.</p> <p> <b>Permissions</b>
   * </p> <p>The temporary security credentials created by <code>AssumeRole</code>
   * can be used to make API calls to any Amazon Web Services service with the
   * following exception: You cannot call the Amazon Web Services STS
   * <code>GetFederationToken</code> or <code>GetSessionToken</code> API
   * operations.</p> <p>(Optional) You can pass inline or managed session policies to
   * this operation. You can pass a single JSON policy document to use as an inline
   * session policy. You can also specify up to 10 managed policy Amazon Resource
   * Names (ARNs) to use as managed session policies. The plaintext that you use for
   * both inline and managed session policies can't exceed 2,048 characters. Passing
   * policies to this operation returns new temporary credentials. The resulting
   * session's permissions are the intersection of the role's identity-based policy
   * and the session policies. You can use the role's temporary credentials in
   * subsequent Amazon Web Services API calls to access resources in the account that
   * owns the role. You cannot use session policies to grant more permissions than
   * those allowed by the identity-based policy of the role that is being assumed.
   * For more information, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/access_policies.html#policies_session">Session
   * Policies</a> in the <i>IAM User Guide</i>.</p> <p>When you create a role, you
   * create two policies: a role trust policy that specifies <i>who</i> can assume
   * the role, and a permissions policy that specifies <i>what</i> can be done with
   * the role. You specify the trusted principal that is allowed to assume the role
   * in the role trust policy.</p> <p>To assume a role from a different account, your
   * Amazon Web Services account must be trusted by the role. The trust relationship
   * is defined in the role's trust policy when the role is created. That trust
   * policy states which accounts are allowed to delegate that access to users in the
   * account. </p> <p>A user who wants to access a role in a different account must
   * also have permissions that are delegated from the account administrator. The
   * administrator must attach a policy that allows the user to call
   * <code>AssumeRole</code> for the ARN of the role in the other account.</p> <p>To
   * allow a user to assume a role in the same account, you can do either of the
   * following:</p> <ul> <li> <p>Attach a policy to the user that allows the user to
   * call <code>AssumeRole</code> (as long as the role's trust policy trusts the
   * account).</p> </li> <li> <p>Add the user as a principal directly in the role's
   * trust policy.</p> </li> </ul> <p>You can do either because the role’s trust
   * policy acts as an IAM resource-based policy. When a resource-based policy grants
   * access to a principal in the same account, no additional identity-based policy
   * is required. For more information about trust policies and resource-based
   * policies, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/access_policies.html">IAM
   * Policies</a> in the <i>IAM User Guide</i>.</p> <p> <b>Tags</b> </p>
   * <p>(Optional) You can pass tag key-value pairs to your session. These tags are
   * called session tags. For more information about session tags, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_session-tags.html">Passing
   * Session Tags in STS</a> in the <i>IAM User Guide</i>.</p> <p>An administrator
   * must grant you the permissions necessary to pass session tags. The administrator
   * can also create granular permissions to allow you to pass only specific session
   * tags. For more information, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/tutorial_attribute-based-access-control.html">Tutorial:
   * Using Tags for Attribute-Based Access Control</a> in the <i>IAM User
   * Guide</i>.</p> <p>You can set the session tags as transitive. Transitive tags
   * persist during role chaining. For more information, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_session-tags.html#id_session-tags_role-chaining">Chaining
   * Roles with Session Tags</a> in the <i>IAM User Guide</i>.</p> <p> <b>Using MFA
   * with AssumeRole</b> </p> <p>(Optional) You can include multi-factor
   * authentication (MFA) information when you call <code>AssumeRole</code>. This is
   * useful for cross-account scenarios to ensure that the user that assumes the role
   * has been authenticated with an Amazon Web Services MFA device. In that scenario,
   * the trust policy of the role being assumed includes a condition that tests for
   * MFA authentication. If the caller does not include valid MFA information, the
   * request to assume the role is denied. The condition in a trust policy that tests
   * for MFA authentication might look like the following example.</p> <p>
   * <code>"Condition": {"Bool": {"aws:MultiFactorAuthPresent": true}}</code> </p>
   * <p>For more information, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/MFAProtectedAPI.html">Configuring
   * MFA-Protected API Access</a> in the <i>IAM User Guide</i> guide.</p> <p>To use
   * MFA with <code>AssumeRole</code>, you pass values for the
   * <code>SerialNumber</code> and <code>TokenCode</code> parameters. The
   * <code>SerialNumber</code> value identifies the user's hardware or virtual MFA
   * device. The <code>TokenCode</code> is the time-based one-time password (TOTP)
   * that the MFA device produces. </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/sts-2011-06-15/AssumeRole">AWS API
   * Reference</a></p>
   */
  virtual Model::AssumeRoleOutcome AssumeRole(const Model::AssumeRoleRequest& request) const;

  /**
   * A Callable wrapper for AssumeRole that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename AssumeRoleRequestT = Model::AssumeRoleRequest>
  Model::AssumeRoleOutcomeCallable AssumeRoleCallable(const AssumeRoleRequestT& request) const {
    return SubmitCallable(&STSClient::AssumeRole, request);
  }

  /**
   * An Async wrapper for AssumeRole that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename AssumeRoleRequestT = Model::AssumeRoleRequest>
  void AssumeRoleAsync(const AssumeRoleRequestT& request, const AssumeRoleResponseReceivedHandler& handler,
                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&STSClient::AssumeRole, request, handler, context);
  }

  /**
   * <p>Returns a set of temporary security credentials for users who have been
   * authenticated via a SAML authentication response. This operation provides a
   * mechanism for tying an enterprise identity store or directory to role-based
   * Amazon Web Services access without user-specific credentials or configuration.
   * For a comparison of <code>AssumeRoleWithSAML</code> with the other API
   * operations that produce temporary credentials, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_credentials_temp_request.html">Requesting
   * Temporary Security Credentials</a> and <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_credentials_sts-comparison.html">Compare
   * STS credentials</a> in the <i>IAM User Guide</i>.</p> <p>The temporary security
   * credentials returned by this operation consist of an access key ID, a secret
   * access key, and a security token. Applications can use these temporary security
   * credentials to sign calls to Amazon Web Services services.</p>
   * <p>AssumeRoleWithSAML will not work on IAM Identity Center managed roles. These
   * roles' names start with <code>AWSReservedSSO_</code>.</p>  <p> <b>Session
   * Duration</b> </p> <p>By default, the temporary security credentials created by
   * <code>AssumeRoleWithSAML</code> last for one hour. However, you can use the
   * optional <code>DurationSeconds</code> parameter to specify the duration of your
   * session. Your role session lasts for the duration that you specify, or until the
   * time specified in the SAML authentication response's
   * <code>SessionNotOnOrAfter</code> value, whichever is shorter. You can provide a
   * <code>DurationSeconds</code> value from 900 seconds (15 minutes) up to the
   * maximum session duration setting for the role. This setting can have a value
   * from 1 hour to 12 hours. To learn how to view the maximum value for your role,
   * see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_roles_use.html#id_roles_use_view-role-max-session">View
   * the Maximum Session Duration Setting for a Role</a> in the <i>IAM User
   * Guide</i>. The maximum session duration limit applies when you use the
   * <code>AssumeRole*</code> API operations or the <code>assume-role*</code> CLI
   * commands. However the limit does not apply when you use those operations to
   * create a console URL. For more information, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_roles_use.html">Using
   * IAM Roles</a> in the <i>IAM User Guide</i>.</p>  <p> <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_roles_terms-and-concepts.html#iam-term-role-chaining">Role
   * chaining</a> limits your CLI or Amazon Web Services API role session to a
   * maximum of one hour. When you use the <code>AssumeRole</code> API operation to
   * assume a role, you can specify the duration of your role session with the
   * <code>DurationSeconds</code> parameter. You can specify a parameter value of up
   * to 43200 seconds (12 hours), depending on the maximum session duration setting
   * for your role. However, if you assume a role using role chaining and provide a
   * <code>DurationSeconds</code> parameter value greater than one hour, the
   * operation fails.</p>  <p> <b>Permissions</b> </p> <p>The temporary
   * security credentials created by <code>AssumeRoleWithSAML</code> can be used to
   * make API calls to any Amazon Web Services service with the following exception:
   * you cannot call the STS <code>GetFederationToken</code> or
   * <code>GetSessionToken</code> API operations.</p> <p>(Optional) You can pass
   * inline or managed <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/access_policies.html#policies_session">session
   * policies</a> to this operation. You can pass a single JSON policy document to
   * use as an inline session policy. You can also specify up to 10 managed policy
   * Amazon Resource Names (ARNs) to use as managed session policies. The plaintext
   * that you use for both inline and managed session policies can't exceed 2,048
   * characters. Passing policies to this operation returns new temporary
   * credentials. The resulting session's permissions are the intersection of the
   * role's identity-based policy and the session policies. You can use the role's
   * temporary credentials in subsequent Amazon Web Services API calls to access
   * resources in the account that owns the role. You cannot use session policies to
   * grant more permissions than those allowed by the identity-based policy of the
   * role that is being assumed. For more information, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/access_policies.html#policies_session">Session
   * Policies</a> in the <i>IAM User Guide</i>.</p> <p>Calling
   * <code>AssumeRoleWithSAML</code> does not require the use of Amazon Web Services
   * security credentials. The identity of the caller is validated by using keys in
   * the metadata document that is uploaded for the SAML provider entity for your
   * identity provider. </p>  <p>Calling <code>AssumeRoleWithSAML</code>
   * can result in an entry in your CloudTrail logs. The entry includes the value in
   * the <code>NameID</code> element of the SAML assertion. We recommend that you use
   * a <code>NameIDType</code> that is not associated with any personally
   * identifiable information (PII). For example, you could instead use the
   * persistent identifier
   * (<code>urn:oasis:names:tc:SAML:2.0:nameid-format:persistent</code>).</p>
   *  <p> <b>Tags</b> </p> <p>(Optional) You can configure your IdP to
   * pass attributes into your SAML assertion as session tags. Each session tag
   * consists of a key name and an associated value. For more information about
   * session tags, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_session-tags.html">Passing
   * Session Tags in STS</a> in the <i>IAM User Guide</i>.</p> <p>You can pass up to
   * 50 session tags. The plaintext session tag keys can’t exceed 128 characters and
   * the values can’t exceed 256 characters. For these and additional limits, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/reference_iam-limits.html#reference_iam-limits-entity-length">IAM
   * and STS Character Limits</a> in the <i>IAM User Guide</i>.</p> <p>You can pass a
   * session tag with the same key as a tag that is attached to the role. When you
   * do, session tags override the role's tags with the same key.</p> <p>An
   * administrator must grant you the permissions necessary to pass session tags. The
   * administrator can also create granular permissions to allow you to pass only
   * specific session tags. For more information, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/tutorial_attribute-based-access-control.html">Tutorial:
   * Using Tags for Attribute-Based Access Control</a> in the <i>IAM User
   * Guide</i>.</p> <p>You can set the session tags as transitive. Transitive tags
   * persist during role chaining. For more information, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_session-tags.html#id_session-tags_role-chaining">Chaining
   * Roles with Session Tags</a> in the <i>IAM User Guide</i>.</p> <p> <b>SAML
   * Configuration</b> </p> <p>Before your application can call
   * <code>AssumeRoleWithSAML</code>, you must configure your SAML identity provider
   * (IdP) to issue the claims required by Amazon Web Services. Additionally, you
   * must use Identity and Access Management (IAM) to create a SAML provider entity
   * in your Amazon Web Services account that represents your identity provider. You
   * must also create an IAM role that specifies this SAML provider in its trust
   * policy. </p> <p>For more information, see the following resources:</p> <ul> <li>
   * <p> <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_roles_providers_saml.html">About
   * SAML 2.0-based Federation</a> in the <i>IAM User Guide</i>. </p> </li> <li> <p>
   * <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_roles_providers_create_saml.html">Creating
   * SAML Identity Providers</a> in the <i>IAM User Guide</i>. </p> </li> <li> <p> <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_roles_providers_create_saml_relying-party.html">Configuring
   * a Relying Party and Claims</a> in the <i>IAM User Guide</i>. </p> </li> <li> <p>
   * <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_roles_create_for-idp_saml.html">Creating
   * a Role for SAML 2.0 Federation</a> in the <i>IAM User Guide</i>. </p> </li>
   * </ul><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/sts-2011-06-15/AssumeRoleWithSAML">AWS
   * API Reference</a></p>
   */
  virtual Model::AssumeRoleWithSAMLOutcome AssumeRoleWithSAML(const Model::AssumeRoleWithSAMLRequest& request) const;

  /**
   * A Callable wrapper for AssumeRoleWithSAML that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename AssumeRoleWithSAMLRequestT = Model::AssumeRoleWithSAMLRequest>
  Model::AssumeRoleWithSAMLOutcomeCallable AssumeRoleWithSAMLCallable(const AssumeRoleWithSAMLRequestT& request) const {
    return SubmitCallable(&STSClient::AssumeRoleWithSAML, request);
  }

  /**
   * An Async wrapper for AssumeRoleWithSAML that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename AssumeRoleWithSAMLRequestT = Model::AssumeRoleWithSAMLRequest>
  void AssumeRoleWithSAMLAsync(const AssumeRoleWithSAMLRequestT& request, const AssumeRoleWithSAMLResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&STSClient::AssumeRoleWithSAML, request, handler, context);
  }

  /**
   * <p>Returns a set of temporary security credentials for users who have been
   * authenticated in a mobile or web application with a web identity provider.
   * Example providers include the OAuth 2.0 providers Login with Amazon and
   * Facebook, or any OpenID Connect-compatible identity provider such as Google or
   * <a
   * href="https://docs.aws.amazon.com/cognito/latest/developerguide/cognito-identity.html">Amazon
   * Cognito federated identities</a>.</p>  <p>For mobile applications, we
   * recommend that you use Amazon Cognito. You can use Amazon Cognito with the <a
   * href="http://aws.amazon.com/sdkforios/">Amazon Web Services SDK for iOS
   * Developer Guide</a> and the <a
   * href="http://aws.amazon.com/sdkforandroid/">Amazon Web Services SDK for Android
   * Developer Guide</a> to uniquely identify a user. You can also supply the user
   * with a consistent identity throughout the lifetime of an application.</p> <p>To
   * learn more about Amazon Cognito, see <a
   * href="https://docs.aws.amazon.com/cognito/latest/developerguide/cognito-identity.html">Amazon
   * Cognito identity pools</a> in <i>Amazon Cognito Developer Guide</i>.</p>
   * <p>Calling <code>AssumeRoleWithWebIdentity</code> does not require the use of
   * Amazon Web Services security credentials. Therefore, you can distribute an
   * application (for example, on mobile devices) that requests temporary security
   * credentials without including long-term Amazon Web Services credentials in the
   * application. You also don't need to deploy server-based proxy services that use
   * long-term Amazon Web Services credentials. Instead, the identity of the caller
   * is validated by using a token from the web identity provider. For a comparison
   * of <code>AssumeRoleWithWebIdentity</code> with the other API operations that
   * produce temporary credentials, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_credentials_temp_request.html">Requesting
   * Temporary Security Credentials</a> and <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_credentials_sts-comparison.html">Compare
   * STS credentials</a> in the <i>IAM User Guide</i>.</p> <p>The temporary security
   * credentials returned by this API consist of an access key ID, a secret access
   * key, and a security token. Applications can use these temporary security
   * credentials to sign calls to Amazon Web Services service API operations.</p> <p>
   * <b>Session Duration</b> </p> <p>By default, the temporary security credentials
   * created by <code>AssumeRoleWithWebIdentity</code> last for one hour. However,
   * you can use the optional <code>DurationSeconds</code> parameter to specify the
   * duration of your session. You can provide a value from 900 seconds (15 minutes)
   * up to the maximum session duration setting for the role. This setting can have a
   * value from 1 hour to 12 hours. To learn how to view the maximum value for your
   * role, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_roles_update-role-settings.html#id_roles_update-session-duration">Update
   * the maximum session duration for a role </a> in the <i>IAM User Guide</i>. The
   * maximum session duration limit applies when you use the <code>AssumeRole*</code>
   * API operations or the <code>assume-role*</code> CLI commands. However the limit
   * does not apply when you use those operations to create a console URL. For more
   * information, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_roles_use.html">Using
   * IAM Roles</a> in the <i>IAM User Guide</i>. </p> <p> <b>Permissions</b> </p>
   * <p>The temporary security credentials created by
   * <code>AssumeRoleWithWebIdentity</code> can be used to make API calls to any
   * Amazon Web Services service with the following exception: you cannot call the
   * STS <code>GetFederationToken</code> or <code>GetSessionToken</code> API
   * operations.</p> <p>(Optional) You can pass inline or managed <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/access_policies.html#policies_session">session
   * policies</a> to this operation. You can pass a single JSON policy document to
   * use as an inline session policy. You can also specify up to 10 managed policy
   * Amazon Resource Names (ARNs) to use as managed session policies. The plaintext
   * that you use for both inline and managed session policies can't exceed 2,048
   * characters. Passing policies to this operation returns new temporary
   * credentials. The resulting session's permissions are the intersection of the
   * role's identity-based policy and the session policies. You can use the role's
   * temporary credentials in subsequent Amazon Web Services API calls to access
   * resources in the account that owns the role. You cannot use session policies to
   * grant more permissions than those allowed by the identity-based policy of the
   * role that is being assumed. For more information, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/access_policies.html#policies_session">Session
   * Policies</a> in the <i>IAM User Guide</i>.</p> <p> <b>Tags</b> </p>
   * <p>(Optional) You can configure your IdP to pass attributes into your web
   * identity token as session tags. Each session tag consists of a key name and an
   * associated value. For more information about session tags, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_session-tags.html#id_session-tags_adding-assume-role-idp">Passing
   * session tags using AssumeRoleWithWebIdentity</a> in the <i>IAM User
   * Guide</i>.</p> <p>You can pass up to 50 session tags. The plaintext session tag
   * keys can’t exceed 128 characters and the values can’t exceed 256 characters. For
   * these and additional limits, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/reference_iam-limits.html#reference_iam-limits-entity-length">IAM
   * and STS Character Limits</a> in the <i>IAM User Guide</i>.</p> <p>You can pass a
   * session tag with the same key as a tag that is attached to the role. When you
   * do, the session tag overrides the role tag with the same key.</p> <p>An
   * administrator must grant you the permissions necessary to pass session tags. The
   * administrator can also create granular permissions to allow you to pass only
   * specific session tags. For more information, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/tutorial_attribute-based-access-control.html">Tutorial:
   * Using Tags for Attribute-Based Access Control</a> in the <i>IAM User
   * Guide</i>.</p> <p>You can set the session tags as transitive. Transitive tags
   * persist during role chaining. For more information, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_session-tags.html#id_session-tags_role-chaining">Chaining
   * Roles with Session Tags</a> in the <i>IAM User Guide</i>.</p> <p>
   * <b>Identities</b> </p> <p>Before your application can call
   * <code>AssumeRoleWithWebIdentity</code>, you must have an identity token from a
   * supported identity provider and create a role that the application can assume.
   * The role that your application assumes must trust the identity provider that is
   * associated with the identity token. In other words, the identity provider must
   * be specified in the role's trust policy. </p>  <p>Calling
   * <code>AssumeRoleWithWebIdentity</code> can result in an entry in your CloudTrail
   * logs. The entry includes the <a
   * href="http://openid.net/specs/openid-connect-core-1_0.html#Claims">Subject</a>
   * of the provided web identity token. We recommend that you avoid using any
   * personally identifiable information (PII) in this field. For example, you could
   * instead use a GUID or a pairwise identifier, as <a
   * href="http://openid.net/specs/openid-connect-core-1_0.html#SubjectIDTypes">suggested
   * in the OIDC specification</a>.</p>  <p>For more information about
   * how to use OIDC federation and the <code>AssumeRoleWithWebIdentity</code> API,
   * see the following resources: </p> <ul> <li> <p> <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_roles_providers_oidc_manual.html">Using
   * Web Identity Federation API Operations for Mobile Apps</a> and <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_credentials_temp_request.html#api_assumerolewithwebidentity">Federation
   * Through a Web-based Identity Provider</a>. </p> </li> <li> <p> <a
   * href="http://aws.amazon.com/sdkforios/">Amazon Web Services SDK for iOS
   * Developer Guide</a> and <a href="http://aws.amazon.com/sdkforandroid/">Amazon
   * Web Services SDK for Android Developer Guide</a>. These toolkits contain sample
   * apps that show how to invoke the identity providers. The toolkits then show how
   * to use the information from these providers to get and use temporary security
   * credentials. </p> </li> </ul><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/sts-2011-06-15/AssumeRoleWithWebIdentity">AWS
   * API Reference</a></p>
   */
  virtual Model::AssumeRoleWithWebIdentityOutcome AssumeRoleWithWebIdentity(const Model::AssumeRoleWithWebIdentityRequest& request) const;

  /**
   * A Callable wrapper for AssumeRoleWithWebIdentity that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename AssumeRoleWithWebIdentityRequestT = Model::AssumeRoleWithWebIdentityRequest>
  Model::AssumeRoleWithWebIdentityOutcomeCallable AssumeRoleWithWebIdentityCallable(
      const AssumeRoleWithWebIdentityRequestT& request) const {
    return SubmitCallable(&STSClient::AssumeRoleWithWebIdentity, request);
  }

  /**
   * An Async wrapper for AssumeRoleWithWebIdentity that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename AssumeRoleWithWebIdentityRequestT = Model::AssumeRoleWithWebIdentityRequest>
  void AssumeRoleWithWebIdentityAsync(const AssumeRoleWithWebIdentityRequestT& request,
                                      const AssumeRoleWithWebIdentityResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&STSClient::AssumeRoleWithWebIdentity, request, handler, context);
  }

  /**
   * <p>Returns a set of short term credentials you can use to perform privileged
   * tasks on a member account in your organization. You must use credentials from an
   * Organizations management account or a delegated administrator account for IAM to
   * call <code>AssumeRoot</code>. You cannot use root user credentials to make this
   * call.</p> <p>Before you can launch a privileged session, you must have
   * centralized root access in your organization. For steps to enable this feature,
   * see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_root-enable-root-access.html">Centralize
   * root access for member accounts</a> in the <i>IAM User Guide</i>.</p>
   * <p>The STS global endpoint is not supported for AssumeRoot. You must send this
   * request to a Regional STS endpoint. For more information, see <a
   * href="https://docs.aws.amazon.com/STS/latest/APIReference/welcome.html#sts-endpoints">Endpoints</a>.</p>
   *  <p>You can track AssumeRoot in CloudTrail logs to determine what actions
   * were performed in a session. For more information, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/cloudtrail-track-privileged-tasks.html">Track
   * privileged tasks in CloudTrail</a> in the <i>IAM User Guide</i>.</p> <p>When
   * granting access to privileged tasks you should only grant the necessary
   * permissions required to perform that task. For more information, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/best-practices.html">Security
   * best practices in IAM</a>. In addition, you can use <a
   * href="https://docs.aws.amazon.com/organizations/latest/userguide/orgs_manage_policies_scps.html">service
   * control policies</a> (SCPs) to manage and limit permissions in your
   * organization. See <a
   * href="https://docs.aws.amazon.com/organizations/latest/userguide/orgs_manage_policies_scps_examples_general.html">General
   * examples</a> in the <i>Organizations User Guide</i> for more information on
   * SCPs.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/sts-2011-06-15/AssumeRoot">AWS API
   * Reference</a></p>
   */
  virtual Model::AssumeRootOutcome AssumeRoot(const Model::AssumeRootRequest& request) const;

  /**
   * A Callable wrapper for AssumeRoot that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename AssumeRootRequestT = Model::AssumeRootRequest>
  Model::AssumeRootOutcomeCallable AssumeRootCallable(const AssumeRootRequestT& request) const {
    return SubmitCallable(&STSClient::AssumeRoot, request);
  }

  /**
   * An Async wrapper for AssumeRoot that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename AssumeRootRequestT = Model::AssumeRootRequest>
  void AssumeRootAsync(const AssumeRootRequestT& request, const AssumeRootResponseReceivedHandler& handler,
                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&STSClient::AssumeRoot, request, handler, context);
  }

  /**
   * <p>Decodes additional information about the authorization status of a request
   * from an encoded message returned in response to an Amazon Web Services
   * request.</p> <p>For example, if a user is not authorized to perform an operation
   * that he or she has requested, the request returns a
   * <code>Client.UnauthorizedOperation</code> response (an HTTP 403 response). Some
   * Amazon Web Services operations additionally return an encoded message that can
   * provide details about this authorization failure. </p>  <p>Only certain
   * Amazon Web Services operations return an encoded authorization message. The
   * documentation for an individual operation indicates whether that operation
   * returns an encoded message in addition to returning an HTTP code.</p>
   * <p>The message is encoded because the details of the authorization status can
   * contain privileged information that the user who requested the operation should
   * not see. To decode an authorization status message, a user must be granted
   * permissions through an IAM <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/access_policies.html">policy</a>
   * to request the <code>DecodeAuthorizationMessage</code>
   * (<code>sts:DecodeAuthorizationMessage</code>) action. </p> <p>The decoded
   * message includes the following type of information:</p> <ul> <li> <p>Whether the
   * request was denied due to an explicit deny or due to the absence of an explicit
   * allow. For more information, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/reference_policies_evaluation-logic.html#policy-eval-denyallow">Determining
   * Whether a Request is Allowed or Denied</a> in the <i>IAM User Guide</i>. </p>
   * </li> <li> <p>The principal who made the request.</p> </li> <li> <p>The
   * requested action.</p> </li> <li> <p>The requested resource.</p> </li> <li>
   * <p>The values of condition keys in the context of the user's request.</p> </li>
   * </ul><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/sts-2011-06-15/DecodeAuthorizationMessage">AWS
   * API Reference</a></p>
   */
  virtual Model::DecodeAuthorizationMessageOutcome DecodeAuthorizationMessage(
      const Model::DecodeAuthorizationMessageRequest& request) const;

  /**
   * A Callable wrapper for DecodeAuthorizationMessage that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DecodeAuthorizationMessageRequestT = Model::DecodeAuthorizationMessageRequest>
  Model::DecodeAuthorizationMessageOutcomeCallable DecodeAuthorizationMessageCallable(
      const DecodeAuthorizationMessageRequestT& request) const {
    return SubmitCallable(&STSClient::DecodeAuthorizationMessage, request);
  }

  /**
   * An Async wrapper for DecodeAuthorizationMessage that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DecodeAuthorizationMessageRequestT = Model::DecodeAuthorizationMessageRequest>
  void DecodeAuthorizationMessageAsync(const DecodeAuthorizationMessageRequestT& request,
                                       const DecodeAuthorizationMessageResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&STSClient::DecodeAuthorizationMessage, request, handler, context);
  }

  /**
   * <p>Returns the account identifier for the specified access key ID.</p> <p>Access
   * keys consist of two parts: an access key ID (for example,
   * <code>AKIAIOSFODNN7EXAMPLE</code>) and a secret access key (for example,
   * <code>wJalrXUtnFEMI/K7MDENG/bPxRfiCYEXAMPLEKEY</code>). For more information
   * about access keys, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_credentials_access-keys.html">Managing
   * Access Keys for IAM Users</a> in the <i>IAM User Guide</i>.</p> <p>When you pass
   * an access key ID to this operation, it returns the ID of the Amazon Web Services
   * account to which the keys belong. Access key IDs beginning with
   * <code>AKIA</code> are long-term credentials for an IAM user or the Amazon Web
   * Services account root user. Access key IDs beginning with <code>ASIA</code> are
   * temporary credentials that are created using STS operations. If the account in
   * the response belongs to you, you can sign in as the root user and review your
   * root user access keys. Then, you can pull a <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_credentials_getting-report.html">credentials
   * report</a> to learn which IAM user owns the keys. To learn who requested the
   * temporary credentials for an <code>ASIA</code> access key, view the STS events
   * in your <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/cloudtrail-integration.html">CloudTrail
   * logs</a> in the <i>IAM User Guide</i>.</p> <p>This operation does not indicate
   * the state of the access key. The key might be active, inactive, or deleted.
   * Active keys might not have permissions to perform an operation. Providing a
   * deleted access key might return an error that the key doesn't
   * exist.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/sts-2011-06-15/GetAccessKeyInfo">AWS
   * API Reference</a></p>
   */
  virtual Model::GetAccessKeyInfoOutcome GetAccessKeyInfo(const Model::GetAccessKeyInfoRequest& request) const;

  /**
   * A Callable wrapper for GetAccessKeyInfo that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetAccessKeyInfoRequestT = Model::GetAccessKeyInfoRequest>
  Model::GetAccessKeyInfoOutcomeCallable GetAccessKeyInfoCallable(const GetAccessKeyInfoRequestT& request) const {
    return SubmitCallable(&STSClient::GetAccessKeyInfo, request);
  }

  /**
   * An Async wrapper for GetAccessKeyInfo that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetAccessKeyInfoRequestT = Model::GetAccessKeyInfoRequest>
  void GetAccessKeyInfoAsync(const GetAccessKeyInfoRequestT& request, const GetAccessKeyInfoResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&STSClient::GetAccessKeyInfo, request, handler, context);
  }

  /**
   * <p>Returns details about the IAM user or role whose credentials are used to call
   * the operation.</p>  <p>No permissions are required to perform this
   * operation. If an administrator attaches a policy to your identity that
   * explicitly denies access to the <code>sts:GetCallerIdentity</code> action, you
   * can still perform this operation. Permissions are not required because the same
   * information is returned when access is denied. To view an example response, see
   * <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/troubleshoot_general.html#troubleshoot_general_access-denied-delete-mfa">I
   * Am Not Authorized to Perform: iam:DeleteVirtualMFADevice</a> in the <i>IAM User
   * Guide</i>.</p> <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/sts-2011-06-15/GetCallerIdentity">AWS
   * API Reference</a></p>
   */
  virtual Model::GetCallerIdentityOutcome GetCallerIdentity(const Model::GetCallerIdentityRequest& request = {}) const;

  /**
   * A Callable wrapper for GetCallerIdentity that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetCallerIdentityRequestT = Model::GetCallerIdentityRequest>
  Model::GetCallerIdentityOutcomeCallable GetCallerIdentityCallable(const GetCallerIdentityRequestT& request = {}) const {
    return SubmitCallable(&STSClient::GetCallerIdentity, request);
  }

  /**
   * An Async wrapper for GetCallerIdentity that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetCallerIdentityRequestT = Model::GetCallerIdentityRequest>
  void GetCallerIdentityAsync(const GetCallerIdentityResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                              const GetCallerIdentityRequestT& request = {}) const {
    return SubmitAsync(&STSClient::GetCallerIdentity, request, handler, context);
  }

  /**
   * <p>Returns an X.509 SPIFFE Verifiable Identity Document (X509-SVID) for the
   * workload identity of the calling session. Your workload can use the certificate
   * to prove its identity to peers, for example in mutual TLS (mTLS). The X.509
   * signer of the workload identity provider that issued the workload identity of
   * the session signs the certificate in the Amazon Web Services Region that you
   * send the request to.</p> <p>You can call <code>GetCertificate</code> only with
   * temporary credentials for a role session that has a workload identity, and the
   * workload identity provider must use the SPIFFE naming scheme. You can't call it
   * with long-term IAM user credentials or with federated user credentials from
   * <a>GetFederationToken</a>. Amazon Web Services STS denies the request if the
   * calling session doesn't have a workload identity. Amazon Web Services STS also
   * denies the request if the workload identity template or provider of the session
   * no longer exists.</p> <p>Amazon Web Services STS takes the identity in the
   * certificate from the calling session, not from the request. Amazon Web Services
   * STS uses only the public key from the certificate signing request (CSR) that you
   * provide. The certificate chain in the response can include the root certificate
   * authority (CA) certificate, so don't use it as a source of trust anchors. To
   * verify certificates that Amazon Web Services STS issues, get trust anchors only
   * from <a>GetTrustBundles</a>.</p> <p>To call <code>GetCertificate</code>, you
   * must have permission for the <code>sts:GetCertificate</code> action. Because
   * Amazon Web Services STS issues the certificate on your behalf, you must also
   * have permission for the <code>acm-pca:IssueCertificate</code> and
   * <code>acm-pca:GetCertificate</code> actions on the certificate authority (CA)
   * that the signer of the workload identity provider uses.</p> <p>Amazon Web
   * Services STS returns some errors from Amazon Web Services Private CA to you. If
   * Amazon Web Services Private CA denies the request, the request fails with an
   * access denied error. Check your permissions on the CA. If the account that owns
   * the CA has exceeded its Amazon Web Services Private CA quota for issuing
   * certificates, the request fails with a throttling error. Check the quotas for
   * Amazon Web Services Private CA in that account.</p>  <p>The
   * <code>GetCertificate</code> API is not available on the STS global endpoint.
   * Send requests to an STS endpoint in an Amazon Web Services Region.</p>
   * <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/sts-2011-06-15/GetCertificate">AWS
   * API Reference</a></p>
   */
  virtual Model::GetCertificateOutcome GetCertificate(const Model::GetCertificateRequest& request) const;

  /**
   * A Callable wrapper for GetCertificate that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetCertificateRequestT = Model::GetCertificateRequest>
  Model::GetCertificateOutcomeCallable GetCertificateCallable(const GetCertificateRequestT& request) const {
    return SubmitCallable(&STSClient::GetCertificate, request);
  }

  /**
   * An Async wrapper for GetCertificate that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetCertificateRequestT = Model::GetCertificateRequest>
  void GetCertificateAsync(const GetCertificateRequestT& request, const GetCertificateResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&STSClient::GetCertificate, request, handler, context);
  }

  /**
   * <p>Exchanges a trade-in token for temporary Amazon Web Services credentials with
   * the permissions associated with the assumed principal. This operation allows you
   * to obtain credentials for a specific principal based on a trade-in token,
   * enabling delegation of access to Amazon Web Services resources.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/sts-2011-06-15/GetDelegatedAccessToken">AWS
   * API Reference</a></p>
   */
  virtual Model::GetDelegatedAccessTokenOutcome GetDelegatedAccessToken(const Model::GetDelegatedAccessTokenRequest& request) const;

  /**
   * A Callable wrapper for GetDelegatedAccessToken that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetDelegatedAccessTokenRequestT = Model::GetDelegatedAccessTokenRequest>
  Model::GetDelegatedAccessTokenOutcomeCallable GetDelegatedAccessTokenCallable(const GetDelegatedAccessTokenRequestT& request) const {
    return SubmitCallable(&STSClient::GetDelegatedAccessToken, request);
  }

  /**
   * An Async wrapper for GetDelegatedAccessToken that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetDelegatedAccessTokenRequestT = Model::GetDelegatedAccessTokenRequest>
  void GetDelegatedAccessTokenAsync(const GetDelegatedAccessTokenRequestT& request,
                                    const GetDelegatedAccessTokenResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&STSClient::GetDelegatedAccessToken, request, handler, context);
  }

  /**
   * <p>Returns a set of temporary security credentials (consisting of an access key
   * ID, a secret access key, and a security token) for a user. A typical use is in a
   * proxy application that gets temporary security credentials on behalf of
   * distributed applications inside a corporate network.</p> <p>You must call the
   * <code>GetFederationToken</code> operation using the long-term security
   * credentials of an IAM user. As a result, this call is appropriate in contexts
   * where those credentials can be safeguarded, usually in a server-based
   * application. For a comparison of <code>GetFederationToken</code> with the other
   * API operations that produce temporary credentials, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_credentials_temp_request.html">Requesting
   * Temporary Security Credentials</a> and <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_credentials_sts-comparison.html">Compare
   * STS credentials</a> in the <i>IAM User Guide</i>.</p> <p>Although it is possible
   * to call <code>GetFederationToken</code> using the security credentials of an
   * Amazon Web Services account root user rather than an IAM user that you create
   * for the purpose of a proxy application, we do not recommend it. For more
   * information, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/best-practices.html#lock-away-credentials">Safeguard
   * your root user credentials and don't use them for everyday tasks</a> in the
   * <i>IAM User Guide</i>. </p>  <p>You can create a mobile-based or
   * browser-based app that can authenticate users using a web identity provider like
   * Login with Amazon, Facebook, Google, or an OpenID Connect-compatible identity
   * provider. In this case, we recommend that you use <a
   * href="http://aws.amazon.com/cognito/">Amazon Cognito</a> or
   * <code>AssumeRoleWithWebIdentity</code>. For more information, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_credentials_temp_request.html#api_assumerolewithwebidentity">Federation
   * Through a Web-based Identity Provider</a> in the <i>IAM User Guide</i>.</p>
   *  <p> <b>Session duration</b> </p> <p>The temporary credentials are valid
   * for the specified duration, from 900 seconds (15 minutes) up to a maximum of
   * 129,600 seconds (36 hours). The default session duration is 43,200 seconds (12
   * hours). Temporary credentials obtained by using the root user credentials have a
   * maximum duration of 3,600 seconds (1 hour).</p> <p> <b>Permissions</b> </p>
   * <p>You can use the temporary credentials created by
   * <code>GetFederationToken</code> in any Amazon Web Services service with the
   * following exceptions:</p> <ul> <li> <p>You cannot call any IAM operations using
   * the CLI or the Amazon Web Services API. This limitation does not apply to
   * console sessions.</p> </li> <li> <p>You cannot call any STS operations except
   * <code>GetCallerIdentity</code>, <code>GetScopedCredentials</code>, or
   * <code>GetDelegatedAccessToken</code>.</p> </li> </ul> <p>You can use temporary
   * credentials for single sign-on (SSO) to the console.</p> <p>You must pass an
   * inline or managed <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/access_policies.html#policies_session">session
   * policy</a> to this operation. You can pass a single JSON policy document to use
   * as an inline session policy. You can also specify up to 10 managed policy Amazon
   * Resource Names (ARNs) to use as managed session policies. The plaintext that you
   * use for both inline and managed session policies can't exceed 2,048
   * characters.</p> <p>Though the session policy parameters are optional, if you do
   * not pass a policy, then the resulting federated user session has no permissions.
   * When you pass session policies, the session permissions are the intersection of
   * the IAM user policies and the session policies that you pass. This gives you a
   * way to further restrict the permissions for a federated user. You cannot use
   * session policies to grant more permissions than those that are defined in the
   * permissions policy of the IAM user. For more information, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/access_policies.html#policies_session">Session
   * Policies</a> in the <i>IAM User Guide</i>. For information about using
   * <code>GetFederationToken</code> to create temporary security credentials, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_credentials_temp_request.html#api_getfederationtoken">GetFederationToken—Federation
   * Through a Custom Identity Broker</a>. </p> <p>You can use the credentials to
   * access a resource that has a resource-based policy. If that policy specifically
   * references the federated user session in the <code>Principal</code> element of
   * the policy, the session has the permissions allowed by the policy. These
   * permissions are granted in addition to the permissions granted by the session
   * policies.</p> <p> <b>Tags</b> </p> <p>(Optional) You can pass tag key-value
   * pairs to your session. These are called session tags. For more information about
   * session tags, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_session-tags.html">Passing
   * Session Tags in STS</a> in the <i>IAM User Guide</i>.</p>  <p>You can
   * create a mobile-based or browser-based app that can authenticate users using a
   * web identity provider like Login with Amazon, Facebook, Google, or an OpenID
   * Connect-compatible identity provider. In this case, we recommend that you use <a
   * href="http://aws.amazon.com/cognito/">Amazon Cognito</a> or
   * <code>AssumeRoleWithWebIdentity</code>. For more information, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_credentials_temp_request.html#api_assumerolewithwebidentity">Federation
   * Through a Web-based Identity Provider</a> in the <i>IAM User Guide</i>.</p>
   *  <p>An administrator must grant you the permissions necessary to pass
   * session tags. The administrator can also create granular permissions to allow
   * you to pass only specific session tags. For more information, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/tutorial_attribute-based-access-control.html">Tutorial:
   * Using Tags for Attribute-Based Access Control</a> in the <i>IAM User
   * Guide</i>.</p> <p>Tag key–value pairs are not case sensitive, but case is
   * preserved. This means that you cannot have separate <code>Department</code> and
   * <code>department</code> tag keys. Assume that the user that you are federating
   * has the <code>Department</code>=<code>Marketing</code> tag and you pass the
   * <code>department</code>=<code>engineering</code> session tag.
   * <code>Department</code> and <code>department</code> are not saved as separate
   * tags, and the session tag passed in the request takes precedence over the user
   * tag.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/sts-2011-06-15/GetFederationToken">AWS
   * API Reference</a></p>
   */
  virtual Model::GetFederationTokenOutcome GetFederationToken(const Model::GetFederationTokenRequest& request) const;

  /**
   * A Callable wrapper for GetFederationToken that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetFederationTokenRequestT = Model::GetFederationTokenRequest>
  Model::GetFederationTokenOutcomeCallable GetFederationTokenCallable(const GetFederationTokenRequestT& request) const {
    return SubmitCallable(&STSClient::GetFederationToken, request);
  }

  /**
   * An Async wrapper for GetFederationToken that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetFederationTokenRequestT = Model::GetFederationTokenRequest>
  void GetFederationTokenAsync(const GetFederationTokenRequestT& request, const GetFederationTokenResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&STSClient::GetFederationToken, request, handler, context);
  }

  /**
   * <p>Returns a set of temporary security credentials that are scoped down from the
   * caller's existing temporary security credentials.
   * <code>GetScopedCredentials</code> preserves the caller's identity while
   * narrowing the permissions and optionally shortening the session lifetime.</p>
   * <p>For a comparison of <code>GetScopedCredentials</code> with the other API
   * operations that produce temporary security credentials, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_credentials_temp_request.html">Requesting
   * Temporary Security Credentials</a> and <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_credentials_sts-comparison.html">Compare
   * STS credentials</a> in the IAM User Guide.</p> <p> <b>Credential
   * requirements</b> </p> <p>You can only call <code>GetScopedCredentials</code>
   * with temporary security credentials, for example, credentials from an assumed
   * role or a federated session. You cannot call it with IAM user credentials or
   * root credentials. If you want to scope down IAM user credentials, first call
   * <code>GetSessionToken</code> to get temporary security credentials, and then
   * call <code>GetScopedCredentials</code> with those credentials.</p>  <p>The
   * <code>GetScopedCredentials</code> API is not available on the STS Global
   * endpoint.</p> <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/sts-2011-06-15/GetScopedCredentials">AWS
   * API Reference</a></p>
   */
  virtual Model::GetScopedCredentialsOutcome GetScopedCredentials(const Model::GetScopedCredentialsRequest& request = {}) const;

  /**
   * A Callable wrapper for GetScopedCredentials that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetScopedCredentialsRequestT = Model::GetScopedCredentialsRequest>
  Model::GetScopedCredentialsOutcomeCallable GetScopedCredentialsCallable(const GetScopedCredentialsRequestT& request = {}) const {
    return SubmitCallable(&STSClient::GetScopedCredentials, request);
  }

  /**
   * An Async wrapper for GetScopedCredentials that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename GetScopedCredentialsRequestT = Model::GetScopedCredentialsRequest>
  void GetScopedCredentialsAsync(const GetScopedCredentialsResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                 const GetScopedCredentialsRequestT& request = {}) const {
    return SubmitAsync(&STSClient::GetScopedCredentials, request, handler, context);
  }

  /**
   * <p>Returns a set of temporary credentials for an Amazon Web Services account or
   * IAM user. The credentials consist of an access key ID, a secret access key, and
   * a security token. Typically, you use <code>GetSessionToken</code> if you want to
   * use MFA to protect programmatic calls to specific Amazon Web Services API
   * operations like Amazon EC2 <code>StopInstances</code>.</p> <p>MFA-enabled IAM
   * users must call <code>GetSessionToken</code> and submit an MFA code that is
   * associated with their MFA device. Using the temporary security credentials that
   * the call returns, IAM users can then make programmatic calls to API operations
   * that require MFA authentication. An incorrect MFA code causes the API to return
   * an access denied error. For a comparison of <code>GetSessionToken</code> with
   * the other API operations that produce temporary credentials, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_credentials_temp_request.html">Requesting
   * Temporary Security Credentials</a> and <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_credentials_sts-comparison.html">Compare
   * STS credentials</a> in the <i>IAM User Guide</i>.</p>  <p>No permissions
   * are required for users to perform this operation. The purpose of the
   * <code>sts:GetSessionToken</code> operation is to authenticate the user using
   * MFA. You cannot use policies to control authentication operations. For more
   * information, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_credentials_temp_control-access_getsessiontoken.html">Permissions
   * for GetSessionToken</a> in the <i>IAM User Guide</i>.</p>  <p> <b>Session
   * Duration</b> </p> <p>The <code>GetSessionToken</code> operation must be called
   * by using the long-term Amazon Web Services security credentials of an IAM user.
   * Credentials that are created by IAM users are valid for the duration that you
   * specify. This duration can range from 900 seconds (15 minutes) up to a maximum
   * of 129,600 seconds (36 hours), with a default of 43,200 seconds (12 hours).
   * Credentials based on account credentials can range from 900 seconds (15 minutes)
   * up to 3,600 seconds (1 hour), with a default of 1 hour. </p> <p>
   * <b>Permissions</b> </p> <p>The temporary security credentials created by
   * <code>GetSessionToken</code> can be used to make API calls to any Amazon Web
   * Services service with the following exceptions:</p> <ul> <li> <p>You cannot call
   * any IAM API operations unless MFA authentication information is included in the
   * request.</p> </li> <li> <p>You cannot call any STS API <i>except</i>
   * <code>AssumeRole</code>, <code>GetCallerIdentity</code>,
   * <code>GetScopedCredentials</code>, <code>GetWebIdentityToken</code>, or
   * <code>GetDelegatedAccessToken</code>.</p> </li> </ul> <p>The credentials that
   * <code>GetSessionToken</code> returns are based on permissions associated with
   * the IAM user whose credentials were used to call the operation. The temporary
   * credentials have the same permissions as the IAM user.</p>  <p>Although it
   * is possible to call <code>GetSessionToken</code> using the security credentials
   * of an Amazon Web Services account root user rather than an IAM user, we do not
   * recommend it. If <code>GetSessionToken</code> is called using root user
   * credentials, the temporary credentials have root user permissions. For more
   * information, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/best-practices.html#lock-away-credentials">Safeguard
   * your root user credentials and don't use them for everyday tasks</a> in the
   * <i>IAM User Guide</i> </p>  <p>For more information about using
   * <code>GetSessionToken</code> to create temporary credentials, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/UserGuide/id_credentials_temp_request.html#api_getsessiontoken">Temporary
   * Credentials for Users in Untrusted Environments</a> in the <i>IAM User
   * Guide</i>. </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/sts-2011-06-15/GetSessionToken">AWS
   * API Reference</a></p>
   */
  virtual Model::GetSessionTokenOutcome GetSessionToken(const Model::GetSessionTokenRequest& request = {}) const;

  /**
   * A Callable wrapper for GetSessionToken that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetSessionTokenRequestT = Model::GetSessionTokenRequest>
  Model::GetSessionTokenOutcomeCallable GetSessionTokenCallable(const GetSessionTokenRequestT& request = {}) const {
    return SubmitCallable(&STSClient::GetSessionToken, request);
  }

  /**
   * An Async wrapper for GetSessionToken that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetSessionTokenRequestT = Model::GetSessionTokenRequest>
  void GetSessionTokenAsync(const GetSessionTokenResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                            const GetSessionTokenRequestT& request = {}) const {
    return SubmitAsync(&STSClient::GetSessionToken, request, handler, context);
  }

  /**
   * <p>Returns the trust bundles for a workload identity provider. Relying parties
   * use a trust bundle to verify the X509-SVIDs and JWT-SVIDs of the workloads of
   * that provider. For more information, see <a>GetCertificate</a> and
   * <a>GetWebIdentityToken</a>.</p> <p>A trust bundle contains the public keys that
   * the provider currently publishes. Amazon Web Services STS publishes the key of a
   * new signer before the signer starts signing. After a signer stops signing,
   * Amazon Web Services STS continues to publish its key for at least as long as any
   * certificate or token that it signed is valid. Get the trust bundle again at the
   * interval in its <code>spiffe_refresh_hint</code> value, and trust every key that
   * it contains. If the provider has no signers, the trust bundle contains no
   * keys.</p> <p>You can get the trust bundles for a provider that your account
   * owns. For a provider that an organization owns, you can get its trust bundles
   * from any account in that organization. If you specify a provider that doesn't
   * exist or that is outside that scope, the request fails with
   * <code>ResourceNotFoundException</code>.</p> <p>You can call
   * <code>GetTrustBundles</code> with long-term or temporary credentials. You must
   * have permission for the <code>sts:GetTrustBundles</code> action. The action
   * doesn't support resource-level permissions.</p>  <p>The
   * <code>GetTrustBundles</code> API is not available on the STS global endpoint.
   * Send requests to an STS endpoint in an Amazon Web Services Region.</p>
   * <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/sts-2011-06-15/GetTrustBundles">AWS
   * API Reference</a></p>
   */
  virtual Model::GetTrustBundlesOutcome GetTrustBundles(const Model::GetTrustBundlesRequest& request) const;

  /**
   * A Callable wrapper for GetTrustBundles that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename GetTrustBundlesRequestT = Model::GetTrustBundlesRequest>
  Model::GetTrustBundlesOutcomeCallable GetTrustBundlesCallable(const GetTrustBundlesRequestT& request) const {
    return SubmitCallable(&STSClient::GetTrustBundles, request);
  }

  /**
   * An Async wrapper for GetTrustBundles that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename GetTrustBundlesRequestT = Model::GetTrustBundlesRequest>
  void GetTrustBundlesAsync(const GetTrustBundlesRequestT& request, const GetTrustBundlesResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&STSClient::GetTrustBundles, request, handler, context);
  }

  /**
   * <p>Returns a signed JSON Web Token (JWT) that represents the calling Amazon Web
   * Services identity or, if you set <code>SubjectMode</code> to
   * <code>OriginIdentity</code>, the human user or workload on whose behalf the
   * calling session acts. The returned JWT can be used to authenticate with external
   * services that support OIDC discovery. The token is signed by Amazon Web Services
   * STS and can be publicly verified using the verification keys published at the
   * issuer's JWKS endpoint.</p> <p>For a token of type <code>AWSIdentity</code> (the
   * default), the <code>sub</code> (subject) claim contains the identity that
   * <code>SubjectMode</code> selects. Whichever subject mode you use, the
   * <code>principal_id</code> claim under the
   * <code>https://sts.amazonaws.com/</code> namespace contains the ARN of the
   * principal that requested the token, when that principal has an ARN. For a role
   * session, this is the ARN of the role.</p> <p>If you set <code>TokenType</code>
   * to <code>JWT_SVID</code>, Amazon Web Services STS instead returns a JWT SPIFFE
   * Verifiable Identity Document (JWT-SVID) for the workload identity of the calling
   * session. You can request a JWT-SVID only with temporary credentials for a role
   * session that has a workload identity, and the workload identity provider must
   * use the SPIFFE naming scheme. Amazon Web Services STS sets the <code>sub</code>
   * claim to the SPIFFE ID of the workload and the <code>iss</code> claim from the
   * workload identity provider, and signs the token with the JWT signer of the
   * provider.</p> <p>A JWT-SVID contains only the <code>sub</code>,
   * <code>aud</code>, <code>iss</code>, <code>iat</code>, <code>exp</code>, and
   * <code>jti</code> claims. You must specify exactly one audience for a JWT-SVID,
   * and you can't specify <code>Tags</code>.</p> <p>The <code>iss</code> claim of a
   * JWT-SVID identifies a public issuer endpoint that publishes OpenID Connect
   * (OIDC) discovery metadata and a JSON Web Key Set (JWKS) for the provider.
   * Services that verify the token (relying parties) can verify a JWT-SVID through
   * standard OIDC discovery from the <code>iss</code> value, in the same way as a
   * token of type <code>AWSIdentity</code>. They can also verify it with the trust
   * bundle that <a>GetTrustBundles</a> returns.</p> <p> <code>TokenType</code> is
   * mutually exclusive with <code>SubjectMode</code> and <code>Scope</code>. If you
   * specify <code>TokenType</code>, with either value, you can't also specify
   * <code>SubjectMode</code> or <code>Scope</code>.</p>  <p>The
   * <code>GetWebIdentityToken</code> API is not available on the STS Global
   * endpoint.</p> <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/sts-2011-06-15/GetWebIdentityToken">AWS
   * API Reference</a></p>
   */
  virtual Model::GetWebIdentityTokenOutcome GetWebIdentityToken(const Model::GetWebIdentityTokenRequest& request) const;

  /**
   * A Callable wrapper for GetWebIdentityToken that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename GetWebIdentityTokenRequestT = Model::GetWebIdentityTokenRequest>
  Model::GetWebIdentityTokenOutcomeCallable GetWebIdentityTokenCallable(const GetWebIdentityTokenRequestT& request) const {
    return SubmitCallable(&STSClient::GetWebIdentityToken, request);
  }

  /**
   * An Async wrapper for GetWebIdentityToken that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename GetWebIdentityTokenRequestT = Model::GetWebIdentityTokenRequest>
  void GetWebIdentityTokenAsync(const GetWebIdentityTokenRequestT& request, const GetWebIdentityTokenResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&STSClient::GetWebIdentityToken, request, handler, context);
  }

  /**
   * <p>Issues a workload identity context for a workload that an Amazon Web Services
   * service runs for you. The service passes the context to <a>AssumeRole</a> in
   * <code>ProvidedContexts</code> to get temporary security credentials for the
   * workload. The resulting role session has the workload identity. If the workload
   * identity provider uses the SPIFFE naming scheme, your workload can then call
   * <a>GetCertificate</a>, or <a>GetWebIdentityToken</a> with a
   * <code>TokenType</code> of <code>JWT_SVID</code>.</p> <p>Amazon Web Services
   * services that run workloads call this operation with their own service
   * credentials. You don't call it yourself. The service describes the workload in
   * an attestation document, and names a workload identity template in
   * <code>WorkloadIdentityTemplateArn</code>. Amazon Web Services STS builds the
   * identity of the workload from the template and the attested values.</p> <p>The
   * service must also name the account and the resource that it acts for, which
   * Amazon Web Services STS makes available as the <code>aws:SourceAccount</code>
   * and <code>aws:SourceArn</code> condition keys. For a template that an account
   * owns, the source account must be that account. For one that an organization
   * owns, the source account must be a member of that organization.</p> <p>Amazon
   * Web Services STS issues the context only if the template has an attestation
   * policy, and that policy allows the calling service to issue it for the attested
   * values. The attestation policy sees each attested value as a condition key whose
   * name begins with <code>aws:WorkloadAttestation/aws/</code>. If the policy
   * doesn't allow the request, or the template doesn't exist, the request fails with
   * <code>AccessDenied</code>.</p> <p>A context can be redeemed only by the service
   * that requested it, with the same source account and source ARN, only for the
   * role in <code>TargetRoleArn</code>, and only until <code>Expiration</code>. The
   * role session that <code>AssumeRole</code> returns ends no later than
   * <code>SessionExpiration</code>. The trust policy of the role must allow the
   * <code>sts:AssumeRole</code> action for the calling service.</p>  <p>The
   * <code>IssueWorkloadIdentityContext</code> API is not available on the STS global
   * endpoint or in every partition. Send requests to an STS endpoint in an Amazon
   * Web Services Region where the API is available.</p> <p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/sts-2011-06-15/IssueWorkloadIdentityContext">AWS
   * API Reference</a></p>
   */
  virtual Model::IssueWorkloadIdentityContextOutcome IssueWorkloadIdentityContext(
      const Model::IssueWorkloadIdentityContextRequest& request) const;

  /**
   * A Callable wrapper for IssueWorkloadIdentityContext that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename IssueWorkloadIdentityContextRequestT = Model::IssueWorkloadIdentityContextRequest>
  Model::IssueWorkloadIdentityContextOutcomeCallable IssueWorkloadIdentityContextCallable(
      const IssueWorkloadIdentityContextRequestT& request) const {
    return SubmitCallable(&STSClient::IssueWorkloadIdentityContext, request);
  }

  /**
   * An Async wrapper for IssueWorkloadIdentityContext that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename IssueWorkloadIdentityContextRequestT = Model::IssueWorkloadIdentityContextRequest>
  void IssueWorkloadIdentityContextAsync(const IssueWorkloadIdentityContextRequestT& request,
                                         const IssueWorkloadIdentityContextResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&STSClient::IssueWorkloadIdentityContext, request, handler, context);
  }

  virtual void OverrideEndpoint(const Aws::String& endpoint);
  virtual std::shared_ptr<STSEndpointProviderBase>& accessEndpointProvider();

 private:
  friend class Aws::Client::ClientWithAsyncTemplateMethods<STSClient>;

  typedef Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>, STSError> InvokeOperationOutcome;

  InvokeOperationOutcome InvokeServiceOperation(const AmazonWebServiceRequest& request, Aws::Http::HttpMethod httpMethod) const;
};

}  // namespace STS
}  // namespace Aws
