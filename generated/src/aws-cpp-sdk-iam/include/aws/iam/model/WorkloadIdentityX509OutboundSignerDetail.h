/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/iam/IAM_EXPORTS.h>
#include <aws/iam/model/WorkloadIdentityOutboundSignerStatusType.h>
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
 * <p>Contains the read-only form of one X.509 outbound signer, as reported in the
 * <code>X509</code> member of a <a
 * href="https://docs.aws.amazon.com/IAM/latest/APIReference/API_WorkloadIdentityOutboundSigners.html">WorkloadIdentityOutboundSigners</a>
 * object.</p> <p>The times and the status say the same thing two ways. The times
 * are authoritative, so you can always reconstruct the state by comparing them to
 * the current time. <code>Status</code> is IAM's own reading of those times, so
 * the common question of whether a signer is signing does not require the
 * arithmetic.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/iam-2010-05-08/WorkloadIdentityX509OutboundSignerDetail">AWS
 * API Reference</a></p>
 */
class WorkloadIdentityX509OutboundSignerDetail {
 public:
  AWS_IAM_API WorkloadIdentityX509OutboundSignerDetail() = default;
  AWS_IAM_API WorkloadIdentityX509OutboundSignerDetail(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_IAM_API WorkloadIdentityX509OutboundSignerDetail& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_IAM_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_IAM_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The certificate authority that you attached, read back.</p>
   */
  inline const WorkloadIdentityPrivateCa& GetConfiguration() const { return m_configuration; }
  inline bool ConfigurationHasBeenSet() const { return m_configurationHasBeenSet; }
  template <typename ConfigurationT = WorkloadIdentityPrivateCa>
  void SetConfiguration(ConfigurationT&& value) {
    m_configurationHasBeenSet = true;
    m_configuration = std::forward<ConfigurationT>(value);
  }
  template <typename ConfigurationT = WorkloadIdentityPrivateCa>
  WorkloadIdentityX509OutboundSignerDetail& WithConfiguration(ConfigurationT&& value) {
    SetConfiguration(std::forward<ConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The signer's status, which IAM derives from the signer's times rather than
   * storing. For what each value means, see <a
   * href="https://docs.aws.amazon.com/IAM/latest/APIReference/API_WorkloadIdentityOutboundSignerSummary.html">WorkloadIdentityOutboundSignerSummary</a>.</p>
   */
  inline WorkloadIdentityOutboundSignerStatusType GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(WorkloadIdentityOutboundSignerStatusType value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline WorkloadIdentityX509OutboundSignerDetail& WithStatus(WorkloadIdentityOutboundSignerStatusType value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time, in ISO 8601 date-time format, when the signer begins or
   * began signing.</p>
   */
  inline const Aws::Utils::DateTime& GetStartSigningTime() const { return m_startSigningTime; }
  inline bool StartSigningTimeHasBeenSet() const { return m_startSigningTimeHasBeenSet; }
  template <typename StartSigningTimeT = Aws::Utils::DateTime>
  void SetStartSigningTime(StartSigningTimeT&& value) {
    m_startSigningTimeHasBeenSet = true;
    m_startSigningTime = std::forward<StartSigningTimeT>(value);
  }
  template <typename StartSigningTimeT = Aws::Utils::DateTime>
  WorkloadIdentityX509OutboundSignerDetail& WithStartSigningTime(StartSigningTimeT&& value) {
    SetStartSigningTime(std::forward<StartSigningTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time, in ISO 8601 date-time format, when the signer stops or
   * stopped signing. Absent while the signer has no scheduled end, which is the
   * steady state. It is set once a rotation, a disable or a delete takes the signer
   * out of service.</p>
   */
  inline const Aws::Utils::DateTime& GetEndSigningTime() const { return m_endSigningTime; }
  inline bool EndSigningTimeHasBeenSet() const { return m_endSigningTimeHasBeenSet; }
  template <typename EndSigningTimeT = Aws::Utils::DateTime>
  void SetEndSigningTime(EndSigningTimeT&& value) {
    m_endSigningTimeHasBeenSet = true;
    m_endSigningTime = std::forward<EndSigningTimeT>(value);
  }
  template <typename EndSigningTimeT = Aws::Utils::DateTime>
  WorkloadIdentityX509OutboundSignerDetail& WithEndSigningTime(EndSigningTimeT&& value) {
    SetEndSigningTime(std::forward<EndSigningTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time, in ISO 8601 date-time format, when the signer's trust
   * material stops being published. Absent while the trust material stays published.
   * Once set, it is later than <code>EndSigningTime</code>, because the trust
   * material outlives the signing window so that credentials the signer already
   * issued keep verifying until they expire.</p>
   */
  inline const Aws::Utils::DateTime& GetDiscoveryExpirationTime() const { return m_discoveryExpirationTime; }
  inline bool DiscoveryExpirationTimeHasBeenSet() const { return m_discoveryExpirationTimeHasBeenSet; }
  template <typename DiscoveryExpirationTimeT = Aws::Utils::DateTime>
  void SetDiscoveryExpirationTime(DiscoveryExpirationTimeT&& value) {
    m_discoveryExpirationTimeHasBeenSet = true;
    m_discoveryExpirationTime = std::forward<DiscoveryExpirationTimeT>(value);
  }
  template <typename DiscoveryExpirationTimeT = Aws::Utils::DateTime>
  WorkloadIdentityX509OutboundSignerDetail& WithDiscoveryExpirationTime(DiscoveryExpirationTimeT&& value) {
    SetDiscoveryExpirationTime(std::forward<DiscoveryExpirationTimeT>(value));
    return *this;
  }
  ///@}
 private:
  WorkloadIdentityPrivateCa m_configuration;

  WorkloadIdentityOutboundSignerStatusType m_status{WorkloadIdentityOutboundSignerStatusType::NOT_SET};

  Aws::Utils::DateTime m_startSigningTime{};

  Aws::Utils::DateTime m_endSigningTime{};

  Aws::Utils::DateTime m_discoveryExpirationTime{};
  bool m_configurationHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_startSigningTimeHasBeenSet = false;
  bool m_endSigningTimeHasBeenSet = false;
  bool m_discoveryExpirationTimeHasBeenSet = false;
};

}  // namespace Model
}  // namespace IAM
}  // namespace Aws
