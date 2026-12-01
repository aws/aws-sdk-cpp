/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACMRequest.h>
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/PrivateCaCertificateAuthorityStatus.h>
#include <aws/acm/model/PrivateCaRevocationConfiguration.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace ACM {
namespace Model {

/**
 */
class UpdateMemberCertificateAuthorityRequest : public ACMRequest {
 public:
  AWS_ACM_API UpdateMemberCertificateAuthorityRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateMemberCertificateAuthority"; }

  AWS_ACM_API Aws::String SerializePayload() const override;

  AWS_ACM_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  /**
   * Helper function to collect parameters (configurable and static hardcoded) required for endpoint computation.
   */
  AWS_ACM_API EndpointParameters GetEndpointContextParams() const override;

  ///@{
  /**
   * <p>The ARN of the certificate authority to update.</p>
   */
  inline const Aws::String& GetCertificateAuthorityArn() const { return m_certificateAuthorityArn; }
  inline bool CertificateAuthorityArnHasBeenSet() const { return m_certificateAuthorityArnHasBeenSet; }
  template <typename CertificateAuthorityArnT = Aws::String>
  void SetCertificateAuthorityArn(CertificateAuthorityArnT&& value) {
    m_certificateAuthorityArnHasBeenSet = true;
    m_certificateAuthorityArn = std::forward<CertificateAuthorityArnT>(value);
  }
  template <typename CertificateAuthorityArnT = Aws::String>
  UpdateMemberCertificateAuthorityRequest& WithCertificateAuthorityArn(CertificateAuthorityArnT&& value) {
    SetCertificateAuthorityArn(std::forward<CertificateAuthorityArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status to set. If you omit it, the status is unchanged. AWS Private
   * Certificate Authority (AWS Private CA) decides which values it accepts; see
   * UpdateCertificateAuthority in the AWS Private CA API Reference.</p>
   */
  inline PrivateCaCertificateAuthorityStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(PrivateCaCertificateAuthorityStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline UpdateMemberCertificateAuthorityRequest& WithStatus(PrivateCaCertificateAuthorityStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The revocation configuration to set. If you omit it, the configuration is
   * unchanged.</p>
   */
  inline const PrivateCaRevocationConfiguration& GetRevocationConfiguration() const { return m_revocationConfiguration; }
  inline bool RevocationConfigurationHasBeenSet() const { return m_revocationConfigurationHasBeenSet; }
  template <typename RevocationConfigurationT = PrivateCaRevocationConfiguration>
  void SetRevocationConfiguration(RevocationConfigurationT&& value) {
    m_revocationConfigurationHasBeenSet = true;
    m_revocationConfiguration = std::forward<RevocationConfigurationT>(value);
  }
  template <typename RevocationConfigurationT = PrivateCaRevocationConfiguration>
  UpdateMemberCertificateAuthorityRequest& WithRevocationConfiguration(RevocationConfigurationT&& value) {
    SetRevocationConfiguration(std::forward<RevocationConfigurationT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_certificateAuthorityArn;

  PrivateCaCertificateAuthorityStatus m_status{PrivateCaCertificateAuthorityStatus::NOT_SET};

  PrivateCaRevocationConfiguration m_revocationConfiguration;
  bool m_certificateAuthorityArnHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_revocationConfigurationHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
