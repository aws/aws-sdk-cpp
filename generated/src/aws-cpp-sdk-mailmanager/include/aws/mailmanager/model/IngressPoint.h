/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/mailmanager/MailManager_EXPORTS.h>
#include <aws/mailmanager/model/IngressPointStatus.h>
#include <aws/mailmanager/model/IngressPointType.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace MailManager {
namespace Model {

/**
 * <p>The structure of an ingress endpoint resource.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/mailmanager-2023-10-17/IngressPoint">AWS
 * API Reference</a></p>
 */
class IngressPoint {
 public:
  AWS_MAILMANAGER_API IngressPoint() = default;
  AWS_MAILMANAGER_API IngressPoint(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_MAILMANAGER_API IngressPoint& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_MAILMANAGER_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>A user friendly name for the ingress endpoint resource.</p>
   */
  inline const Aws::String& GetIngressPointName() const { return m_ingressPointName; }
  inline bool IngressPointNameHasBeenSet() const { return m_ingressPointNameHasBeenSet; }
  template <typename IngressPointNameT = Aws::String>
  void SetIngressPointName(IngressPointNameT&& value) {
    m_ingressPointNameHasBeenSet = true;
    m_ingressPointName = std::forward<IngressPointNameT>(value);
  }
  template <typename IngressPointNameT = Aws::String>
  IngressPoint& WithIngressPointName(IngressPointNameT&& value) {
    SetIngressPointName(std::forward<IngressPointNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the ingress endpoint resource.</p>
   */
  inline const Aws::String& GetIngressPointId() const { return m_ingressPointId; }
  inline bool IngressPointIdHasBeenSet() const { return m_ingressPointIdHasBeenSet; }
  template <typename IngressPointIdT = Aws::String>
  void SetIngressPointId(IngressPointIdT&& value) {
    m_ingressPointIdHasBeenSet = true;
    m_ingressPointId = std::forward<IngressPointIdT>(value);
  }
  template <typename IngressPointIdT = Aws::String>
  IngressPoint& WithIngressPointId(IngressPointIdT&& value) {
    SetIngressPointId(std::forward<IngressPointIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the ingress endpoint resource.</p>
   */
  inline IngressPointStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(IngressPointStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline IngressPoint& WithStatus(IngressPointStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of ingress endpoint resource.</p>
   */
  inline IngressPointType GetType() const { return m_type; }
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  inline void SetType(IngressPointType value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline IngressPoint& WithType(IngressPointType value) {
    SetType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p> The DNS A Record that identifies your ingress endpoint. Configure your DNS
   * Mail Exchange (MX) record with this value to route emails to Mail Manager. </p>
   */
  inline const Aws::String& GetARecord() const { return m_aRecord; }
  inline bool ARecordHasBeenSet() const { return m_aRecordHasBeenSet; }
  template <typename ARecordT = Aws::String>
  void SetARecord(ARecordT&& value) {
    m_aRecordHasBeenSet = true;
    m_aRecord = std::forward<ARecordT>(value);
  }
  template <typename ARecordT = Aws::String>
  IngressPoint& WithARecord(ARecordT&& value) {
    SetARecord(std::forward<ARecordT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the rule set resource associated with the ingress
   * endpoint.</p>
   */
  inline const Aws::String& GetRuleSetId() const { return m_ruleSetId; }
  inline bool RuleSetIdHasBeenSet() const { return m_ruleSetIdHasBeenSet; }
  template <typename RuleSetIdT = Aws::String>
  void SetRuleSetId(RuleSetIdT&& value) {
    m_ruleSetIdHasBeenSet = true;
    m_ruleSetId = std::forward<RuleSetIdT>(value);
  }
  template <typename RuleSetIdT = Aws::String>
  IngressPoint& WithRuleSetId(RuleSetIdT&& value) {
    SetRuleSetId(std::forward<RuleSetIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the traffic policy resource associated with the ingress
   * endpoint.</p>
   */
  inline const Aws::String& GetTrafficPolicyId() const { return m_trafficPolicyId; }
  inline bool TrafficPolicyIdHasBeenSet() const { return m_trafficPolicyIdHasBeenSet; }
  template <typename TrafficPolicyIdT = Aws::String>
  void SetTrafficPolicyId(TrafficPolicyIdT&& value) {
    m_trafficPolicyIdHasBeenSet = true;
    m_trafficPolicyId = std::forward<TrafficPolicyIdT>(value);
  }
  template <typename TrafficPolicyIdT = Aws::String>
  IngressPoint& WithTrafficPolicyId(TrafficPolicyIdT&& value) {
    SetTrafficPolicyId(std::forward<TrafficPolicyIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_ingressPointName;

  Aws::String m_ingressPointId;

  IngressPointStatus m_status{IngressPointStatus::NOT_SET};

  IngressPointType m_type{IngressPointType::NOT_SET};

  Aws::String m_aRecord;

  Aws::String m_ruleSetId;

  Aws::String m_trafficPolicyId;
  bool m_ingressPointNameHasBeenSet = false;
  bool m_ingressPointIdHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_typeHasBeenSet = false;
  bool m_aRecordHasBeenSet = false;
  bool m_ruleSetIdHasBeenSet = false;
  bool m_trafficPolicyIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace MailManager
}  // namespace Aws
