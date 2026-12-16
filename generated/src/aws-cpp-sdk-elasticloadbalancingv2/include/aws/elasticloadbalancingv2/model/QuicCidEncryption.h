/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/elasticloadbalancingv2/ElasticLoadBalancingv2_EXPORTS.h>
#include <aws/elasticloadbalancingv2/model/QuicCidEncryptionSecretReasonEnum.h>
#include <aws/elasticloadbalancingv2/model/QuicCidEncryptionSecretStatusEnum.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Xml {
class XmlNode;
}  // namespace Xml
}  // namespace Utils
namespace ElasticLoadBalancingv2 {
namespace Model {

/**
 * <p>Describes the QUIC connection ID encryption settings for a target group,
 * including the secret that holds the encryption keys and the status of that
 * secret.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/elasticloadbalancingv2-2015-12-01/QuicCidEncryption">AWS
 * API Reference</a></p>
 */
class QuicCidEncryption {
 public:
  AWS_ELASTICLOADBALANCINGV2_API QuicCidEncryption() = default;
  AWS_ELASTICLOADBALANCINGV2_API QuicCidEncryption(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_ELASTICLOADBALANCINGV2_API QuicCidEncryption& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_ELASTICLOADBALANCINGV2_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index,
                                                     const char* locationValue) const;
  AWS_ELASTICLOADBALANCINGV2_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the secret that Elastic Load Balancing
   * manages for you in Secrets Manager. Your targets read their encryption keys from
   * this secret.</p>
   */
  inline const Aws::String& GetSecretArn() const { return m_secretArn; }
  inline bool SecretArnHasBeenSet() const { return m_secretArnHasBeenSet; }
  template <typename SecretArnT = Aws::String>
  void SetSecretArn(SecretArnT&& value) {
    m_secretArnHasBeenSet = true;
    m_secretArn = std::forward<SecretArnT>(value);
  }
  template <typename SecretArnT = Aws::String>
  QuicCidEncryption& WithSecretArn(SecretArnT&& value) {
    SetSecretArn(std::forward<SecretArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the secret. The possible values are:</p> <ul> <li> <p>
   * <code>active</code> – The secret is available for normal use and rotation.</p>
   * </li> <li> <p> <code>impaired</code> – The load balancer can't rotate the
   * secret. For the cause, see <code>Reason</code>.</p> </li> </ul>
   */
  inline QuicCidEncryptionSecretStatusEnum GetSecretStatus() const { return m_secretStatus; }
  inline bool SecretStatusHasBeenSet() const { return m_secretStatusHasBeenSet; }
  inline void SetSecretStatus(QuicCidEncryptionSecretStatusEnum value) {
    m_secretStatusHasBeenSet = true;
    m_secretStatus = value;
  }
  inline QuicCidEncryption& WithSecretStatus(QuicCidEncryptionSecretStatusEnum value) {
    SetSecretStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason that the secret status is <code>impaired</code>. The possible
   * values are:</p> <ul> <li> <p> <code>Secret.AccessDenied</code> – Your keys are
   * still readable and your connections are unaffected, but the load balancer can't
   * rotate the secret. Restore access to the secret for Elastic Load Balancing.</p>
   * </li> <li> <p> <code>Secret.Deleted</code> – The secret no longer exists, so
   * your targets can't read keys. If the secret is still in its recovery window,
   * restore it and then set a rotation schedule in Secrets Manager. Otherwise,
   * create a new target group.</p> </li> </ul> <p>After you correct the condition,
   * the status stays <code>impaired</code> until the next rotation.</p>
   */
  inline QuicCidEncryptionSecretReasonEnum GetReason() const { return m_reason; }
  inline bool ReasonHasBeenSet() const { return m_reasonHasBeenSet; }
  inline void SetReason(QuicCidEncryptionSecretReasonEnum value) {
    m_reasonHasBeenSet = true;
    m_reason = value;
  }
  inline QuicCidEncryption& WithReason(QuicCidEncryptionSecretReasonEnum value) {
    SetReason(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_secretArn;

  QuicCidEncryptionSecretStatusEnum m_secretStatus{QuicCidEncryptionSecretStatusEnum::NOT_SET};

  QuicCidEncryptionSecretReasonEnum m_reason{QuicCidEncryptionSecretReasonEnum::NOT_SET};
  bool m_secretArnHasBeenSet = false;
  bool m_secretStatusHasBeenSet = false;
  bool m_reasonHasBeenSet = false;
};

}  // namespace Model
}  // namespace ElasticLoadBalancingv2
}  // namespace Aws
