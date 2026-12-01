/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/iam/IAM_EXPORTS.h>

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
 * <p>Contains an Amazon Web Services Private CA certificate authority, identified
 * by its ID and its owning account.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/iam-2010-05-08/WorkloadIdentityPrivateCa">AWS
 * API Reference</a></p>
 */
class WorkloadIdentityPrivateCa {
 public:
  AWS_IAM_API WorkloadIdentityPrivateCa() = default;
  AWS_IAM_API WorkloadIdentityPrivateCa(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_IAM_API WorkloadIdentityPrivateCa& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_IAM_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_IAM_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The certificate authority's ID, which is the last segment of its Amazon
   * Resource Name (ARN), for example
   * <code>a1b2c3d4-5678-90ab-cdef-EXAMPLE11111</code>. IAM looks the certificate
   * authority up in the Amazon Web Services Region of the IAM endpoint you call.</p>
   */
  inline const Aws::String& GetCertificateAuthorityId() const { return m_certificateAuthorityId; }
  inline bool CertificateAuthorityIdHasBeenSet() const { return m_certificateAuthorityIdHasBeenSet; }
  template <typename CertificateAuthorityIdT = Aws::String>
  void SetCertificateAuthorityId(CertificateAuthorityIdT&& value) {
    m_certificateAuthorityIdHasBeenSet = true;
    m_certificateAuthorityId = std::forward<CertificateAuthorityIdT>(value);
  }
  template <typename CertificateAuthorityIdT = Aws::String>
  WorkloadIdentityPrivateCa& WithCertificateAuthorityId(CertificateAuthorityIdT&& value) {
    SetCertificateAuthorityId(std::forward<CertificateAuthorityIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The account that owns the certificate authority. You must specify it even
   * when the certificate authority is in your own account.</p>
   */
  inline const Aws::String& GetAccountId() const { return m_accountId; }
  inline bool AccountIdHasBeenSet() const { return m_accountIdHasBeenSet; }
  template <typename AccountIdT = Aws::String>
  void SetAccountId(AccountIdT&& value) {
    m_accountIdHasBeenSet = true;
    m_accountId = std::forward<AccountIdT>(value);
  }
  template <typename AccountIdT = Aws::String>
  WorkloadIdentityPrivateCa& WithAccountId(AccountIdT&& value) {
    SetAccountId(std::forward<AccountIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_certificateAuthorityId;

  Aws::String m_accountId;
  bool m_certificateAuthorityIdHasBeenSet = false;
  bool m_accountIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace IAM
}  // namespace Aws
