/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/storagegateway/StorageGatewayRequest.h>
#include <aws/storagegateway/StorageGateway_EXPORTS.h>
#include <aws/storagegateway/model/LdapTransport.h>

#include <utility>

namespace Aws {
namespace StorageGateway {
namespace Model {

/**
 */
class UpdateSMBLdapsSettingsRequest : public StorageGatewayRequest {
 public:
  AWS_STORAGEGATEWAY_API UpdateSMBLdapsSettingsRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateSMBLdapsSettings"; }

  AWS_STORAGEGATEWAY_API Aws::String SerializePayload() const override;

  AWS_STORAGEGATEWAY_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the gateway. Use the <a>ListGateways</a>
   * operation to return a list of gateways for your account and Amazon Web Services
   * Region.</p>
   */
  inline const Aws::String& GetGatewayARN() const { return m_gatewayARN; }
  inline bool GatewayARNHasBeenSet() const { return m_gatewayARNHasBeenSet; }
  template <typename GatewayARNT = Aws::String>
  void SetGatewayARN(GatewayARNT&& value) {
    m_gatewayARNHasBeenSet = true;
    m_gatewayARN = std::forward<GatewayARNT>(value);
  }
  template <typename GatewayARNT = Aws::String>
  UpdateSMBLdapsSettingsRequest& WithGatewayARN(GatewayARNT&& value) {
    SetGatewayARN(std::forward<GatewayARNT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The transport that the gateway uses to communicate with your Active Directory
   * domain controllers. This parameter has no default, so specify it in every call,
   * including a call that only replaces the bundle.</p> <p>Valid values:</p> <ul>
   * <li> <p> <code>LDAP</code>: The gateway uses LDAP on TCP and UDP port 389.</p>
   * </li> <li> <p> <code>LDAPS</code>: The gateway uses LDAP over TLS on TCP port
   * 636 and validates the domain controller certificate against the CA certificates
   * in the stored bundle and the domain controller's FQDN. A bundle must be included
   * in the request or already stored on the gateway.</p> </li> </ul>
   */
  inline LdapTransport GetTransport() const { return m_transport; }
  inline bool TransportHasBeenSet() const { return m_transportHasBeenSet; }
  inline void SetTransport(LdapTransport value) {
    m_transportHasBeenSet = true;
    m_transport = value;
  }
  inline UpdateSMBLdapsSettingsRequest& WithTransport(LdapTransport value) {
    SetTransport(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The CA certificates that the gateway trusts when it connects to your domain
   * controllers over LDAPS. If you omit this parameter, the gateway keeps the bundle
   * that it stores. Specify 1 to 10 X.509 certificates in one string of up to 32,768
   * characters, each as its own PEM certificate block starting on a new line. If the
   * certificate bundle has more than 10 certificates, the request fails with
   * <code>LdapsCertificateInvalid</code>.</p> <p>If you specify this parameter, it
   * replaces the stored bundle. If you specify it with <code>LDAP</code>, the
   * gateway validates and stores it for a later switch to <code>LDAPS</code>. You
   * can't delete a stored bundle. The gateway ignores it while the transport is
   * <code>LDAP</code>.</p> <p>Specify CA certificates, not a domain controller's own
   * certificate, unless the domain controller uses a self-signed certificate. Don't
   * include a private key.</p>
   */
  inline const Aws::String& GetLdapsCaCertificateBundle() const { return m_ldapsCaCertificateBundle; }
  inline bool LdapsCaCertificateBundleHasBeenSet() const { return m_ldapsCaCertificateBundleHasBeenSet; }
  template <typename LdapsCaCertificateBundleT = Aws::String>
  void SetLdapsCaCertificateBundle(LdapsCaCertificateBundleT&& value) {
    m_ldapsCaCertificateBundleHasBeenSet = true;
    m_ldapsCaCertificateBundle = std::forward<LdapsCaCertificateBundleT>(value);
  }
  template <typename LdapsCaCertificateBundleT = Aws::String>
  UpdateSMBLdapsSettingsRequest& WithLdapsCaCertificateBundle(LdapsCaCertificateBundleT&& value) {
    SetLdapsCaCertificateBundle(std::forward<LdapsCaCertificateBundleT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_gatewayARN;

  LdapTransport m_transport{LdapTransport::NOT_SET};

  Aws::String m_ldapsCaCertificateBundle;
  bool m_gatewayARNHasBeenSet = false;
  bool m_transportHasBeenSet = false;
  bool m_ldapsCaCertificateBundleHasBeenSet = false;
};

}  // namespace Model
}  // namespace StorageGateway
}  // namespace Aws
