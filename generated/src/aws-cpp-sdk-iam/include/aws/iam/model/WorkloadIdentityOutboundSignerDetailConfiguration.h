/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/iam/IAM_EXPORTS.h>
#include <aws/iam/model/WorkloadIdentityJwtSignerConfiguration.h>
#include <aws/iam/model/WorkloadIdentityPrivateCa.h>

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
 * <p>Contains the authority of a listed outbound signer.</p> <p>This data type is
 * a union: only one member is set, and <code>SignerType</code> on the enclosing <a
 * href="https://docs.aws.amazon.com/IAM/latest/APIReference/API_WorkloadIdentityOutboundSignerSummary.html">WorkloadIdentityOutboundSignerSummary</a>
 * says which one.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/iam-2010-05-08/WorkloadIdentityOutboundSignerDetailConfiguration">AWS
 * API Reference</a></p>
 */
class WorkloadIdentityOutboundSignerDetailConfiguration {
 public:
  AWS_IAM_API WorkloadIdentityOutboundSignerDetailConfiguration() = default;
  AWS_IAM_API WorkloadIdentityOutboundSignerDetailConfiguration(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_IAM_API WorkloadIdentityOutboundSignerDetailConfiguration& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_IAM_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_IAM_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The Amazon Web Services Private CA certificate authority of the signer. Set
   * when <code>SignerType</code> is <code>X509</code>.</p>
   */
  inline const WorkloadIdentityPrivateCa& GetX509() const { return m_x509; }
  inline bool X509HasBeenSet() const { return m_x509HasBeenSet; }
  template <typename X509T = WorkloadIdentityPrivateCa>
  void SetX509(X509T&& value) {
    m_x509HasBeenSet = true;
    m_x509 = std::forward<X509T>(value);
  }
  template <typename X509T = WorkloadIdentityPrivateCa>
  WorkloadIdentityOutboundSignerDetailConfiguration& WithX509(X509T&& value) {
    SetX509(std::forward<X509T>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IAM-managed signing key of the signer. Set when <code>SignerType</code>
   * is <code>JWT</code>.</p>
   */
  inline const WorkloadIdentityJwtSignerConfiguration& GetJwt() const { return m_jwt; }
  inline bool JwtHasBeenSet() const { return m_jwtHasBeenSet; }
  template <typename JwtT = WorkloadIdentityJwtSignerConfiguration>
  void SetJwt(JwtT&& value) {
    m_jwtHasBeenSet = true;
    m_jwt = std::forward<JwtT>(value);
  }
  template <typename JwtT = WorkloadIdentityJwtSignerConfiguration>
  WorkloadIdentityOutboundSignerDetailConfiguration& WithJwt(JwtT&& value) {
    SetJwt(std::forward<JwtT>(value));
    return *this;
  }
  ///@}
 private:
  WorkloadIdentityPrivateCa m_x509;

  WorkloadIdentityJwtSignerConfiguration m_jwt;
  bool m_x509HasBeenSet = false;
  bool m_jwtHasBeenSet = false;
};

}  // namespace Model
}  // namespace IAM
}  // namespace Aws
