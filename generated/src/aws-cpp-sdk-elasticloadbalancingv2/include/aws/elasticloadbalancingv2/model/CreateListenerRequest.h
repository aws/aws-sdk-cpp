/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/elasticloadbalancingv2/ElasticLoadBalancingv2Request.h>
#include <aws/elasticloadbalancingv2/ElasticLoadBalancingv2_EXPORTS.h>
#include <aws/elasticloadbalancingv2/model/Action.h>
#include <aws/elasticloadbalancingv2/model/Certificate.h>
#include <aws/elasticloadbalancingv2/model/MutualAuthenticationAttributes.h>
#include <aws/elasticloadbalancingv2/model/ProtocolEnum.h>
#include <aws/elasticloadbalancingv2/model/Tag.h>

#include <utility>

namespace Aws {
namespace ElasticLoadBalancingv2 {
namespace Model {

/**
 */
class CreateListenerRequest : public ElasticLoadBalancingv2Request {
 public:
  AWS_ELASTICLOADBALANCINGV2_API CreateListenerRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateListener"; }

  AWS_ELASTICLOADBALANCINGV2_API Aws::String SerializePayload() const override;

 protected:
  AWS_ELASTICLOADBALANCINGV2_API void DumpBodyToUrl(Aws::Http::URI& uri) const override;

