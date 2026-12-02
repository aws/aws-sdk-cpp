/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/iam/IAM_EXPORTS.h>
#include <aws/iam/model/WorkloadIdentityJwtSignerConfiguration.h>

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
 * <p>Contains the read-only form of one JWT outbound signer, as reported in the
 * <code>Jwt</code> member of a <a
 * href="https://docs.aws.amazon.com/IAM/latest/APIReference/API_WorkloadIdentityOutboundSigners.html">WorkloadIdentityOutboundSigners</a>
 * object.</p> <p>IAM creates these keys with the provider and rotates them on its
 * own schedule, so you attach nothing here. What you read back is which algorithm
 * each key signs under, and since when.</p> <p>This data type carries no status
 * and no retirement times, unlike the X.509 signer detail, because these keys are
 * never disabled, deleted or scheduled to stop. Every key reported is
 * signing.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/iam-2010-05-08/WorkloadIdentityJwtOutboundSignerDetail">AWS
 * API Reference</a></p>
 */
class WorkloadIdentityJwtOutboundSignerDetail {
 public:
  AWS_IAM_API WorkloadIdentityJwtOutboundSignerDetail() = default;
  AWS_IAM_API WorkloadIdentityJwtOutboundSignerDetail(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_IAM_API WorkloadIdentityJwtOutboundSignerDetail& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_IAM_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_IAM_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The JSON Web Signature (JWS) algorithm, <code>alg</code>, that the key signs
   * under. It matches both the <code>alg</code> header of the credentials this key
   * issues and the <code>alg</code> of its JWKS entry.</p>
   */
  inline const Aws::String& GetSigningAlgorithm() const { return m_signingAlgorithm; }
  inline bool SigningAlgorithmHasBeenSet() const { return m_signingAlgorithmHasBeenSet; }
  template <typename SigningAlgorithmT = Aws::String>
  void SetSigningAlgorithm(SigningAlgorithmT&& value) {
    m_signingAlgorithmHasBeenSet = true;
    m_signingAlgorithm = std::forward<SigningAlgorithmT>(value);
  }
  template <typename SigningAlgorithmT = Aws::String>
  WorkloadIdentityJwtOutboundSignerDetail& WithSigningAlgorithm(SigningAlgorithmT&& value) {
    SetSigningAlgorithm(std::forward<SigningAlgorithmT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The key's own configuration.</p>
   */
  inline const WorkloadIdentityJwtSignerConfiguration& GetConfiguration() const { return m_configuration; }
  inline bool ConfigurationHasBeenSet() const { return m_configurationHasBeenSet; }
  template <typename ConfigurationT = WorkloadIdentityJwtSignerConfiguration>
  void SetConfiguration(ConfigurationT&& value) {
    m_configurationHasBeenSet = true;
    m_configuration = std::forward<ConfigurationT>(value);
  }
  template <typename ConfigurationT = WorkloadIdentityJwtSignerConfiguration>
  WorkloadIdentityJwtOutboundSignerDetail& WithConfiguration(ConfigurationT&& value) {
    SetConfiguration(std::forward<ConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time, in ISO 8601 date-time format, when the provider was
   * created. These keys sign from the moment the provider exists, with no
   * propagation wait.</p>
   */
  inline const Aws::Utils::DateTime& GetStartSigningTime() const { return m_startSigningTime; }
  inline bool StartSigningTimeHasBeenSet() const { return m_startSigningTimeHasBeenSet; }
  template <typename StartSigningTimeT = Aws::Utils::DateTime>
  void SetStartSigningTime(StartSigningTimeT&& value) {
    m_startSigningTimeHasBeenSet = true;
    m_startSigningTime = std::forward<StartSigningTimeT>(value);
  }
  template <typename StartSigningTimeT = Aws::Utils::DateTime>
  WorkloadIdentityJwtOutboundSignerDetail& WithStartSigningTime(StartSigningTimeT&& value) {
    SetStartSigningTime(std::forward<StartSigningTimeT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_signingAlgorithm;

  WorkloadIdentityJwtSignerConfiguration m_configuration;

  Aws::Utils::DateTime m_startSigningTime{};
  bool m_signingAlgorithmHasBeenSet = false;
  bool m_configurationHasBeenSet = false;
  bool m_startSigningTimeHasBeenSet = false;
};

}  // namespace Model
}  // namespace IAM
}  // namespace Aws
