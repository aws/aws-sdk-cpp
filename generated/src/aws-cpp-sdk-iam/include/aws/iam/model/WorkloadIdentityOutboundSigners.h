/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/iam/IAM_EXPORTS.h>
#include <aws/iam/model/WorkloadIdentityJwtOutboundSignerDetail.h>
#include <aws/iam/model/WorkloadIdentityX509OutboundSignerDetail.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Xml {
class XmlNode;
}  // namespace Xml
}  // namespace Utils
namespace IAM {
namespace Model {

/**
 * <p>Contains a workload identity provider's outbound signing material. An
 * outbound signer is the signing authority a provider uses to issue credentials of
 * one format.</p> <p>This data type is used as a response element in the <a
 * href="https://docs.aws.amazon.com/IAM/latest/APIReference/API_CreateWorkloadIdentityProvider.html">CreateWorkloadIdentityProvider</a>
 * and <a
 * href="https://docs.aws.amazon.com/IAM/latest/APIReference/API_GetWorkloadIdentityProvider.html">GetWorkloadIdentityProvider</a>
 * operations. None of the outbound signer operations returns it.</p> <p>The two
 * format members are named <code>X509</code> and <code>Jwt</code>, after the
 * credential the signers under them issue, and they are spelled the way the
 * <code>SignerType</code> enumeration spells them. A format with no signer reports
 * an empty list, a format in the middle of a rotation reports both entries, and
 * retired entries are omitted. There is one <code>OidcIssuerUri</code> and one
 * <code>BundleEndpointUrl</code> per provider, covering every signer reported
 * here.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/iam-2010-05-08/WorkloadIdentityOutboundSigners">AWS
 * API Reference</a></p>
 */
class WorkloadIdentityOutboundSigners {
 public:
  AWS_IAM_API WorkloadIdentityOutboundSigners() = default;
  AWS_IAM_API WorkloadIdentityOutboundSigners(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_IAM_API WorkloadIdentityOutboundSigners& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_IAM_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_IAM_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The provider's X.509 outbound signers. The list is empty until a certificate
   * authority is attached.</p>
   */
  inline const Aws::Vector<WorkloadIdentityX509OutboundSignerDetail>& GetX509() const { return m_x509; }
  inline bool X509HasBeenSet() const { return m_x509HasBeenSet; }
  template <typename X509T = Aws::Vector<WorkloadIdentityX509OutboundSignerDetail>>
  void SetX509(X509T&& value) {
    m_x509HasBeenSet = true;
    m_x509 = std::forward<X509T>(value);
  }
  template <typename X509T = Aws::Vector<WorkloadIdentityX509OutboundSignerDetail>>
  WorkloadIdentityOutboundSigners& WithX509(X509T&& value) {
    SetX509(std::forward<X509T>(value));
    return *this;
  }
  template <typename X509T = WorkloadIdentityX509OutboundSignerDetail>
  WorkloadIdentityOutboundSigners& AddX509(X509T&& value) {
    m_x509HasBeenSet = true;
    m_x509.emplace_back(std::forward<X509T>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The provider's JSON Web Token (JWT) outbound signers, one for each supported
   * signing algorithm, created with the provider.</p>
   */
  inline const Aws::Vector<WorkloadIdentityJwtOutboundSignerDetail>& GetJwt() const { return m_jwt; }
  inline bool JwtHasBeenSet() const { return m_jwtHasBeenSet; }
  template <typename JwtT = Aws::Vector<WorkloadIdentityJwtOutboundSignerDetail>>
  void SetJwt(JwtT&& value) {
    m_jwtHasBeenSet = true;
    m_jwt = std::forward<JwtT>(value);
  }
  template <typename JwtT = Aws::Vector<WorkloadIdentityJwtOutboundSignerDetail>>
  WorkloadIdentityOutboundSigners& WithJwt(JwtT&& value) {
    SetJwt(std::forward<JwtT>(value));
    return *this;
  }
  template <typename JwtT = WorkloadIdentityJwtOutboundSignerDetail>
  WorkloadIdentityOutboundSigners& AddJwt(JwtT&& value) {
    m_jwtHasBeenSet = true;
    m_jwt.emplace_back(std::forward<JwtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The issuer URI of the provider. It matches the <code>iss</code> claim of the
   * JWT SPIFFE Verifiable Identity Document (SVID) credentials that the provider
   * issues, and it is the OpenID Connect (OIDC) discovery root for the provider's
   * JSON Web Key Set (JWKS).</p>
   */
  inline const Aws::String& GetOidcIssuerUri() const { return m_oidcIssuerUri; }
  inline bool OidcIssuerUriHasBeenSet() const { return m_oidcIssuerUriHasBeenSet; }
  template <typename OidcIssuerUriT = Aws::String>
  void SetOidcIssuerUri(OidcIssuerUriT&& value) {
    m_oidcIssuerUriHasBeenSet = true;
    m_oidcIssuerUri = std::forward<OidcIssuerUriT>(value);
  }
  template <typename OidcIssuerUriT = Aws::String>
  WorkloadIdentityOutboundSigners& WithOidcIssuerUri(OidcIssuerUriT&& value) {
    SetOidcIssuerUri(std::forward<OidcIssuerUriT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The SPIFFE trust bundle endpoint for the provider's trust domain.</p>
   */
  inline const Aws::String& GetBundleEndpointUrl() const { return m_bundleEndpointUrl; }
  inline bool BundleEndpointUrlHasBeenSet() const { return m_bundleEndpointUrlHasBeenSet; }
  template <typename BundleEndpointUrlT = Aws::String>
  void SetBundleEndpointUrl(BundleEndpointUrlT&& value) {
    m_bundleEndpointUrlHasBeenSet = true;
    m_bundleEndpointUrl = std::forward<BundleEndpointUrlT>(value);
  }
  template <typename BundleEndpointUrlT = Aws::String>
  WorkloadIdentityOutboundSigners& WithBundleEndpointUrl(BundleEndpointUrlT&& value) {
    SetBundleEndpointUrl(std::forward<BundleEndpointUrlT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<WorkloadIdentityX509OutboundSignerDetail> m_x509;

  Aws::Vector<WorkloadIdentityJwtOutboundSignerDetail> m_jwt;

  Aws::String m_oidcIssuerUri;

  Aws::String m_bundleEndpointUrl;
  bool m_x509HasBeenSet = false;
  bool m_jwtHasBeenSet = false;
  bool m_oidcIssuerUriHasBeenSet = false;
  bool m_bundleEndpointUrlHasBeenSet = false;
};

}  // namespace Model
}  // namespace IAM
}  // namespace Aws