 public:
  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the load balancer.</p>
   */
  inline const Aws::String& GetLoadBalancerArn() const { return m_loadBalancerArn; }
  inline bool LoadBalancerArnHasBeenSet() const { return m_loadBalancerArnHasBeenSet; }
  template <typename LoadBalancerArnT = Aws::String>
  void SetLoadBalancerArn(LoadBalancerArnT&& value) {
    m_loadBalancerArnHasBeenSet = true;
    m_loadBalancerArn = std::forward<LoadBalancerArnT>(value);
  }
  template <typename LoadBalancerArnT = Aws::String>
  CreateListenerRequest& WithLoadBalancerArn(LoadBalancerArnT&& value) {
    SetLoadBalancerArn(std::forward<LoadBalancerArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The protocol for connections from clients to the load balancer. For
   * Application Load Balancers, the supported protocols are HTTP and HTTPS. For
   * Network Load Balancers, the supported protocols are TCP, TLS, UDP, TCP_UDP,
   * QUIC, and TCP_QUIC. You can’t specify the UDP, TCP_UDP, QUIC, or TCP_QUIC
   * protocol if dual-stack mode is enabled. You can't specify a protocol for a
   * Gateway Load Balancer.</p>
   */
  inline ProtocolEnum GetProtocol() const { return m_protocol; }
  inline bool ProtocolHasBeenSet() const { return m_protocolHasBeenSet; }
  inline void SetProtocol(ProtocolEnum value) {
    m_protocolHasBeenSet = true;
    m_protocol = value;
  }
  inline CreateListenerRequest& WithProtocol(ProtocolEnum value) {
    SetProtocol(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The port on which the load balancer is listening. You can't specify a port
   * for a Gateway Load Balancer.</p>
   */
  inline int GetPort() const { return m_port; }
  inline bool PortHasBeenSet() const { return m_portHasBeenSet; }
  inline void SetPort(int value) {
    m_portHasBeenSet = true;
    m_port = value;
  }
  inline CreateListenerRequest& WithPort(int value) {
    SetPort(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>[HTTPS and TLS listeners] The security policy that defines which protocols
   * and ciphers are supported.</p> <p>We recommend
   * <code>ELBSecurityPolicy-TLS13-1-2-Res-PQ-2025-09</code>, which supports TLS 1.3
   * and TLS 1.2 and offers hybrid post-quantum key exchange. For more information
   * about post-quantum cryptography, see <a
   * href="http://aws.amazon.com/security/post-quantum-cryptography/migrating-to-post-quantum-cryptography/">Migrating
   * to quantum-resistant cryptography</a> on the Amazon Web Services website.</p>
   * <ul> <li> <p>If you need a FIPS security policy, we recommend
   * <code>ELBSecurityPolicy-TLS13-1-2-Res-FIPS-PQ-2025-09</code>.</p> </li> <li>
   * <p>[Application Load Balancers] If you need a CNSA 2.0 security policy, we
   * recommend
   * <code>ELBSecurityPolicy-TLS13-1-2-CNSA2-INTEROP2-FIPS-PQ-2026-07</code>.</p>
   * </li> </ul> <p>For more information, see <a
   * href="https://docs.aws.amazon.com/elasticloadbalancing/latest/application/describe-ssl-policies.html">Security
   * policies</a> in the <i>Application Load Balancers Guide</i> and <a
   * href="https://docs.aws.amazon.com/elasticloadbalancing/latest/network/describe-ssl-policies.html">Security
   * policies</a> in the <i>Network Load Balancers Guide</i>.</p>
   */
  inline const Aws::String& GetSslPolicy() const { return m_sslPolicy; }
  inline bool SslPolicyHasBeenSet() const { return m_sslPolicyHasBeenSet; }
  template <typename SslPolicyT = Aws::String>
  void SetSslPolicy(SslPolicyT&& value) {
    m_sslPolicyHasBeenSet = true;
    m_sslPolicy = std::forward<SslPolicyT>(value);
  }
  template <typename SslPolicyT = Aws::String>
  CreateListenerRequest& WithSslPolicy(SslPolicyT&& value) {
    SetSslPolicy(std::forward<SslPolicyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>[HTTPS and TLS listeners] The default certificate for the listener. You must
   * provide exactly one certificate. Set <code>CertificateArn</code> to the
   * certificate ARN but do not set <code>IsDefault</code>.</p>
   */
  inline const Aws::Vector<Certificate>& GetCertificates() const { return m_certificates; }
  inline bool CertificatesHasBeenSet() const { return m_certificatesHasBeenSet; }
  template <typename CertificatesT = Aws::Vector<Certificate>>
  void SetCertificates(CertificatesT&& value) {
    m_certificatesHasBeenSet = true;
    m_certificates = std::forward<CertificatesT>(value);
  }
  template <typename CertificatesT = Aws::Vector<Certificate>>
  CreateListenerRequest& WithCertificates(CertificatesT&& value) {
    SetCertificates(std::forward<CertificatesT>(value));
    return *this;
  }
  template <typename CertificatesT = Certificate>
  CreateListenerRequest& AddCertificates(CertificatesT&& value) {
    m_certificatesHasBeenSet = true;
    m_certificates.emplace_back(std::forward<CertificatesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The actions for the default rule.</p>
   */
  inline const Aws::Vector<Action>& GetDefaultActions() const { return m_defaultActions; }
  inline bool DefaultActionsHasBeenSet() const { return m_defaultActionsHasBeenSet; }
  template <typename DefaultActionsT = Aws::Vector<Action>>
  void SetDefaultActions(DefaultActionsT&& value) {
    m_defaultActionsHasBeenSet = true;
    m_defaultActions = std::forward<DefaultActionsT>(value);
  }
  template <typename DefaultActionsT = Aws::Vector<Action>>
  CreateListenerRequest& WithDefaultActions(DefaultActionsT&& value) {
    SetDefaultActions(std::forward<DefaultActionsT>(value));
    return *this;
  }
  template <typename DefaultActionsT = Action>
  CreateListenerRequest& AddDefaultActions(DefaultActionsT&& value) {
    m_defaultActionsHasBeenSet = true;
    m_defaultActions.emplace_back(std::forward<DefaultActionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>[TLS listeners] The name of the Application-Layer Protocol Negotiation (ALPN)
   * policy. You can specify one policy name. The following are the possible
   * values:</p> <ul> <li> <p> <code>HTTP1Only</code> </p> </li> <li> <p>
   * <code>HTTP2Only</code> </p> </li> <li> <p> <code>HTTP2Optional</code> </p> </li>
   * <li> <p> <code>HTTP2Preferred</code> </p> </li> <li> <p> <code>None</code> </p>
   * </li> </ul> <p>For more information, see <a
   * href="https://docs.aws.amazon.com/elasticloadbalancing/latest/network/load-balancer-listeners.html#alpn-policies">ALPN
   * policies</a> in the <i>Network Load Balancers Guide</i>.</p>
   */
  inline const Aws::Vector<Aws::String>& GetAlpnPolicy() const { return m_alpnPolicy; }
  inline bool AlpnPolicyHasBeenSet() const { return m_alpnPolicyHasBeenSet; }
  template <typename AlpnPolicyT = Aws::Vector<Aws::String>>
  void SetAlpnPolicy(AlpnPolicyT&& value) {
    m_alpnPolicyHasBeenSet = true;
    m_alpnPolicy = std::forward<AlpnPolicyT>(value);
  }
  template <typename AlpnPolicyT = Aws::Vector<Aws::String>>
  CreateListenerRequest& WithAlpnPolicy(AlpnPolicyT&& value) {
    SetAlpnPolicy(std::forward<AlpnPolicyT>(value));
    return *this;
  }
  template <typename AlpnPolicyT = Aws::String>
  CreateListenerRequest& AddAlpnPolicy(AlpnPolicyT&& value) {
    m_alpnPolicyHasBeenSet = true;
    m_alpnPolicy.emplace_back(std::forward<AlpnPolicyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags to assign to the listener.</p>
   */
  inline const Aws::Vector<Tag>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Vector<Tag>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Vector<Tag>>
  CreateListenerRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsT = Tag>
  CreateListenerRequest& AddTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace_back(std::forward<TagsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>[HTTPS and TLS listeners] The mutual authentication configuration
   * information.</p>
   */
  inline const MutualAuthenticationAttributes& GetMutualAuthentication() const { return m_mutualAuthentication; }
  inline bool MutualAuthenticationHasBeenSet() const { return m_mutualAuthenticationHasBeenSet; }
  template <typename MutualAuthenticationT = MutualAuthenticationAttributes>
  void SetMutualAuthentication(MutualAuthenticationT&& value) {
    m_mutualAuthenticationHasBeenSet = true;
    m_mutualAuthentication = std::forward<MutualAuthenticationT>(value);
  }
  template <typename MutualAuthenticationT = MutualAuthenticationAttributes>
  CreateListenerRequest& WithMutualAuthentication(MutualAuthenticationT&& value) {
    SetMutualAuthentication(std::forward<MutualAuthenticationT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_loadBalancerArn;

  ProtocolEnum m_protocol{ProtocolEnum::NOT_SET};

  int m_port{0};

  Aws::String m_sslPolicy;

  Aws::Vector<Certificate> m_certificates;

  Aws::Vector<Action> m_defaultActions;

  Aws::Vector<Aws::String> m_alpnPolicy;

  Aws::Vector<Tag> m_tags;

  MutualAuthenticationAttributes m_mutualAuthentication;
  bool m_loadBalancerArnHasBeenSet = false;
  bool m_protocolHasBeenSet = false;
  bool m_portHasBeenSet = false;
  bool m_sslPolicyHasBeenSet = false;
  bool m_certificatesHasBeenSet = false;
  bool m_defaultActionsHasBeenSet = false;
  bool m_alpnPolicyHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
  bool m_mutualAuthenticationHasBeenSet = false;
};

}  // namespace Model
}  // namespace ElasticLoadBalancingv2
}  // namespace Aws
