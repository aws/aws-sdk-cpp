/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/iam/IAM_EXPORTS.h>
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
 * <p>Contains the certificate authority of an X.509 outbound signer, as you
 * specify it on the <a
 * href="https://docs.aws.amazon.com/IAM/latest/APIReference/API_CreateWorkloadIdentityProviderOutboundSigner.html">CreateWorkloadIdentityProviderOutboundSigner</a>,
 * <a
 * href="https://docs.aws.amazon.com/IAM/latest/APIReference/API_UpdateWorkloadIdentityProviderOutboundSigner.html">UpdateWorkloadIdentityProviderOutboundSigner</a>
 * and <a
 * href="https://docs.aws.amazon.com/IAM/latest/APIReference/API_DeleteWorkloadIdentityProviderOutboundSigner.html">DeleteWorkloadIdentityProviderOutboundSigner</a>
 * operations.</p> <p>This data type is a union, and <code>X509</code> is its only
 * member. There is no JWT member, because IAM manages JWT signing keys
 * itself.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/iam-2010-05-08/WorkloadIdentityOutboundSignerConfiguration">AWS
 * API Reference</a></p>
 */
class WorkloadIdentityOutboundSignerConfiguration {
 public:
  AWS_IAM_API WorkloadIdentityOutboundSignerConfiguration() = default;
  AWS_IAM_API WorkloadIdentityOutboundSignerConfiguration(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_IAM_API WorkloadIdentityOutboundSignerConfiguration& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_IAM_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_IAM_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The Amazon Web Services Private CA certificate authority of the X.509
   * signer.</p>
   */
  inline const WorkloadIdentityPrivateCa& GetX509() const { return m_x509; }
  inline bool X509HasBeenSet() const { return m_x509HasBeenSet; }
  template <typename X509T = WorkloadIdentityPrivateCa>
  void SetX509(X509T&& value) {
    m_x509HasBeenSet = true;
    m_x509 = std::forward<X509T>(value);
  }
  template <typename X509T = WorkloadIdentityPrivateCa>
  WorkloadIdentityOutboundSignerConfiguration& WithX509(X509T&& value) {
    SetX509(std::forward<X509T>(value));
    return *this;
  }
  ///@}
 private:
  WorkloadIdentityPrivateCa m_x509;
  bool m_x509HasBeenSet = false;
};

}  // namespace Model
}  // namespace IAM
}  // namespace Aws
