/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/iam/IAM_EXPORTS.h>
#include <aws/iam/model/WorkloadIdentityOutboundSignerDetailConfiguration.h>
#include <aws/iam/model/WorkloadIdentityOutboundSignerStatusType.h>
#include <aws/iam/model/WorkloadIdentityOutboundSignerTypeType.h>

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
 * <p>Contains information about one outbound signer of a workload identity
 * provider.</p> <p>This data type is used as a response element in the <a
 * href="https://docs.aws.amazon.com/IAM/latest/APIReference/API_ListWorkloadIdentityProviderOutboundSigners.html">ListWorkloadIdentityProviderOutboundSigners</a>
 * operation. It is the flat form of what <a
 * href="https://docs.aws.amazon.com/IAM/latest/APIReference/API_WorkloadIdentityOutboundSigners.html">WorkloadIdentityOutboundSigners</a>
 * reports per credential format, so <code>SignerType</code> tells you an entry's
 * format and which member of <code>Configuration</code> is set.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/iam-2010-05-08/WorkloadIdentityOutboundSignerSummary">AWS
 * API Reference</a></p>
 */
class WorkloadIdentityOutboundSignerSummary {
 public:
  AWS_IAM_API WorkloadIdentityOutboundSignerSummary() = default;
  AWS_IAM_API WorkloadIdentityOutboundSignerSummary(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_IAM_API WorkloadIdentityOutboundSignerSummary& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_IAM_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_IAM_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The credential format of the signer. It is also the value you pass to <a
   * href="https://docs.aws.amazon.com/IAM/latest/APIReference/API_DisableWorkloadIdentityProviderOutboundSigner.html">DisableWorkloadIdentityProviderOutboundSigner</a>
   * or <a
   * href="https://docs.aws.amazon.com/IAM/latest/APIReference/API_EnableWorkloadIdentityProviderOutboundSigner.html">EnableWorkloadIdentityProviderOutboundSigner</a>
   * to act on the signers of that format.</p>
   */
  inline WorkloadIdentityOutboundSignerTypeType GetSignerType() const { return m_signerType; }
  inline bool SignerTypeHasBeenSet() const { return m_signerTypeHasBeenSet; }
  inline void SetSignerType(WorkloadIdentityOutboundSignerTypeType value) {
    m_signerTypeHasBeenSet = true;
    m_signerType = value;
  }
  inline WorkloadIdentityOutboundSignerSummary& WithSignerType(WorkloadIdentityOutboundSignerTypeType value) {
    SetSignerType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The signer's authority. The <code>X509</code> member is set for X.509 signers
   * and the <code>Jwt</code> member for JWT signers.</p>
   */
  inline const WorkloadIdentityOutboundSignerDetailConfiguration& GetConfiguration() const { return m_configuration; }
  inline bool ConfigurationHasBeenSet() const { return m_configurationHasBeenSet; }
  template <typename ConfigurationT = WorkloadIdentityOutboundSignerDetailConfiguration>
  void SetConfiguration(ConfigurationT&& value) {
    m_configurationHasBeenSet = true;
    m_configuration = std::forward<ConfigurationT>(value);
  }
  template <typename ConfigurationT = WorkloadIdentityOutboundSignerDetailConfiguration>
  WorkloadIdentityOutboundSignerSummary& WithConfiguration(ConfigurationT&& value) {
    SetConfiguration(std::forward<ConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The signer's status. IAM calculates it from the signer's times rather than
   * storing it. The start time counts as inside the signing window and the end time
   * as outside it. Returned for X.509 signers only.</p> <ul> <li> <p>
   * <code>IN_TRANSITION</code> – Attached, but <code>StartSigningTime</code> has not
   * arrived. IAM publishes the signer's trust material so that verifiers can obtain
   * it before the signer starts signing.</p> </li> <li> <p> <code>ACTIVE</code> –
   * Signing new credentials. This is the only status that issues credentials.</p>
   * </li> <li> <p> <code>VALIDATING</code> – No longer signing, but IAM still
   * publishes the signer's trust material, so credentials it issued still
   * verify.</p> </li> <li> <p> <code>INACTIVE</code> – Retired. The signer neither
   * signs nor verifies.</p> </li> </ul>
   */
  inline WorkloadIdentityOutboundSignerStatusType GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(WorkloadIdentityOutboundSignerStatusType value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline WorkloadIdentityOutboundSignerSummary& WithStatus(WorkloadIdentityOutboundSignerStatusType value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The JSON Web Signature (JWS) algorithm, <code>alg</code>, that the signer
   * uses. Returned for JWT signers only.</p>
   */
  inline const Aws::String& GetSigningAlgorithm() const { return m_signingAlgorithm; }
  inline bool SigningAlgorithmHasBeenSet() const { return m_signingAlgorithmHasBeenSet; }
  template <typename SigningAlgorithmT = Aws::String>
  void SetSigningAlgorithm(SigningAlgorithmT&& value) {
    m_signingAlgorithmHasBeenSet = true;
    m_signingAlgorithm = std::forward<SigningAlgorithmT>(value);
  }
  template <typename SigningAlgorithmT = Aws::String>
  WorkloadIdentityOutboundSignerSummary& WithSigningAlgorithm(SigningAlgorithmT&& value) {
    SetSigningAlgorithm(std::forward<SigningAlgorithmT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time, in ISO 8601 date-time format, when the signer starts or
   * started signing. For JWT signers, this is when the provider was created.</p>
   */
  inline const Aws::Utils::DateTime& GetStartSigningTime() const { return m_startSigningTime; }
  inline bool StartSigningTimeHasBeenSet() const { return m_startSigningTimeHasBeenSet; }
  template <typename StartSigningTimeT = Aws::Utils::DateTime>
  void SetStartSigningTime(StartSigningTimeT&& value) {
    m_startSigningTimeHasBeenSet = true;
    m_startSigningTime = std::forward<StartSigningTimeT>(value);
  }
  template <typename StartSigningTimeT = Aws::Utils::DateTime>
  WorkloadIdentityOutboundSignerSummary& WithStartSigningTime(StartSigningTimeT&& value) {
    SetStartSigningTime(std::forward<StartSigningTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time, in ISO 8601 date-time format, when the signer stops or
   * stopped signing. Absent while there is no end to the signing window. Returned
   * for X.509 signers only.</p>
   */
  inline const Aws::Utils::DateTime& GetEndSigningTime() const { return m_endSigningTime; }
  inline bool EndSigningTimeHasBeenSet() const { return m_endSigningTimeHasBeenSet; }
  template <typename EndSigningTimeT = Aws::Utils::DateTime>
  void SetEndSigningTime(EndSigningTimeT&& value) {
    m_endSigningTimeHasBeenSet = true;
    m_endSigningTime = std::forward<EndSigningTimeT>(value);
  }
  template <typename EndSigningTimeT = Aws::Utils::DateTime>
  WorkloadIdentityOutboundSignerSummary& WithEndSigningTime(EndSigningTimeT&& value) {
    SetEndSigningTime(std::forward<EndSigningTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time, in ISO 8601 date-time format, when the signer's trust
   * material stops being published. Absent while the trust material remains
   * published. Returned for X.509 signers only.</p>
   */
  inline const Aws::Utils::DateTime& GetDiscoveryExpirationTime() const { return m_discoveryExpirationTime; }
  inline bool DiscoveryExpirationTimeHasBeenSet() const { return m_discoveryExpirationTimeHasBeenSet; }
  template <typename DiscoveryExpirationTimeT = Aws::Utils::DateTime>
  void SetDiscoveryExpirationTime(DiscoveryExpirationTimeT&& value) {
    m_discoveryExpirationTimeHasBeenSet = true;
    m_discoveryExpirationTime = std::forward<DiscoveryExpirationTimeT>(value);
  }
  template <typename DiscoveryExpirationTimeT = Aws::Utils::DateTime>
  WorkloadIdentityOutboundSignerSummary& WithDiscoveryExpirationTime(DiscoveryExpirationTimeT&& value) {
    SetDiscoveryExpirationTime(std::forward<DiscoveryExpirationTimeT>(value));
    return *this;
  }
  ///@}
 private:
  WorkloadIdentityOutboundSignerTypeType m_signerType{WorkloadIdentityOutboundSignerTypeType::NOT_SET};

  WorkloadIdentityOutboundSignerDetailConfiguration m_configuration;

  WorkloadIdentityOutboundSignerStatusType m_status{WorkloadIdentityOutboundSignerStatusType::NOT_SET};

  Aws::String m_signingAlgorithm;

  Aws::Utils::DateTime m_startSigningTime{};

  Aws::Utils::DateTime m_endSigningTime{};

  Aws::Utils::DateTime m_discoveryExpirationTime{};
  bool m_signerTypeHasBeenSet = false;
  bool m_configurationHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_signingAlgorithmHasBeenSet = false;
  bool m_startSigningTimeHasBeenSet = false;
  bool m_endSigningTimeHasBeenSet = false;
  bool m_discoveryExpirationTimeHasBeenSet = false;
};

}  // namespace Model
}  // namespace IAM
}  // namespace Aws
