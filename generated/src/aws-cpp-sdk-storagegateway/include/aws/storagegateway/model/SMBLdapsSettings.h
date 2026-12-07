/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/storagegateway/StorageGateway_EXPORTS.h>
#include <aws/storagegateway/model/LdapTransport.h>
#include <aws/storagegateway/model/SMBLdapsCertificateInfo.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace StorageGateway {
namespace Model {

/**
 * <p>Describes how an Amazon S3 file gateway communicates with your Active
 * Directory domain controllers, as configured by
 * <code>UpdateSMBLdapsSettings</code>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/storagegateway-2013-06-30/SMBLdapsSettings">AWS
 * API Reference</a></p>
 */
class SMBLdapsSettings {
 public:
  AWS_STORAGEGATEWAY_API SMBLdapsSettings() = default;
  AWS_STORAGEGATEWAY_API SMBLdapsSettings(Aws::Utils::Json::JsonView jsonValue);
  AWS_STORAGEGATEWAY_API SMBLdapsSettings& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_STORAGEGATEWAY_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The transport set by your last successful <code>UpdateSMBLdapsSettings</code>
   * call: <code>LDAP</code> or <code>LDAPS</code>. It's <code>LDAP</code> if you
   * have never set the transport.</p>
   */
  inline LdapTransport GetTransport() const { return m_transport; }
  inline bool TransportHasBeenSet() const { return m_transportHasBeenSet; }
  inline void SetTransport(LdapTransport value) {
    m_transportHasBeenSet = true;
    m_transport = value;
  }
  inline SMBLdapsSettings& WithTransport(LdapTransport value) {
    SetTransport(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>One entry for each certificate in the bundle that the gateway stores. This
   * field is absent if the gateway has no stored bundle, or if
   * <code>DescribeSMBSettings</code> can't reach the gateway. The certificate
   * contents are never returned.</p>
   */
  inline const Aws::Vector<SMBLdapsCertificateInfo>& GetCertificates() const { return m_certificates; }
  inline bool CertificatesHasBeenSet() const { return m_certificatesHasBeenSet; }
  template <typename CertificatesT = Aws::Vector<SMBLdapsCertificateInfo>>
  void SetCertificates(CertificatesT&& value) {
    m_certificatesHasBeenSet = true;
    m_certificates = std::forward<CertificatesT>(value);
  }
  template <typename CertificatesT = Aws::Vector<SMBLdapsCertificateInfo>>
  SMBLdapsSettings& WithCertificates(CertificatesT&& value) {
    SetCertificates(std::forward<CertificatesT>(value));
    return *this;
  }
  template <typename CertificatesT = SMBLdapsCertificateInfo>
  SMBLdapsSettings& AddCertificates(CertificatesT&& value) {
    m_certificatesHasBeenSet = true;
    m_certificates.emplace_back(std::forward<CertificatesT>(value));
    return *this;
  }
  ///@}
 private:
  LdapTransport m_transport{LdapTransport::NOT_SET};

  Aws::Vector<SMBLdapsCertificateInfo> m_certificates;
  bool m_transportHasBeenSet = false;
  bool m_certificatesHasBeenSet = false;
};

}  // namespace Model
}  // namespace StorageGateway
}  // namespace Aws
