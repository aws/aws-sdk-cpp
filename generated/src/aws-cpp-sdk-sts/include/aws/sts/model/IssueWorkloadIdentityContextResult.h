/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sts/STS_EXPORTS.h>
#include <aws/sts/model/ProvidedContext.h>
#include <aws/sts/model/ResponseMetadata.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Xml {
class XmlDocument;
}  // namespace Xml
}  // namespace Utils
namespace STS {
namespace Model {
/**
 * <p>Contains the response to a successful <a>IssueWorkloadIdentityContext</a>
 * request.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sts-2011-06-15/IssueWorkloadIdentityContextResponse">AWS
 * API Reference</a></p>
 */
class IssueWorkloadIdentityContextResult {
 public:
  AWS_STS_API IssueWorkloadIdentityContextResult() = default;
  AWS_STS_API IssueWorkloadIdentityContextResult(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);
  AWS_STS_API IssueWorkloadIdentityContextResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& result);

  ///@{
  /**
   * <p>The context to pass to <a>AssumeRole</a> in <code>ProvidedContexts</code>.
   * <code>ProviderArn</code> is the ARN of the workload identity provider that
   * issued the context. <code>ContextAssertion</code> is the signed and encrypted
   * context. It is present only if the request specified
   * <code>TargetRoleArn</code>.</p> <p>Pass the context as the only entry in
   * <code>ProvidedContexts</code>. Treat the context assertion like a credential
   * until it expires.</p>
   */
  inline const ProvidedContext& GetProvidedContext() const { return m_providedContext; }
  template <typename ProvidedContextT = ProvidedContext>
  void SetProvidedContext(ProvidedContextT&& value) {
    m_providedContextHasBeenSet = true;
    m_providedContext = std::forward<ProvidedContextT>(value);
  }
  template <typename ProvidedContextT = ProvidedContext>
  IssueWorkloadIdentityContextResult& WithProvidedContext(ProvidedContextT&& value) {
    SetProvidedContext(std::forward<ProvidedContextT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the workload, up to 256 characters. For a workload identity
   * provider that uses the SPIFFE naming scheme, this is the SPIFFE ID of the
   * workload, for example <code>spiffe://example.org/payments/checkout</code>. A
   * role session from this context carries this value as the identity of the
   * workload.</p>
   */
  inline const Aws::String& GetSubject() const { return m_subject; }
  template <typename SubjectT = Aws::String>
  void SetSubject(SubjectT&& value) {
    m_subjectHasBeenSet = true;
    m_subject = std::forward<SubjectT>(value);
  }
  template <typename SubjectT = Aws::String>
  IssueWorkloadIdentityContextResult& WithSubject(SubjectT&& value) {
    SetSubject(std::forward<SubjectT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Web Services service principal that can pass the context to
   * <code>AssumeRole</code>. This is the service principal of the caller. Present
   * only if the request specified <code>TargetRoleArn</code>.</p>
   */
  inline const Aws::String& GetAudience() const { return m_audience; }
  template <typename AudienceT = Aws::String>
  void SetAudience(AudienceT&& value) {
    m_audienceHasBeenSet = true;
    m_audience = std::forward<AudienceT>(value);
  }
  template <typename AudienceT = Aws::String>
  IssueWorkloadIdentityContextResult& WithAudience(AudienceT&& value) {
    SetAudience(std::forward<AudienceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time, in UTC, after which <code>AssumeRole</code> no longer
   * accepts the context. Present only if the request specified
   * <code>TargetRoleArn</code>.</p>
   */
  inline const Aws::Utils::DateTime& GetExpiration() const { return m_expiration; }
  template <typename ExpirationT = Aws::Utils::DateTime>
  void SetExpiration(ExpirationT&& value) {
    m_expirationHasBeenSet = true;
    m_expiration = std::forward<ExpirationT>(value);
  }
  template <typename ExpirationT = Aws::Utils::DateTime>
  IssueWorkloadIdentityContextResult& WithExpiration(ExpirationT&& value) {
    SetExpiration(std::forward<ExpirationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The latest date and time, in UTC, at which a role session from this context
   * can end. Present only if the request specified both <code>TargetRoleArn</code>
   * and <code>SessionDurationSeconds</code>.</p>
   */
  inline const Aws::Utils::DateTime& GetSessionExpiration() const { return m_sessionExpiration; }
  template <typename SessionExpirationT = Aws::Utils::DateTime>
  void SetSessionExpiration(SessionExpirationT&& value) {
    m_sessionExpirationHasBeenSet = true;
    m_sessionExpiration = std::forward<SessionExpirationT>(value);
  }
  template <typename SessionExpirationT = Aws::Utils::DateTime>
  IssueWorkloadIdentityContextResult& WithSessionExpiration(SessionExpirationT&& value) {
    SetSessionExpiration(std::forward<SessionExpirationT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const ResponseMetadata& GetResponseMetadata() const { return m_responseMetadata; }
  template <typename ResponseMetadataT = ResponseMetadata>
  void SetResponseMetadata(ResponseMetadataT&& value) {
    m_responseMetadataHasBeenSet = true;
    m_responseMetadata = std::forward<ResponseMetadataT>(value);
  }
  template <typename ResponseMetadataT = ResponseMetadata>
  IssueWorkloadIdentityContextResult& WithResponseMetadata(ResponseMetadataT&& value) {
    SetResponseMetadata(std::forward<ResponseMetadataT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  ProvidedContext m_providedContext;

  Aws::String m_subject;

  Aws::String m_audience;

  Aws::Utils::DateTime m_expiration{};

  Aws::Utils::DateTime m_sessionExpiration{};

  ResponseMetadata m_responseMetadata;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_providedContextHasBeenSet = false;
  bool m_subjectHasBeenSet = false;
  bool m_audienceHasBeenSet = false;
  bool m_expirationHasBeenSet = false;
  bool m_sessionExpirationHasBeenSet = false;
  bool m_responseMetadataHasBeenSet = false;
};

}  // namespace Model
}  // namespace STS
}  // namespace Aws
